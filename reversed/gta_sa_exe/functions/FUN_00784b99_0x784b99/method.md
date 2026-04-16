# Function: `FUN_00784b99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784b99` |
| **Signature** | `undefined FUN_00784b99(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x784b99\n0x784ba6"]
    BB1["Block 1\n0x784baf\n0x784bb2"]
    BB2["Block 2\n0x784ba8\n0x784ba9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784b99 | 0x784ba6 | 0 | 2 |
| 1 | 0x784baf | 0x784bb2 | 1 | 0 |
| 2 | 0x784ba8 | 0x784ba9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4d5f, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00784b99["FUN_00784b99"]
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_00784b99
    FUN_00784ecf_caller["FUN_00784ecf"]
    FUN_00784ecf_caller --> FUN_00784b99
    FUN_00784bf9_caller["FUN_00784bf9"]
    FUN_00784bf9_caller --> FUN_00784b99
    FUN_00784fd7_caller["FUN_00784fd7"]
    FUN_00784fd7_caller --> FUN_00784b99
    FUN_007850fa_caller["FUN_007850fa"]
    FUN_007850fa_caller --> FUN_00784b99
    FUN_007b4d5f_callee["FUN_007b4d5f"]
    FUN_00784b99 -->|"call"| FUN_007b4d5f_callee
    _free_callee["_free"]
    FUN_00784b99 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_00784ecf` | `—` | `0x784ecf` |
| `FUN_00784bf9` | `—` | `0x784bf9` |
| `FUN_00784fd7` | `—` | `0x784fd7` |
| `FUN_007850fa` | `—` | `0x7850fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b4d5f` | `—` | `0x7b4d5f` | `0x784b9c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784ba9` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f0f` | FUN_00784ecf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784c3e` | FUN_00784bf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78500b` | FUN_00784fd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78511f` | FUN_007850fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789c27` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
