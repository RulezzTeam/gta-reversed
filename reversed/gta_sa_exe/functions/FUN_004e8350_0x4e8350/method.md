# Function: `FUN_004e8350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8350` |
| **Signature** | `undefined FUN_004e8350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8350\n0x4e8354"]
    BB1["Block 1\n0x4e8356\n0x4e8359"]
    BB2["Block 2\n0x4e835b\n0x4e8360"]
    BB3["Block 3\n0x4e8362\n0x4e8367"]
    BB4["Block 4\n0x4e836c\n0x4e836e"]
    BB5["Block 5\n0x4e8369\n0x4e836b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8350 | 0x4e8354 | 0 | 2 |
| 1 | 0x4e8356 | 0x4e8359 | 1 | 2 |
| 2 | 0x4e835b | 0x4e8360 | 1 | 2 |
| 3 | 0x4e8362 | 0x4e8367 | 1 | 2 |
| 4 | 0x4e836c | 0x4e836e | 4 | 0 |
| 5 | 0x4e8369 | 0x4e836b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e8350["FUN_004e8350"]
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004e8350
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004e8350
    FUN_00506fd0_caller["FUN_00506fd0"]
    FUN_00506fd0_caller --> FUN_004e8350
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004e8350
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004e8350
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00506fd0` | `—` | `0x506fd0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507cb8` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507aa2` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507abe` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507af4` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506fd5` | FUN_00506fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e38` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e79` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507eaa` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f48` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f89` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fba` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
