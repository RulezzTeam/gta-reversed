# Function: `FUN_0145fcec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fcec` |
| **Signature** | `undefined FUN_0145fcec(void)` |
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
    BB0["Block 0\n0x145fcec\n0x145fcff"]
    BB1["Block 1\n0x145fd0a\n0x145fd1f"]
    BB2["Block 2\n0x145fd01\n0x145fd08"]
    BB3["Block 3\n0x145fd22\n0x145fd5b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fcec | 0x145fcff | 0 | 2 |
| 1 | 0x145fd0a | 0x145fd1f | 1 | 1 |
| 2 | 0x145fd01 | 0x145fd08 | 1 | 1 |
| 3 | 0x145fd22 | 0x145fd5b | 2 | 0 |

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
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x147279c, 8) |
| call_arg | callee: (ram, 0x146004c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145fedc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fcec["FUN_0145fcec"]
    FUN_0145fbcc_caller["FUN_0145fbcc"]
    FUN_0145fbcc_caller --> FUN_0145fcec
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145fcec -->|"call"| FUN_01467abc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145fcec -->|"call"| FUN_01467b3c_callee
    FUN_0147279c_callee["FUN_0147279c"]
    FUN_0145fcec -->|"call"| FUN_0147279c_callee
    FUN_0146004c_callee["FUN_0146004c"]
    FUN_0145fcec -->|"call"| FUN_0146004c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145fcec -->|"call"| FUN_01467b3c_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_0145fcec -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fbcc` | `—` | `0x145fbcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145fcf8` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145fd11` | No | No |  |
| `FUN_0147279c` | `—` | `0x147279c` | `0x145fd1a` | No | No |  |
| `FUN_0146004c` | `—` | `0x146004c` | `0x145fd35` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145fd49` | No | No |  |
| `iterator::operator+` | `iterator` | `0x145fedc` | `0x145fd50` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fc23` | FUN_0145fbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
