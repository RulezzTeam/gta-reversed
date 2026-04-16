# Function: `FUN_00775d18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x775d18` |
| **Signature** | `undefined FUN_00775d18(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x775d18\n0x775d37"]
    BB1["Block 1\n0x775d39\n0x775d7f"]
    BB2["Block 2\n0x775d40\n0x775d4e"]
    BB3["Block 3\n0x775d50\n0x775d54"]
    BB4["Block 4\n0x775d57\n0x775d6e"]
    BB5["Block 5\n0x775d71\n0x775d74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x775d18 | 0x775d37 | 0 | 2 |
| 1 | 0x775d39 | 0x775d7f | 1 | 0 |
| 2 | 0x775d40 | 0x775d4e | 1 | 2 |
| 3 | 0x775d50 | 0x775d54 | 1 | 1 |
| 4 | 0x775d57 | 0x775d6e | 2 | 2 |
| 5 | 0x775d71 | 0x775d74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x77429f, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00775d18["FUN_00775d18"]
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_00775d18
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_00775d18
    operator_new_callee["operator_new"]
    FUN_00775d18 -->|"call"| operator_new_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_00775d18 -->|"call"| FUN_0077429f_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00775d18 -->|"call"| FUN_007850ce_callee
    _free_callee["_free"]
    FUN_00775d18 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_007765fa` | `—` | `0x7765fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x775d2a` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x775d47` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x775d60` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x775d74` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x776763` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c072` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c46b` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c642` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
