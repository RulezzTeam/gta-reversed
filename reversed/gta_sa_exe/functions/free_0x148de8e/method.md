# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148de8e` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_free` @ `0x148eb48` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x148de8e\n0x148eb4f"]
    BB1["Block 1\n0x148eb51\n0x148eb59"]
    BB2["Block 2\n0x148eb5b\n0x148eb64"]
    BB3["Block 3\n0x148eb70\n0x148eb78"]
    BB4["Block 4\n0x148eb7e\n0x148eb7f"]
    BB5["Block 5\n0x148eb66\n0x148eb6f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148de8e | 0x148eb4f | 0 | 2 |
| 1 | 0x148eb51 | 0x148eb59 | 1 | 2 |
| 2 | 0x148eb5b | 0x148eb64 | 1 | 2 |
| 3 | 0x148eb70 | 0x148eb78 | 2 | 1 |
| 4 | 0x148eb7e | 0x148eb7f | 2 | 0 |
| 5 | 0x148eb66 | 0x148eb6f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x149079a, 8) |
| call_arg | callee: (ram, 0x14907c5, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x10011124, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    deallocate_caller["deallocate"]
    deallocate_caller --> _free
    FUN_0148dc8b_caller["FUN_0148dc8b"]
    FUN_0148dc8b_caller --> _free
    FUN_01489e0c_caller["FUN_01489e0c"]
    FUN_01489e0c_caller --> _free
    FUN_0148ddf9_caller["FUN_0148ddf9"]
    FUN_0148ddf9_caller --> _free
    FUN_0148dcb2_caller["FUN_0148dcb2"]
    FUN_0148dcb2_caller --> _free
    FUN_0148523c_caller["FUN_0148523c"]
    FUN_0148523c_caller --> _free
    FUN_0148ac4c_caller["FUN_0148ac4c"]
    FUN_0148ac4c_caller --> _free
    FUN_0148b08c_caller["FUN_0148b08c"]
    FUN_0148b08c_caller --> _free
    FUN_0148a4cc_caller["FUN_0148a4cc"]
    FUN_0148a4cc_caller --> _free
    FUN_0148ab8c_caller["FUN_0148ab8c"]
    FUN_0148ab8c_caller --> _free
    AtlCallTermFunc_caller["AtlCallTermFunc"]
    AtlCallTermFunc_caller --> _free
    FUN_0148f996_caller["FUN_0148f996"]
    FUN_0148f996_caller --> _free
    FUN_0148dc6f_caller["FUN_0148dc6f"]
    FUN_0148dc6f_caller --> _free
    FUN_0148ed34_caller["FUN_0148ed34"]
    FUN_0148ed34_caller --> _free
    ___sbh_find_block_callee["___sbh_find_block"]
    _free -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _free -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deallocate` | `—` | `0x148a90c` |
| `FUN_0148dc8b` | `—` | `0x148dc8b` |
| `FUN_01489e0c` | `—` | `0x1489e0c` |
| `FUN_0148ddf9` | `—` | `0x148ddf9` |
| `FUN_0148dcb2` | `—` | `0x148dcb2` |
| `FUN_0148523c` | `—` | `0x148523c` |
| `FUN_0148ac4c` | `—` | `0x148ac4c` |
| `FUN_0148b08c` | `—` | `0x148b08c` |
| `FUN_0148a4cc` | `—` | `0x148a4cc` |
| `FUN_0148ab8c` | `—` | `0x148ab8c` |
| `AtlCallTermFunc` | `ATL` | `0x1487d0c` |
| `FUN_0148f996` | `—` | `0x148f996` |
| `FUN_0148dc6f` | `—` | `0x148dc6f` |
| `FUN_0148ed34` | `—` | `0x148ed34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x149079a` | `0x148eb5b` | No | No |  |
| `___sbh_free_block` | `—` | `0x14907c5` | `0x148eb67` | No | No |  |
| `(ram, 0x10011124, 4)` | `—` | `(ram, 0x10011124, 4)` | `0x148eb78` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148de93` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x1485257` | FUN_0148523c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487d59` | ATL::AtlCallTermFunc | ATL | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a917` | deallocate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489e27` | FUN_01489e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a4e7` | FUN_0148a4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aba7` | FUN_0148ab8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ac67` | FUN_0148ac4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b0a7` | FUN_0148b08c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dc7f` | FUN_0148dc6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dc9b` | FUN_0148dc8b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dcc2` | FUN_0148dcb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148de09` | FUN_0148ddf9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ed44` | FUN_0148ed34 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f9a6` | FUN_0148f996 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x148eb48` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
