# Function: `FUN_0147221c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147221c` |
| **Signature** | `undefined FUN_0147221c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x147221c\n0x147222f"]
    BB1["Block 1\n0x147223a\n0x147224f"]
    BB2["Block 2\n0x1472231\n0x1472238"]
    BB3["Block 3\n0x1472252\n0x147228b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147221c | 0x147222f | 0 | 2 |
| 1 | 0x147223a | 0x147224f | 1 | 1 |
| 2 | 0x1472231 | 0x1472238 | 1 | 1 |
| 3 | 0x1472252 | 0x147228b | 2 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x147279c, 8) |
| call_arg | callee: (ram, 0x14723ec, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145fedc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0147221c["FUN_0147221c"]
    FUN_0147212c_caller["FUN_0147212c"]
    FUN_0147212c_caller --> FUN_0147221c
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0147221c -->|"call"| FUN_01467abc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0147221c -->|"call"| FUN_01467b3c_callee
    FUN_0147279c_callee["FUN_0147279c"]
    FUN_0147221c -->|"call"| FUN_0147279c_callee
    FUN_014723ec_callee["FUN_014723ec"]
    FUN_0147221c -->|"call"| FUN_014723ec_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0147221c -->|"call"| FUN_01467b3c_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_0147221c -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147212c` | `—` | `0x147212c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1472228` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1472241` | No | No |  |
| `FUN_0147279c` | `—` | `0x147279c` | `0x147224a` | No | No |  |
| `FUN_014723ec` | `—` | `0x14723ec` | `0x1472265` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1472279` | No | No |  |
| `iterator::operator+` | `iterator` | `0x145fedc` | `0x1472280` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472183` | FUN_0147212c | — | UNCONDITIONAL_CALL | Yes | Yes |
