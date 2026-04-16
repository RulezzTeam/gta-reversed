# Function: `FUN_012aa470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa470` |
| **Signature** | `undefined FUN_012aa470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa470\n0x12aa474"]
    BB1["Block 1\n0x12aa477\n0x12aa47d"]
    BB2["Block 2\n0x12aa47f\n0x12aa498"]
    BB3["Block 3\n0x12aa4ac\n0x12aa4af"]
    BB4["Block 4\n0x12aa49f\n0x12aa4a8"]
    BB5["Block 5\n0x12aa4aa\n0x12aa4af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa470 | 0x12aa474 | 0 | 1 |
| 1 | 0x12aa477 | 0x12aa47d | 2 | 2 |
| 2 | 0x12aa47f | 0x12aa498 | 1 | 2 |
| 3 | 0x12aa4ac | 0x12aa4af | 1 | 0 |
| 4 | 0x12aa49f | 0x12aa4a8 | 1 | 1 |
| 5 | 0x12aa4aa | 0x12aa4af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12aa3d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa470["FUN_012aa470"]
    FUN_012a6e60_caller["FUN_012a6e60"]
    FUN_012a6e60_caller --> FUN_012aa470
    FUN_012aa3d0_callee["FUN_012aa3d0"]
    FUN_012aa470 -->|"call"| FUN_012aa3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6e60` | `—` | `0x12a6e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012aa3d0` | `—` | `0x12aa3d0` | `0x12aa48e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6e88` | FUN_012a6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
