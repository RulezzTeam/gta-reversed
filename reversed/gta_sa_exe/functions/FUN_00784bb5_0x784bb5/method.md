# Function: `FUN_00784bb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784bb5` |
| **Signature** | `undefined FUN_00784bb5(void)` |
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
    BB0["Block 0\n0x784bb5\n0x784bc2"]
    BB1["Block 1\n0x784bcb\n0x784bce"]
    BB2["Block 2\n0x784bc4\n0x784bc5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784bb5 | 0x784bc2 | 0 | 2 |
| 1 | 0x784bcb | 0x784bce | 1 | 0 |
| 2 | 0x784bc4 | 0x784bc5 | 1 | 0 |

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
| call_arg | callee: (ram, 0x7856d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00784bb5["FUN_00784bb5"]
    FUN_00789ba9_caller["FUN_00789ba9"]
    FUN_00789ba9_caller --> FUN_00784bb5
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_00784bb5
    FUN_00784f26_caller["FUN_00784f26"]
    FUN_00784f26_caller --> FUN_00784bb5
    FUN_007850fa_caller["FUN_007850fa"]
    FUN_007850fa_caller --> FUN_00784bb5
    FUN_0078cb70_caller["FUN_0078cb70"]
    FUN_0078cb70_caller --> FUN_00784bb5
    FUN_00784cb1_caller["FUN_00784cb1"]
    FUN_00784cb1_caller --> FUN_00784bb5
    FUN_007856d0_callee["FUN_007856d0"]
    FUN_00784bb5 -->|"call"| FUN_007856d0_callee
    _free_callee["_free"]
    FUN_00784bb5 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00789ba9` | `—` | `0x789ba9` |
| `FUN_0079099c` | `—` | `0x79099c` |
| `FUN_00784f26` | `—` | `0x784f26` |
| `FUN_007850fa` | `—` | `0x7850fa` |
| `FUN_0078cb70` | `—` | `0x78cb70` |
| `FUN_00784cb1` | `—` | `0x784cb1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007856d0` | `—` | `0x7856d0` | `0x784bb8` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784bc5` | No | Yes | _free |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784f6b` | FUN_00784f26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784cf7` | FUN_00784cb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78514b` | FUN_007850fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cd05` | FUN_0078cb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790de6` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791074` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789c45` | FUN_00789ba9 | — | UNCONDITIONAL_CALL | Yes | Yes |
