# Function: `FUN_012a7d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7d20` |
| **Signature** | `undefined FUN_012a7d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7d20\n0x12a7d33"]
    BB1["Block 1\n0x12a7d3e\n0x12a7d53"]
    BB2["Block 2\n0x12a7d35\n0x12a7d3c"]
    BB3["Block 3\n0x12a7d56\n0x12a7d8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7d20 | 0x12a7d33 | 0 | 2 |
| 1 | 0x12a7d3e | 0x12a7d53 | 1 | 1 |
| 2 | 0x12a7d35 | 0x12a7d3c | 1 | 1 |
| 3 | 0x12a7d56 | 0x12a7d8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097bc0, 8) |
| call_arg | callee: (ram, 0x12a8900, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7d20["FUN_012a7d20"]
    FUN_012a7770_caller["FUN_012a7770"]
    FUN_012a7770_caller --> FUN_012a7d20
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a7d20 -->|"call"| FUN_01137cd0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7d20 -->|"call"| FUN_011696c0_callee
    FUN_01097bc0_callee["FUN_01097bc0"]
    FUN_012a7d20 -->|"call"| FUN_01097bc0_callee
    FUN_012a8900_callee["FUN_012a8900"]
    FUN_012a7d20 -->|"call"| FUN_012a8900_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7d20 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_012a7d20 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7770` | `—` | `0x12a7770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a7d2c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a7d45` | No | No |  |
| `FUN_01097bc0` | `—` | `0x1097bc0` | `0x12a7d4e` | No | No |  |
| `FUN_012a8900` | `—` | `0x12a8900` | `0x12a7d69` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a7d7d` | No | No |  |
| `iterator::operator+` | `iterator` | `0x1097730` | `0x12a7d84` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a77c7` | FUN_012a7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
