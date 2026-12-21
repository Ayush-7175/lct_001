import pandas as pd

def rising_temperature(weather: pd.DataFrame) -> pd.DataFrame:
    
    weather = weather.sort_values('recordDate')
    merged = pd.merge(weather, weather, how='inner', left_on=weather['recordDate'] - pd.Timedelta(days=1), right_on='recordDate', suffixes=('_w1', '_w2'))
    result = merged[merged['temperature_w1'] > merged['temperature_w2']][['id_w1']]
    result.columns = ['id']
    return result
    