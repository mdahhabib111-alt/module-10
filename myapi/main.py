from fastapi import FastAPI

app = FastAPI()

@app.get("/")
def home():
    return {
        "message": "My First API"
    }

@app.get("/health")
def health():
    return {
        "status": "ok"
    }