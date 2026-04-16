# Function: `FUN_007034f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7034f0` |
| **Signature** | `undefined FUN_007034f0(void)` |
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
    BB0["Block 0\n0x7034f0\n0x7034f7"]
    BB1["Block 1\n0x7034f9\n0x703500"]
    BB2["Block 2\n0x703502\n0x703509"]
    BB3["Block 3\n0x70350e\n0x703510"]
    BB4["Block 4\n0x70350b\n0x70350d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7034f0 | 0x7034f7 | 0 | 2 |
| 1 | 0x7034f9 | 0x703500 | 1 | 2 |
| 2 | 0x703502 | 0x703509 | 1 | 2 |
| 3 | 0x70350e | 0x703510 | 2 | 0 |
| 4 | 0x70350b | 0x70350d | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007034f0["FUN_007034f0"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> FUN_007034f0
    FUN_005603d0_caller["FUN_005603d0"]
    FUN_005603d0_caller --> FUN_007034f0
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_007034f0
    FUN_00553a10_caller["FUN_00553a10"]
    FUN_00553a10_caller --> FUN_007034f0
    FUN_0059d7f0_caller["FUN_0059d7f0"]
    FUN_0059d7f0_caller --> FUN_007034f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_005603d0` | `—` | `0x5603d0` |
| `FUN_00553260` | `—` | `0x553260` |
| `FUN_00553a10` | `—` | `0x553a10` |
| `FUN_0059d7f0` | `—` | `0x59d7f0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59da41` | FUN_0059d7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455786` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560210` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e77e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a70` | FUN_00553a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5532c9` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b7` | — | FUN_007034f0 | — | READ | Yes | Yes |
