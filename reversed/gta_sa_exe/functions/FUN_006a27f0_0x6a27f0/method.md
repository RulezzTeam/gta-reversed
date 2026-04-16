# Function: `FUN_006a27f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a27f0` |
| **Signature** | `undefined FUN_006a27f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6a27f0\n0x6a27f9"]
    BB1["Block 1\n0x6a2800\n0x6a2814"]
    BB2["Block 2\n0x6a281a\n0x6a2820"]
    BB3["Block 3\n0x6a2822\n0x6a2847"]
    BB4["Block 4\n0x6a285b\n0x6a286b"]
    BB5["Block 5\n0x6a286d\n0x6a288a"]
    BB6["Block 6\n0x6a288c\n0x6a2896"]
    BB7["Block 7\n0x6a2849\n0x6a2859"]
    BB8["Block 8\n0x6a2898\n0x6a28a2"]
    BB9["Block 9\n0x6a28a7\n0x6a28ab"]
    BB10["Block 10\n0x6a28b1\n0x6a28b1"]
    BB11["Block 11\n0x6a28b3\n0x6a28b6"]
    BB12["Block 12\n0x6a28bc\n0x6a28bf"]
    BB13["Block 13\n0x6a28c5\n0x6a28d9"]
    BB14["Block 14\n0x6a28df\n0x6a28e5"]
    BB15["Block 15\n0x6a28e7\n0x6a290c"]
    BB16["Block 16\n0x6a2920\n0x6a2930"]
    BB17["Block 17\n0x6a2932\n0x6a294f"]
    BB18["Block 18\n0x6a2951\n0x6a295b"]
    BB19["Block 19\n0x6a290e\n0x6a291e"]
    BB20["Block 20\n0x6a295d\n0x6a2967"]
    BB21["Block 21\n0x6a296c\n0x6a2970"]
    BB22["Block 22\n0x6a2976\n0x6a297b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB11
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a27f0 | 0x6a27f9 | 0 | 1 |
| 1 | 0x6a2800 | 0x6a2814 | 2 | 2 |
| 2 | 0x6a281a | 0x6a2820 | 1 | 2 |
| 3 | 0x6a2822 | 0x6a2847 | 1 | 2 |
| 4 | 0x6a285b | 0x6a286b | 2 | 2 |
| 5 | 0x6a286d | 0x6a288a | 1 | 2 |
| 6 | 0x6a288c | 0x6a2896 | 1 | 1 |
| 7 | 0x6a2849 | 0x6a2859 | 1 | 1 |
| 8 | 0x6a2898 | 0x6a28a2 | 2 | 1 |
| 9 | 0x6a28a7 | 0x6a28ab | 4 | 2 |
| 10 | 0x6a28b1 | 0x6a28b1 | 1 | 1 |
| 11 | 0x6a28b3 | 0x6a28b6 | 2 | 2 |
| 12 | 0x6a28bc | 0x6a28bf | 1 | 2 |
| 13 | 0x6a28c5 | 0x6a28d9 | 1 | 2 |
| 14 | 0x6a28df | 0x6a28e5 | 1 | 2 |
| 15 | 0x6a28e7 | 0x6a290c | 1 | 2 |
| 16 | 0x6a2920 | 0x6a2930 | 2 | 2 |
| 17 | 0x6a2932 | 0x6a294f | 1 | 2 |
| 18 | 0x6a2951 | 0x6a295b | 1 | 1 |
| 19 | 0x6a290e | 0x6a291e | 1 | 1 |
| 20 | 0x6a295d | 0x6a2967 | 2 | 1 |
| 21 | 0x6a296c | 0x6a2970 | 6 | 2 |
| 22 | 0x6a2976 | 0x6a297b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 4 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c26f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| call_arg | callee: (ram, 0x6c26a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a27f0["FUN_006a27f0"]
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_006a27f0
    FUN_006c26f0_callee["FUN_006c26f0"]
    FUN_006a27f0 -->|"call"| FUN_006c26f0_callee
    _rand_callee["_rand"]
    FUN_006a27f0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a27f0 -->|"call"| FUN_00821b40_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a27f0 -->|"call"| FUN_006c21c0_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a27f0 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a27f0 -->|"call"| FUN_006c21c0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a27f0 -->|"call"| FUN_006d2700_callee
    FUN_006c26a0_callee["FUN_006c26a0"]
    FUN_006a27f0 -->|"call"| FUN_006c26a0_callee
    _rand_callee["_rand"]
    FUN_006a27f0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a27f0 -->|"call"| FUN_00821b40_callee
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_006a27f0 -->|"call"| FUN_006c2150_callee
    FUN_006c2180_callee["FUN_006c2180"]
    FUN_006a27f0 -->|"call"| FUN_006c2180_callee
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_006a27f0 -->|"call"| FUN_006c2150_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a27f0 -->|"call"| FUN_006d2700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004619c7` | `—` | `0x4619c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c26f0` | `—` | `0x6c26f0` | `0x6a2801` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a2822` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a2840` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a2852` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a2864` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a2891` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a28a2` | No | No |  |
| `FUN_006c26a0` | `—` | `0x6c26a0` | `0x6a28c6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a28e7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a2905` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x6a2917` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6a2929` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x6a2956` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a2967` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46231f` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
