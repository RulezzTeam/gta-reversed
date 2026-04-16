# Function: `FUN_01140fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140fe0` |
| **Signature** | `undefined FUN_01140fe0(void)` |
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
    BB0["Block 0\n0x1140fe0\n0x1140ff3"]
    BB1["Block 1\n0x1140ffe\n0x1141013"]
    BB2["Block 2\n0x1140ff5\n0x1140ffc"]
    BB3["Block 3\n0x1141016\n0x114104f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140fe0 | 0x1140ff3 | 0 | 2 |
| 1 | 0x1140ffe | 0x1141013 | 1 | 1 |
| 2 | 0x1140ff5 | 0x1140ffc | 1 | 1 |
| 3 | 0x1141016 | 0x114104f | 2 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097bc0, 8) |
| call_arg | callee: (ram, 0x11411b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140fe0["FUN_01140fe0"]
    FUN_01140f10_caller["FUN_01140f10"]
    FUN_01140f10_caller --> FUN_01140fe0
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01140fe0 -->|"call"| FUN_01137cd0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01140fe0 -->|"call"| FUN_011696c0_callee
    FUN_01097bc0_callee["FUN_01097bc0"]
    FUN_01140fe0 -->|"call"| FUN_01097bc0_callee
    FUN_011411b0_callee["FUN_011411b0"]
    FUN_01140fe0 -->|"call"| FUN_011411b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01140fe0 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_01140fe0 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140f10` | `—` | `0x1140f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1140fec` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1141005` | No | No |  |
| `FUN_01097bc0` | `—` | `0x1097bc0` | `0x114100e` | No | No |  |
| `FUN_011411b0` | `—` | `0x11411b0` | `0x1141029` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x114103d` | No | No |  |
| `iterator::operator+` | `iterator` | `0x1097730` | `0x1141044` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140f67` | FUN_01140f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
