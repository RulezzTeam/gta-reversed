# Function: `FUN_01097570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097570` |
| **Signature** | `undefined FUN_01097570(void)` |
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
    BB0["Block 0\n0x1097570\n0x1097583"]
    BB1["Block 1\n0x109758e\n0x10975a3"]
    BB2["Block 2\n0x1097585\n0x109758c"]
    BB3["Block 3\n0x10975a6\n0x10975df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097570 | 0x1097583 | 0 | 2 |
| 1 | 0x109758e | 0x10975a3 | 1 | 1 |
| 2 | 0x1097585 | 0x109758c | 1 | 1 |
| 3 | 0x10975a6 | 0x10975df | 2 | 0 |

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
| call_arg | callee: (ram, 0x1097810, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1097730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01097570["FUN_01097570"]
    FUN_010974a0_caller["FUN_010974a0"]
    FUN_010974a0_caller --> FUN_01097570
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01097570 -->|"call"| FUN_01137cd0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01097570 -->|"call"| FUN_011696c0_callee
    FUN_01097bc0_callee["FUN_01097bc0"]
    FUN_01097570 -->|"call"| FUN_01097bc0_callee
    FUN_01097810_callee["FUN_01097810"]
    FUN_01097570 -->|"call"| FUN_01097810_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01097570 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_01097570 -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010974a0` | `—` | `0x10974a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x109757c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1097595` | No | No |  |
| `FUN_01097bc0` | `—` | `0x1097bc0` | `0x109759e` | No | No |  |
| `FUN_01097810` | `—` | `0x1097810` | `0x10975b9` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x10975cd` | No | No |  |
| `iterator::operator+` | `iterator` | `0x1097730` | `0x10975d4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10974f7` | FUN_010974a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
