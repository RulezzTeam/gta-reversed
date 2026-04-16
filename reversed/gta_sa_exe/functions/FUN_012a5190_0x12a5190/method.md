# Function: `FUN_012a5190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5190` |
| **Signature** | `undefined FUN_012a5190(void)` |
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
    BB0["Block 0\n0x12a5190\n0x12a51a3"]
    BB1["Block 1\n0x12a51ae\n0x12a51b4"]
    BB2["Block 2\n0x12a51d5\n0x12a51d8"]
    BB3["Block 3\n0x12a51b6\n0x12a51ca"]
    BB4["Block 4\n0x12a51cc\n0x12a51d8"]
    BB5["Block 5\n0x12a51a5\n0x12a51d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5190 | 0x12a51a3 | 0 | 1 |
| 1 | 0x12a51ae | 0x12a51b4 | 2 | 2 |
| 2 | 0x12a51d5 | 0x12a51d8 | 1 | 0 |
| 3 | 0x12a51b6 | 0x12a51ca | 1 | 2 |
| 4 | 0x12a51cc | 0x12a51d8 | 1 | 0 |
| 5 | 0x12a51a5 | 0x12a51d0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5190["FUN_012a5190"]
    FUN_012a4e30_caller["FUN_012a4e30"]
    FUN_012a4e30_caller --> FUN_012a5190
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_012a5190
    FUN_012a5150_callee["FUN_012a5150"]
    FUN_012a5190 -->|"call"| FUN_012a5150_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4e30` | `—` | `0x12a4e30` |
| `FUN_0113da70` | `—` | `0x113da70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5150` | `—` | `0x12a5150` | `0x12a51be` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113db09` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dba7` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4e5a` | FUN_012a4e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
