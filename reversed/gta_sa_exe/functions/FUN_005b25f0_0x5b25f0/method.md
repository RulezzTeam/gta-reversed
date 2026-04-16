# Function: `FUN_005b25f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b25f0` |
| **Signature** | `undefined FUN_005b25f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5b25f0\n0x5b2605"]
    BB1["Block 1\n0x5b260b\n0x5b2649"]
    BB2["Block 2\n0x5b26b4\n0x5b26d2"]
    BB3["Block 3\n0x5b264b\n0x5b26b2"]
    BB4["Block 4\n0x5b26d8\n0x5b26ed"]
    BB5["Block 5\n0x5b26ef\n0x5b26ef"]
    BB6["Block 6\n0x5b26f5\n0x5b2701"]
    BB7["Block 7\n0x5b2703\n0x5b2703"]
    BB8["Block 8\n0x5b2709\n0x5b2714"]
    BB9["Block 9\n0x5b28cd\n0x5b29db"]
    BB10["Block 10\n0x5b271a\n0x5b2743"]
    BB11["Block 11\n0x5b2750\n0x5b276e"]
    BB12["Block 12\n0x5b2770\n0x5b27ab"]
    BB13["Block 13\n0x5b27b0\n0x5b27ce"]
    BB14["Block 14\n0x5b27d0\n0x5b280b"]
    BB15["Block 15\n0x5b2810\n0x5b282e"]
    BB16["Block 16\n0x5b2830\n0x5b2887"]
    BB17["Block 17\n0x5b2890\n0x5b28ae"]
    BB18["Block 18\n0x5b28b0\n0x5b28c8"]
    BB19["Block 19\n0x5b29e0\n0x5b2a8c"]
    BB20["Block 20\n0x5b2a8d\n0x5b2a91"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b25f0 | 0x5b2605 | 0 | 2 |
| 1 | 0x5b260b | 0x5b2649 | 1 | 2 |
| 2 | 0x5b26b4 | 0x5b26d2 | 1 | 1 |
| 3 | 0x5b264b | 0x5b26b2 | 1 | 1 |
| 4 | 0x5b26d8 | 0x5b26ed | 2 | 2 |
| 5 | 0x5b26ef | 0x5b26ef | 1 | 1 |
| 6 | 0x5b26f5 | 0x5b2701 | 2 | 2 |
| 7 | 0x5b2703 | 0x5b2703 | 1 | 1 |
| 8 | 0x5b2709 | 0x5b2714 | 2 | 2 |
| 9 | 0x5b28cd | 0x5b29db | 1 | 1 |
| 10 | 0x5b271a | 0x5b2743 | 1 | 2 |
| 11 | 0x5b2750 | 0x5b276e | 2 | 2 |
| 12 | 0x5b2770 | 0x5b27ab | 2 | 2 |
| 13 | 0x5b27b0 | 0x5b27ce | 2 | 2 |
| 14 | 0x5b27d0 | 0x5b280b | 2 | 2 |
| 15 | 0x5b2810 | 0x5b282e | 2 | 2 |
| 16 | 0x5b2830 | 0x5b2887 | 2 | 2 |
| 17 | 0x5b2890 | 0x5b28ae | 2 | 2 |
| 18 | 0x5b28b0 | 0x5b28c8 | 2 | 1 |
| 19 | 0x5b29e0 | 0x5b2a8c | 2 | 1 |
| 20 | 0x5b2a8d | 0x5b2a91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_20` | local | 22 |
| `fStack_10` | local | 23 |
| `fStack_14` | local | 23 |
| `fStack_18` | local | 23 |
| `fVar10` | local | 4 |
| `fVar11` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 11 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 7 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar7` | local | 2 |
| `pfVar9` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5b2090, 8) |
| call_arg | callee: (ram, 0x5b2090, 8) |
| call_arg | callee: (ram, 0x5b2330, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5b2330, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5b2090, 8) |
| call_arg | callee: (ram, 0x5b2090, 8) |
| call_arg | callee: (ram, 0x5b2330, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5b2330, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b25f0["FUN_005b25f0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_005b25f0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_005b2090_callee["FUN_005b2090"]
    FUN_005b25f0 -->|"call"| FUN_005b2090_callee
    FUN_005b2090_callee["FUN_005b2090"]
    FUN_005b25f0 -->|"call"| FUN_005b2090_callee
    FUN_005b2330_callee["FUN_005b2330"]
    FUN_005b25f0 -->|"call"| FUN_005b2330_callee
    None_callee[""]
    FUN_005b25f0 -->|"call"| None_callee
    None_callee[""]
    FUN_005b25f0 -->|"call"| None_callee
    FUN_005b2330_callee["FUN_005b2330"]
    FUN_005b25f0 -->|"call"| FUN_005b2330_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b25f0 -->|"call"| FUN_00821b40_callee
    FUN_005b2090_callee["FUN_005b2090"]
    FUN_005b25f0 -->|"call"| FUN_005b2090_callee
    FUN_005b2090_callee["FUN_005b2090"]
    FUN_005b25f0 -->|"call"| FUN_005b2090_callee
    FUN_005b2330_callee["FUN_005b2330"]
    FUN_005b25f0 -->|"call"| FUN_005b2330_callee
    None_callee[""]
    FUN_005b25f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b265d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b266f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b26de` | No | No |  |
| `FUN_005b2090` | `—` | `0x5b2090` | `0x5b2782` | No | No |  |
| `FUN_005b2090` | `—` | `0x5b2090` | `0x5b27e2` | No | No |  |
| `FUN_005b2330` | `—` | `0x5b2330` | `0x5b2840` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5b285a` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5b285e` | No | No |  |
| `FUN_005b2330` | `—` | `0x5b2330` | `0x5b28c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b28d7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b28f1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b290b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b2925` | No | No |  |
| `FUN_005b2090` | `—` | `0x5b2090` | `0x5b2948` | No | No |  |
| `FUN_005b2090` | `—` | `0x5b2090` | `0x5b2964` | No | No |  |
| `FUN_005b2330` | `—` | `0x5b2330` | `0x5b297f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5b29a0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5b29a4` | No | No |  |
| `FUN_005b2330` | `—` | `0x5b2330` | `0x5b29b8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5b2a2d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5b2a39` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5b2a5d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5b2a79` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b3f` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
