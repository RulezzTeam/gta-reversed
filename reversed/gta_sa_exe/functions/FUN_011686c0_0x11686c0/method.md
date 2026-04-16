# Function: `FUN_011686c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11686c0` |
| **Signature** | `undefined FUN_011686c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x11686c0\n0x11686ee"]
    BB1["Block 1\n0x11686f0\n0x1168711"]
    BB2["Block 2\n0x1168716\n0x116871c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11686c0 | 0x11686ee | 0 | 2 |
| 1 | 0x11686f0 | 0x1168711 | 1 | 1 |
| 2 | 0x1168716 | 0x116871c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvStack_8` | local | 4 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1169700, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011686c0["FUN_011686c0"]
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_011686c0
    _strlen_callee["_strlen"]
    FUN_011686c0 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_011686c0 -->|"call"| operator_new_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011686c0 -->|"call"| FUN_0115b460_callee
    FUN_01169700_callee["FUN_01169700"]
    FUN_011686c0 -->|"call"| FUN_01169700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168760` | `—` | `0x1168760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11686cd` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x11686d9` | No | Yes | operator_new |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11686f8` | No | No |  |
| `FUN_01169700` | `—` | `0x1169700` | `0x1168711` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168914` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168984` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
