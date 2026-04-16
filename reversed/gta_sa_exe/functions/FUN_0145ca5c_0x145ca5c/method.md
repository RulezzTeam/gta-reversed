# Function: `FUN_0145ca5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ca5c` |
| **Signature** | `undefined FUN_0145ca5c(void)` |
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
    BB0["Block 0\n0x145ca5c\n0x145ca6f"]
    BB1["Block 1\n0x145ca7a\n0x145ca8f"]
    BB2["Block 2\n0x145ca71\n0x145ca78"]
    BB3["Block 3\n0x145ca92\n0x145cacb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ca5c | 0x145ca6f | 0 | 2 |
| 1 | 0x145ca7a | 0x145ca8f | 1 | 1 |
| 2 | 0x145ca71 | 0x145ca78 | 1 | 1 |
| 3 | 0x145ca92 | 0x145cacb | 2 | 0 |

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
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145cbcc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ca5c["FUN_0145ca5c"]
    FUN_0145c96c_caller["FUN_0145c96c"]
    FUN_0145c96c_caller --> FUN_0145ca5c
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145ca5c -->|"call"| FUN_0145ca1c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145ca5c -->|"call"| FUN_01467b3c_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145ca5c -->|"call"| FUN_0145d0ac_callee
    FUN_0145cbcc_callee["FUN_0145cbcc"]
    FUN_0145ca5c -->|"call"| FUN_0145cbcc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145ca5c -->|"call"| FUN_01467b3c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145ca5c -->|"call"| FUN_0145d07c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c96c` | `—` | `0x145c96c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145ca68` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145ca81` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145ca8a` | No | No |  |
| `FUN_0145cbcc` | `—` | `0x145cbcc` | `0x145caa5` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145cab9` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145cac0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c9c3` | FUN_0145c96c | — | UNCONDITIONAL_CALL | Yes | Yes |
