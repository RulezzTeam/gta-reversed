# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115be08` |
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
    BB0["Block 0\n0x115b39d\n0x115be08"]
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
| 0 | 0x115b39d | 0x115be08 | 0 | 2 |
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
    FUN_00cc1e30_caller["FUN_00cc1e30"]
    FUN_00cc1e30_caller --> _free
    FUN_01094560_caller["FUN_01094560"]
    FUN_01094560_caller --> _free
    FUN_01241be0_caller["FUN_01241be0"]
    FUN_01241be0_caller --> _free
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> _free
    FUN_0115b8e2_caller["FUN_0115b8e2"]
    FUN_0115b8e2_caller --> _free
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> _free
    FUN_011355a0_caller["FUN_011355a0"]
    FUN_011355a0_caller --> _free
    FUN_01241cd0_caller["FUN_01241cd0"]
    FUN_01241cd0_caller --> _free
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> _free
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> _free
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> _free
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> _free
    FUN_00cc1020_caller["FUN_00cc1020"]
    FUN_00cc1020_caller --> _free
    FUN_01097020_caller["FUN_01097020"]
    FUN_01097020_caller --> _free
    FUN_0116b260_caller["FUN_0116b260"]
    FUN_0116b260_caller --> _free
    FUN_01021550_caller["FUN_01021550"]
    FUN_01021550_caller --> _free
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> _free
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
| `FUN_00cc1e30` | `—` | `0xcc1e30` |
| `FUN_01094560` | `—` | `0x1094560` |
| `FUN_01241be0` | `—` | `0x1241be0` |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1094830` |
| `FUN_0115b8e2` | `—` | `0x115b8e2` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_011355a0` | `—` | `0x11355a0` |
| `FUN_01241cd0` | `—` | `0x1241cd0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_00cc1020` | `—` | `0xcc1020` |
| `FUN_01097020` | `—` | `0x1097020` |
| `FUN_0116b260` | `—` | `0x116b260` |
| `FUN_01021550` | `—` | `0x1021550` |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_00cc10d0` | `—` | `0xcc10d0` |
| `FUN_01168b00` | `—` | `0x1168b00` |
| `FUN_01243430` | `—` | `0x1243430` |
| `deallocate` | `—` | `0x1097ba0` |
| `FUN_01094690` | `—` | `0x1094690` |
| `FUN_0115b913` | `—` | `0x115b913` |
| `FUN_011d1ff0` | `—` | `0x11d1ff0` |
| `FUN_0113f8e0` | `—` | `0x113f8e0` |
| `FUN_01140ad0` | `—` | `0x1140ad0` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_01168b30` | `—` | `0x1168b30` |
| `~exception` | `exception` | `0x11409d0` |
| `FUN_012a4c80` | `—` | `0x12a4c80` |
| `FUN_00e3c7a0` | `—` | `0xe3c7a0` |
| `FUN_0107ed20` | `—` | `0x107ed20` |
| `FUN_012a4ce0` | `—` | `0x12a4ce0` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |
| `FUN_01140960` | `—` | `0x1140960` |
| `FUN_00e3c710` | `—` | `0xe3c710` |
| `FUN_0108b540` | `—` | `0x108b540` |
| `FUN_01168ce0` | `—` | `0x1168ce0` |
| `FUN_01168cb0` | `—` | `0x1168cb0` |
| `FUN_01243400` | `—` | `0x1243400` |
| `FUN_012a6800` | `—` | `0x12a6800` |
| `FUN_0107eca0` | `—` | `0x107eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___sbh_find_block` | `—` | `0x115e722` | `0x115b3b0` | No | No |  |
| `___sbh_free_block` | `—` | `0x115e74d` | `0x115b3bc` | No | No |  |
| `(ram, 0x15577b6, 4)` | `—` | `(ram, 0x15577b6, 4)` | `0x115b3cd` | Yes | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097bab` | deallocate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc103b` | FUN_00cc1020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc10eb` | FUN_00cc10d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1e4b` | FUN_00cc1e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd569e7` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56a02` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57285` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd572a0` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57a35` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57a50` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd581e7` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd58202` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ced8` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0xe3c78d` | FUN_00e3c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c81d` | FUN_00e3c7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102156b` | FUN_01021550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168b4b` | FUN_01168b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168cfb` | FUN_01168ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e92` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169eb6` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c791` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c7a9` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ede3` | FUN_0107ed20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ecbb` | FUN_0107eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114dab8` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114dad3` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b55b` | FUN_0108b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109457b` | FUN_01094560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10946ab` | FUN_01094690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094889` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10970e9` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11355bb` | FUN_011355a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11409f8` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f8fb` | FUN_0113f8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114097b` | FUN_01140960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140aeb` | FUN_01140ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b8f2` | FUN_0115b8e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b923` | FUN_0115b913 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168b1b` | FUN_01168b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168ccb` | FUN_01168cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b27b` | FUN_0116b260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d200d` | FUN_011d1ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9ffa` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241bfb` | FUN_01241be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241ceb` | FUN_01241cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124341b` | FUN_01243400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124344b` | FUN_01243430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4cc0` | FUN_012a4c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4cf3` | FUN_012a4ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a681b` | FUN_012a6800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115b39d` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
