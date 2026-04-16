# Function: `FUN_0059a590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a590` |
| **Signature** | `undefined FUN_0059a590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x59a590\n0x59a5b7"]
    BB1["Block 1\n0x59a5bd\n0x59a5bf"]
    BB2["Block 2\n0x59a5c5\n0x59a5fb"]
    BB3["Block 3\n0x59a601\n0x59a62c"]
    BB4["Block 4\n0x59a632\n0x59a635"]
    BB5["Block 5\n0x59a63e\n0x59a64a"]
    BB6["Block 6\n0x59a637\n0x59a63c"]
    BB7["Block 7\n0x59a62e\n0x59a630"]
    BB8["Block 8\n0x59a64d\n0x59a658"]
    BB9["Block 9\n0x59a65a\n0x59a65e"]
    BB10["Block 10\n0x59a65f\n0x59a65f"]
    BB11["Block 11\n0x59a6a0\n0x59a6a3"]
    BB12["Block 12\n0x59a6ce\n0x59a6d1"]
    BB13["Block 13\n0x59a6f5\n0x59a6f8"]
    BB14["Block 14\n0x59a6fa\n0x59a733"]
    BB15["Block 15\n0x59a6d3\n0x59a6d7"]
    BB16["Block 16\n0x59a6d9\n0x59a6dc"]
    BB17["Block 17\n0x59a6e0\n0x59a6f1"]
    BB18["Block 18\n0x59a6a5\n0x59a6a7"]
    BB19["Block 19\n0x59a6b0\n0x59a6c6"]
    BB20["Block 20\n0x59a661\n0x59a668"]
    BB21["Block 21\n0x59a66e\n0x59a670"]
    BB22["Block 22\n0x59a680\n0x59a699"]
    BB23["Block 23\n0x59a738\n0x59a747"]
    BB24["Block 24\n0x59a751\n0x59a77a"]
    BB25["Block 25\n0x59a77f\n0x59a786"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB3
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a590 | 0x59a5b7 | 0 | 2 |
| 1 | 0x59a5bd | 0x59a5bf | 1 | 2 |
| 2 | 0x59a5c5 | 0x59a5fb | 1 | 2 |
| 3 | 0x59a601 | 0x59a62c | 2 | 2 |
| 4 | 0x59a632 | 0x59a635 | 1 | 2 |
| 5 | 0x59a63e | 0x59a64a | 1 | 1 |
| 6 | 0x59a637 | 0x59a63c | 1 | 1 |
| 7 | 0x59a62e | 0x59a630 | 1 | 1 |
| 8 | 0x59a64d | 0x59a658 | 3 | 2 |
| 9 | 0x59a65a | 0x59a65e | 1 | 1 |
| 10 | 0x59a65f | 0x59a65f | 2 | 2 |
| 11 | 0x59a6a0 | 0x59a6a3 | 1 | 2 |
| 12 | 0x59a6ce | 0x59a6d1 | 1 | 2 |
| 13 | 0x59a6f5 | 0x59a6f8 | 1 | 2 |
| 14 | 0x59a6fa | 0x59a733 | 1 | 1 |
| 15 | 0x59a6d3 | 0x59a6d7 | 1 | 2 |
| 16 | 0x59a6d9 | 0x59a6dc | 1 | 1 |
| 17 | 0x59a6e0 | 0x59a6f1 | 2 | 2 |
| 18 | 0x59a6a5 | 0x59a6a7 | 1 | 2 |
| 19 | 0x59a6b0 | 0x59a6c6 | 2 | 2 |
| 20 | 0x59a661 | 0x59a668 | 1 | 2 |
| 21 | 0x59a66e | 0x59a670 | 1 | 2 |
| 22 | 0x59a680 | 0x59a699 | 2 | 2 |
| 23 | 0x59a738 | 0x59a747 | 9 | 2 |
| 24 | 0x59a751 | 0x59a77a | 2 | 1 |
| 25 | 0x59a77f | 0x59a786 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 9 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `uStack_14` | local | 4 |
| `uVar5` | local | 1 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x599dc0, 8) |
| call_arg | callee: (ram, 0x599dc0, 8) |
| call_arg | callee: (ram, 0x59a140, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a590["FUN_0059a590"]
    FUN_0059a790_caller["FUN_0059a790"]
    FUN_0059a790_caller --> FUN_0059a590
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
    _rand_callee["_rand"]
    FUN_0059a590 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a590 -->|"call"| FUN_00821b40_callee
    FUN_00599dc0_callee["FUN_00599dc0"]
    FUN_0059a590 -->|"call"| FUN_00599dc0_callee
    FUN_00599dc0_callee["FUN_00599dc0"]
    FUN_0059a590 -->|"call"| FUN_00599dc0_callee
    FUN_0059a140_callee["FUN_0059a140"]
    FUN_0059a590 -->|"call"| FUN_0059a140_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a590 -->|"call"| FUN_00591700_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_0059a590 -->|"call"| FUN_00591d20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a790` | `—` | `0x59a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a5d3` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a5ec` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a606` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a624` | No | No |  |
| `FUN_00599dc0` | `—` | `0x599dc0` | `0x59a68e` | No | No |  |
| `FUN_00599dc0` | `—` | `0x599dc0` | `0x59a6be` | No | No |  |
| `FUN_0059a140` | `—` | `0x59a140` | `0x59a6e9` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a708` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a71c` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a733` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a767` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59a77a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a82c` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
