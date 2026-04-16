# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ced8` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_free` @ `0x115b39d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x115b39d\n0x115ced8"]
    BB1["Block 1\n0x115b3a6\n0x115b3ae"]
    BB2["Block 2\n0x115b3b0\n0x115b3b9"]
    BB3["Block 3\n0x115b3c5\n0x115b3cd"]
    BB4["Block 4\n0x115b3d3\n0x115b3d4"]
    BB5["Block 5\n0x115b3bb\n0x115b3c4"]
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
| 0 | 0x115b39d | 0x115ced8 | 0 | 2 |
| 1 | 0x115b3a6 | 0x115b3ae | 1 | 2 |
| 2 | 0x115b3b0 | 0x115b3b9 | 1 | 2 |
| 3 | 0x115b3c5 | 0x115b3cd | 2 | 1 |
| 4 | 0x115b3d3 | 0x115b3d4 | 2 | 0 |
| 5 | 0x115b3bb | 0x115b3c4 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115e722, 8) |
| call_arg | callee: (ram, 0x115e74d, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x15577b6, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> _free
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> _free
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> _free
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> _free
    FUN_012443a0_caller["FUN_012443a0"]
    FUN_012443a0_caller --> _free
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> _free
    FUN_00e3cca0_caller["FUN_00e3cca0"]
    FUN_00e3cca0_caller --> _free
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> _free
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> _free
    FUN_01095350_caller["FUN_01095350"]
    FUN_01095350_caller --> _free
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> _free
    FUN_00e3d3b0_caller["FUN_00e3d3b0"]
    FUN_00e3d3b0_caller --> _free
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> _free
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> _free
    FUN_010235e0_caller["FUN_010235e0"]
    FUN_010235e0_caller --> _free
    FUN_00e3cdb0_caller["FUN_00e3cdb0"]
    FUN_00e3cdb0_caller --> _free
    FUN_01244490_caller["FUN_01244490"]
    FUN_01244490_caller --> _free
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
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1094830` |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_012443a0` | `—` | `0x12443a0` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_00e3cca0` | `—` | `0xe3cca0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_01095350` | `—` | `0x1095350` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_00e3cdb0` | `—` | `0xe3cdb0` |
| `FUN_01244490` | `—` | `0x1244490` |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_01243cb0` | `—` | `0x1243cb0` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01024050` | `—` | `0x1024050` |
| `FUN_012a38c0` | `—` | `0x12a38c0` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023500` | `—` | `0x1023500` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_01023190` | `—` | `0x1023190` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_01023060` | `—` | `0x1023060` |
| `FUN_0113e740` | `—` | `0x113e740` |
| `FUN_0114c080` | `—` | `0x114c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x115e722` | `0x115b3b0` | No | No |  |
| `___sbh_free_block` | `—` | `0x115e74d` | `0x115b3bc` | No | No |  |
| `(ram, 0x15577b6, 4)` | `—` | `(ram, 0x15577b6, 4)` | `0x115b3cd` | Yes | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124447f` | FUN_012443a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cd8c` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cd9e` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cf0c` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cf1e` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d4d0` | FUN_00e3d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021431` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102144d` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10216a0` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a38dd` | FUN_012a38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021844` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102189d` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022021` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022039` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022ee4` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022eff` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102310c` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102311e` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023219` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10232b9` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023449` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10234e9` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023589` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023669` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023ed1` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023eec` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10240d9` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d6e1` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d6f9` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107de78` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107de93` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e627` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e642` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089f30` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094865` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10955a1` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e767` | FUN_0113e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c1a5` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c1c4` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d334b` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3c0e` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12445ec` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12445fe` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243cc3` | FUN_01243cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115be08` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
