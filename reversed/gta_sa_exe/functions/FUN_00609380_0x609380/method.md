# Function: `FUN_00609380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609380` |
| **Signature** | `undefined FUN_00609380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x609380\n0x609387"]
    BB1["Block 1\n0x609389\n0x609390"]
    BB2["Block 2\n0x609392\n0x609399"]
    BB3["Block 3\n0x60939e\n0x6093a0"]
    BB4["Block 4\n0x60939b\n0x60939d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609380 | 0x609387 | 0 | 2 |
| 1 | 0x609389 | 0x609390 | 1 | 2 |
| 2 | 0x609392 | 0x609399 | 1 | 2 |
| 3 | 0x60939e | 0x6093a0 | 3 | 0 |
| 4 | 0x60939b | 0x60939d | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609380["FUN_00609380"]
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00609380
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_00609380
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0060d350` | `—` | `0x60d350` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d400` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c974` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96917c` | — | FUN_00609380 | — | READ | Yes | Yes |
