# ATM Machine Flowchart

The following Mermaid diagram describes the program flow implemented in `src/main.cpp`.

```mermaid
flowchart TD
    A([Start]) --> B[Display welcome message]
    B --> C[Ask user for PIN]
    C --> D{PIN correct?}
    D -- No --> E{Attempts left?}
    E -- Yes --> C
    E -- No --> F[Display card take-back message]
    F --> Z([End])
    D -- Yes --> G[Display transaction menu]
    G --> H{Select option}
    H -- Fast Cash --> I[Enter withdrawal amount]
    H -- Current Withdrawal --> J[Choose preset or custom amount]
    H -- Balance Inquiry --> K[Display current balance]
    H -- Fund Transfer --> L[Show unavailable message]
    H -- Exit --> Z
    I --> M{Amount valid and funds sufficient?}
    J --> M
    M -- Yes --> N[Deduct amount from balance]
    M -- No --> O[Display error]
    N --> P{Print receipt?}
    P -- Yes --> Q[Display receipt]
    P -- No --> R{Another transaction?}
    Q --> R
    O --> R
    K --> R
    L --> R
    R -- Yes --> G
    R -- No --> S[Display thank-you message]
    S --> Z
```
