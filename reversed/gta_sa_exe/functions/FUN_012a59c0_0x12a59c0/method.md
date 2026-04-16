# Function: `FUN_012a59c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a59c0` |
| **Signature** | `undefined FUN_012a59c0(void)` |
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
    BB0["Block 0\n0x12a59c0\n0x12a59cd"]
    BB1["Block 1\n0x12a59d4\n0x12a59f3"]
    BB2["Block 2\n0x12a59fa\n0x12a5a12"]
    BB3["Block 3\n0x12a5a16\n0x12a5a1f"]
    BB4["Block 4\n0x12a5a31\n0x12a5a34"]
    BB5["Block 5\n0x12a5a23\n0x12a5a2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a59c0 | 0x12a59cd | 0 | 1 |
| 1 | 0x12a59d4 | 0x12a59f3 | 2 | 2 |
| 2 | 0x12a59fa | 0x12a5a12 | 1 | 2 |
| 3 | 0x12a5a16 | 0x12a5a1f | 1 | 2 |
| 4 | 0x12a5a31 | 0x12a5a34 | 3 | 0 |
| 5 | 0x12a5a23 | 0x12a5a2c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5610, 8) |
| call_arg | callee: (ram, 0x12a5590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a59c0["FUN_012a59c0"]
    FUN_012a4d40_caller["FUN_012a4d40"]
    FUN_012a4d40_caller --> FUN_012a59c0
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a59c0
    FUN_012a5610_callee["FUN_012a5610"]
    FUN_012a59c0 -->|"call"| FUN_012a5610_callee
    FUN_012a5590_callee["FUN_012a5590"]
    FUN_012a59c0 -->|"call"| FUN_012a5590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4d40` | `—` | `0x12a4d40` |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5610` | `—` | `0x12a5610` | `0x12a59e4` | No | No |  |
| `FUN_012a5590` | `—` | `0x12a5590` | `0x12a5a08` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4d62` | FUN_012a4d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6df4` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
