# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148de93` |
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
    FUN_0148518c_caller["FUN_0148518c"]
    FUN_0148518c_caller --> _free
    FUN_0148542c_caller["FUN_0148542c"]
    FUN_0148542c_caller --> _free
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
| `FUN_0148518c` | `—` | `0x148518c` |
| `FUN_0148542c` | `—` | `0x148542c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x149079a` | `0x148eb5b` | No | No |  |
| `___sbh_free_block` | `—` | `0x14907c5` | `0x148eb67` | No | No |  |
| `(ram, 0x10011124, 4)` | `—` | `(ram, 0x10011124, 4)` | `0x148eb78` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14851c9` | FUN_0148518c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14851e6` | FUN_0148518c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485568` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148557a` | FUN_0148542c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x148de8e` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
