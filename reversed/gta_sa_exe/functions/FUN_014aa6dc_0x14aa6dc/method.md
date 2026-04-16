# Function: `FUN_014aa6dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa6dc` |
| **Signature** | `undefined FUN_014aa6dc(void)` |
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
    BB0["Block 0\n0x14aa6dc\n0x14aa6ef"]
    BB1["Block 1\n0x14aa6fa\n0x14aa70f"]
    BB2["Block 2\n0x14aa6f1\n0x14aa6f8"]
    BB3["Block 3\n0x14aa712\n0x14aa74b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa6dc | 0x14aa6ef | 0 | 2 |
| 1 | 0x14aa6fa | 0x14aa70f | 1 | 1 |
| 2 | 0x14aa6f1 | 0x14aa6f8 | 1 | 1 |
| 3 | 0x14aa712 | 0x14aa74b | 2 | 0 |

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
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa46c, 8) |
| call_arg | callee: (ram, 0x14ab2ac, 8) |
| call_arg | callee: (ram, 0x14aa92c, 8) |
| call_arg | callee: (ram, 0x14aa46c, 8) |
| call_arg | callee: (ram, 0x14aa88c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa6dc["FUN_014aa6dc"]
    FUN_014aa52c_caller["FUN_014aa52c"]
    FUN_014aa52c_caller --> FUN_014aa6dc
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa6dc -->|"call"| FUN_014aa4ac_callee
    FUN_014aa46c_callee["FUN_014aa46c"]
    FUN_014aa6dc -->|"call"| FUN_014aa46c_callee
    FUN_014ab2ac_callee["FUN_014ab2ac"]
    FUN_014aa6dc -->|"call"| FUN_014ab2ac_callee
    FUN_014aa92c_callee["FUN_014aa92c"]
    FUN_014aa6dc -->|"call"| FUN_014aa92c_callee
    FUN_014aa46c_callee["FUN_014aa46c"]
    FUN_014aa6dc -->|"call"| FUN_014aa46c_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_014aa6dc -->|"call"| iterator__operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa52c` | `—` | `0x14aa52c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa6e8` | No | No |  |
| `FUN_014aa46c` | `—` | `0x14aa46c` | `0x14aa701` | No | No |  |
| `FUN_014ab2ac` | `—` | `0x14ab2ac` | `0x14aa70a` | No | No |  |
| `FUN_014aa92c` | `—` | `0x14aa92c` | `0x14aa725` | No | No |  |
| `FUN_014aa46c` | `—` | `0x14aa46c` | `0x14aa739` | No | No |  |
| `iterator::operator+` | `iterator` | `0x14aa88c` | `0x14aa740` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa583` | FUN_014aa52c | — | UNCONDITIONAL_CALL | Yes | Yes |
