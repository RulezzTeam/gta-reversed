# Function: `FUN_0145ddec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ddec` |
| **Signature** | `undefined FUN_0145ddec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x145ddec\n0x145de01"]
    BB1["Block 1\n0x145de03\n0x145de14"]
    BB2["Block 2\n0x145de16\n0x145de3a"]
    BB3["Block 3\n0x145de3d\n0x145de40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ddec | 0x145de01 | 0 | 2 |
| 1 | 0x145de03 | 0x145de14 | 1 | 2 |
| 2 | 0x145de16 | 0x145de3a | 1 | 1 |
| 3 | 0x145de3d | 0x145de40 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145e0fc, 8) |
| call_arg | callee: (ram, 0x145e10c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ddec["FUN_0145ddec"]
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> FUN_0145ddec
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145ddec -->|"call"| const_iterator__operator___callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145ddec -->|"call"| const_iterator__operator___callee
    FUN_0145e0fc_callee["FUN_0145e0fc"]
    FUN_0145ddec -->|"call"| FUN_0145e0fc_callee
    _Rotate___callee["_Rotate<>"]
    FUN_0145ddec -->|"call"| _Rotate___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145ddf7` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145de0a` | No | No |  |
| `FUN_0145e0fc` | `—` | `0x145e0fc` | `0x145de1e` | No | No |  |
| `_Rotate<>` | `—` | `0x145e10c` | `0x145de35` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d972` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d9df` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
