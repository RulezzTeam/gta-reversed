# Function: `FUN_0050ae90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ae90` |
| **Signature** | `undefined FUN_0050ae90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x50ae90\n0x50aea7"]
    BB1["Block 1\n0x50aea9\n0x50aead"]
    BB2["Block 2\n0x50aeaf\n0x50aeb3"]
    BB3["Block 3\n0x50aeb5\n0x50aeb9"]
    BB4["Block 4\n0x50aebb\n0x50aec4"]
    BB5["Block 5\n0x50aec6\n0x50aec6"]
    BB6["Block 6\n0x50aecb\n0x50aecb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ae90 | 0x50aea7 | 0 | 2 |
| 1 | 0x50aea9 | 0x50aead | 1 | 2 |
| 2 | 0x50aeaf | 0x50aeb3 | 1 | 2 |
| 3 | 0x50aeb5 | 0x50aeb9 | 1 | 2 |
| 4 | 0x50aebb | 0x50aec4 | 4 | 2 |
| 5 | 0x50aec6 | 0x50aec6 | 2 | 1 |
| 6 | 0x50aecb | 0x50aecb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ae90["FUN_0050ae90"]
    FUN_00583670_caller["FUN_00583670"]
    FUN_00583670_caller --> FUN_0050ae90
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_0050ae90
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_0050ae90
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_0050ae90
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_0050ae90
    FUN_006fadf0_caller["FUN_006fadf0"]
    FUN_006fadf0_caller --> FUN_0050ae90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00583670` | `—` | `0x583670` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_00553aa0` | `—` | `0x553aa0` |
| `FUN_006fadf0` | `—` | `0x6fadf0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583699` | FUN_00583670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58375c` | FUN_00583670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e906` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425094` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688bb3` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68915b` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553b7e` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553b8d` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae63` | FUN_006fadf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
