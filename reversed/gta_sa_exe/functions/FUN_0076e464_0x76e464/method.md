# Function: `FUN_0076e464`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e464` |
| **Signature** | `undefined FUN_0076e464(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x76e464\n0x76e482"]
    BB1["Block 1\n0x76e484\n0x76e48d"]
    BB2["Block 2\n0x76e494\n0x76e494"]
    BB3["Block 3\n0x76e48f\n0x76e492"]
    BB4["Block 4\n0x76e498\n0x76e4a2"]
    BB5["Block 5\n0x76e4a4\n0x76e4a6"]
    BB6["Block 6\n0x76e4ac\n0x76e4b5"]
    BB7["Block 7\n0x76e4bb\n0x76e4bd"]
    BB8["Block 8\n0x76e4c3\n0x76e4c5"]
    BB9["Block 9\n0x76e4bf\n0x76e4c1"]
    BB10["Block 10\n0x76e4c6\n0x76e4d7"]
    BB11["Block 11\n0x76e4e5\n0x76e4f2"]
    BB12["Block 12\n0x76e4f5\n0x76e4f5"]
    BB13["Block 13\n0x76e4f5\n0x76e4f5"]
    BB14["Block 14\n0x76e4f7\n0x76e4f9"]
    BB15["Block 15\n0x76e4fc\n0x76e4fc"]
    BB16["Block 16\n0x76e4fc\n0x76e4fc"]
    BB17["Block 17\n0x76e4fe\n0x76e501"]
    BB18["Block 18\n0x76e557\n0x76e55a"]
    BB19["Block 19\n0x76e570\n0x76e575"]
    BB20["Block 20\n0x76e55c\n0x76e56f"]
    BB21["Block 21\n0x76e577\n0x76e587"]
    BB22["Block 22\n0x76e58a\n0x76e58f"]
    BB23["Block 23\n0x76e591\n0x76e591"]
    BB24["Block 24\n0x76e593\n0x76e595"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e464 | 0x76e482 | 0 | 2 |
| 1 | 0x76e484 | 0x76e48d | 2 | 2 |
| 2 | 0x76e494 | 0x76e494 | 1 | 2 |
| 3 | 0x76e48f | 0x76e492 | 1 | 1 |
| 4 | 0x76e498 | 0x76e4a2 | 2 | 2 |
| 5 | 0x76e4a4 | 0x76e4a6 | 2 | 2 |
| 6 | 0x76e4ac | 0x76e4b5 | 2 | 2 |
| 7 | 0x76e4bb | 0x76e4bd | 1 | 2 |
| 8 | 0x76e4c3 | 0x76e4c5 | 1 | 1 |
| 9 | 0x76e4bf | 0x76e4c1 | 1 | 1 |
| 10 | 0x76e4c6 | 0x76e4d7 | 2 | 2 |
| 11 | 0x76e4e5 | 0x76e4f2 | 1 | 1 |
| 12 | 0x76e4f5 | 0x76e4f5 | 2 | 2 |
| 13 | 0x76e4f5 | 0x76e4f5 | 1 | 1 |
| 14 | 0x76e4f7 | 0x76e4f9 | 1 | 1 |
| 15 | 0x76e4fc | 0x76e4fc | 2 | 2 |
| 16 | 0x76e4fc | 0x76e4fc | 1 | 1 |
| 17 | 0x76e4fe | 0x76e501 | 1 | 0 |
| 18 | 0x76e557 | 0x76e55a | 1 | 1 |
| 19 | 0x76e570 | 0x76e575 | 2 | 2 |
| 20 | 0x76e55c | 0x76e56f | 1 | 1 |
| 21 | 0x76e577 | 0x76e587 | 1 | 1 |
| 22 | 0x76e58a | 0x76e58f | 2 | 2 |
| 23 | 0x76e591 | 0x76e591 | 1 | 1 |
| 24 | 0x76e593 | 0x76e595 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 9 |
| `puVar8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |
| `uVar5` | local | 4 |
| `uVar6` | local | 3 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e5, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e464["FUN_0076e464"]
    FUN_0076eb1c_caller["FUN_0076eb1c"]
    FUN_0076eb1c_caller --> FUN_0076e464
    FUN_0076ec4d_caller["FUN_0076ec4d"]
    FUN_0076ec4d_caller --> FUN_0076e464
    operator_new_callee["operator_new"]
    FUN_0076e464 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_0076e464 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0076e464 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076eb1c` | `—` | `0x76eb1c` |
| `FUN_0076ec4d` | `—` | `0x76ec4d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76e4cc` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76e501` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x76e595` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76eb29` | FUN_0076eb1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec77` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
