# Function: `FUN_005f6aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6aa0` |
| **Signature** | `undefined FUN_005f6aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6aa0\n0x5f6ab3"]
    BB1["Block 1\n0x5f6ab5\n0x5f6ab5"]
    BB2["Block 2\n0x5f6ab6\n0x5f6abb"]
    BB3["Block 3\n0x5f6abd\n0x5f6abd"]
    BB4["Block 4\n0x5f6abe\n0x5f6ac3"]
    BB5["Block 5\n0x5f6ac5\n0x5f6ac5"]
    BB6["Block 6\n0x5f6ac6\n0x5f6acb"]
    BB7["Block 7\n0x5f6acd\n0x5f6acd"]
    BB8["Block 8\n0x5f6ace\n0x5f6ad3"]
    BB9["Block 9\n0x5f6ad5\n0x5f6ad5"]
    BB10["Block 10\n0x5f6ad6\n0x5f6adb"]
    BB11["Block 11\n0x5f6add\n0x5f6add"]
    BB12["Block 12\n0x5f6ade\n0x5f6ade"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6aa0 | 0x5f6ab3 | 0 | 2 |
| 1 | 0x5f6ab5 | 0x5f6ab5 | 1 | 1 |
| 2 | 0x5f6ab6 | 0x5f6abb | 2 | 2 |
| 3 | 0x5f6abd | 0x5f6abd | 1 | 1 |
| 4 | 0x5f6abe | 0x5f6ac3 | 2 | 2 |
| 5 | 0x5f6ac5 | 0x5f6ac5 | 1 | 1 |
| 6 | 0x5f6ac6 | 0x5f6acb | 2 | 2 |
| 7 | 0x5f6acd | 0x5f6acd | 1 | 1 |
| 8 | 0x5f6ace | 0x5f6ad3 | 2 | 2 |
| 9 | 0x5f6ad5 | 0x5f6ad5 | 1 | 1 |
| 10 | 0x5f6ad6 | 0x5f6adb | 2 | 2 |
| 11 | 0x5f6add | 0x5f6add | 1 | 1 |
| 12 | 0x5f6ade | 0x5f6ade | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 13 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6aa0["FUN_005f6aa0"]
    FUN_004e53b0_caller["FUN_004e53b0"]
    FUN_004e53b0_caller --> FUN_005f6aa0
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f6aa0
    FUN_0043ac40_caller["FUN_0043ac40"]
    FUN_0043ac40_caller --> FUN_005f6aa0
    FUN_0060a110_caller["FUN_0060a110"]
    FUN_0060a110_caller --> FUN_005f6aa0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005f6aa0
    FUN_00670100_caller["FUN_00670100"]
    FUN_00670100_caller --> FUN_005f6aa0
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_005f6aa0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_005f6aa0
    FUN_0060a0a0_caller["FUN_0060a0a0"]
    FUN_0060a0a0_caller --> FUN_005f6aa0
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_005f6aa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e53b0` | `—` | `0x4e53b0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0043ac40` | `—` | `0x43ac40` |
| `FUN_0060a110` | `—` | `0x60a110` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0060a0a0` | `—` | `0x60a0a0` |
| `FUN_0060cc50` | `—` | `0x60cc50` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a150` | FUN_0060a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5437` | FUN_004e53b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a0b8` | FUN_0060a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e504` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670227` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc68` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f74e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a22d` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a372` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c992` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c9b1` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c9d3` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ad91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ad65` | FUN_0043ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472f98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475fed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49246c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bdb6` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
