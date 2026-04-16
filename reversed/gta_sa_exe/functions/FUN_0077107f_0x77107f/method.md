# Function: `FUN_0077107f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77107f` |
| **Signature** | `undefined FUN_0077107f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x77107f\n0x7710aa"]
    BB1["Block 1\n0x7710b0\n0x7710c1"]
    BB2["Block 2\n0x7710cd\n0x771126"]
    BB3["Block 3\n0x771132\n0x77115e"]
    BB4["Block 4\n0x771164\n0x77116f"]
    BB5["Block 5\n0x771171\n0x771171"]
    BB6["Block 6\n0x771171\n0x771171"]
    BB7["Block 7\n0x771173\n0x771175"]
    BB8["Block 8\n0x771178\n0x771178"]
    BB9["Block 9\n0x771178\n0x771178"]
    BB10["Block 10\n0x77117a\n0x771190"]
    BB11["Block 11\n0x771196\n0x77119c"]
    BB12["Block 12\n0x77119e\n0x7711a1"]
    BB13["Block 13\n0x7711a4\n0x7711ca"]
    BB14["Block 14\n0x7711d0\n0x7711da"]
    BB15["Block 15\n0x7711dc\n0x7711f6"]
    BB16["Block 16\n0x7711fc\n0x77120c"]
    BB17["Block 17\n0x771261\n0x771279"]
    BB18["Block 18\n0x77120e\n0x77121a"]
    BB19["Block 19\n0x77121c\n0x77124f"]
    BB20["Block 20\n0x771251\n0x77125f"]
    BB21["Block 21\n0x77127f\n0x771282"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77107f | 0x7710aa | 0 | 2 |
| 1 | 0x7710b0 | 0x7710c1 | 1 | 2 |
| 2 | 0x7710cd | 0x771126 | 1 | 2 |
| 3 | 0x771132 | 0x77115e | 1 | 2 |
| 4 | 0x771164 | 0x77116f | 1 | 1 |
| 5 | 0x771171 | 0x771171 | 2 | 2 |
| 6 | 0x771171 | 0x771171 | 1 | 1 |
| 7 | 0x771173 | 0x771175 | 1 | 1 |
| 8 | 0x771178 | 0x771178 | 2 | 2 |
| 9 | 0x771178 | 0x771178 | 1 | 1 |
| 10 | 0x77117a | 0x771190 | 1 | 2 |
| 11 | 0x771196 | 0x77119c | 1 | 2 |
| 12 | 0x77119e | 0x7711a1 | 1 | 1 |
| 13 | 0x7711a4 | 0x7711ca | 2 | 2 |
| 14 | 0x7711d0 | 0x7711da | 1 | 2 |
| 15 | 0x7711dc | 0x7711f6 | 2 | 2 |
| 16 | 0x7711fc | 0x77120c | 1 | 2 |
| 17 | 0x771261 | 0x771279 | 1 | 1 |
| 18 | 0x77120e | 0x77121a | 1 | 2 |
| 19 | 0x77121c | 0x77124f | 1 | 2 |
| 20 | 0x771251 | 0x77125f | 1 | 1 |
| 21 | 0x77127f | 0x771282 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `puStack_10` | local | 20 |
| `puStack_8` | local | 21 |
| `puVar5` | local | 7 |
| `pvStack_14` | local | 31 |
| `pvVar2` | local | 1 |
| `uStack_28` | local | 22 |
| `uStack_2c` | local | 22 |
| `uStack_30` | local | 22 |
| `uStack_34` | local | 22 |
| `uStack_38` | local | 22 |
| `uStack_c` | local | 23 |
| `uVar3` | local | 6 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7839b5, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x76fac6, 8) |
| call_arg | callee: (ram, 0x76fac6, 8) |
| call_arg | callee: (ram, 0x76fac6, 8) |
| call_arg | callee: (ram, 0x8247e0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000272, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783eaf, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783b3a, 8) |
| call_arg | callee: (ram, 0x7707b7, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| call_arg | callee: (ram, 0x783b46, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0077107f["FUN_0077107f"]
    FUN_007839b5_callee["FUN_007839b5"]
    FUN_0077107f -->|"call"| FUN_007839b5_callee
    operator_new_callee["operator_new"]
    FUN_0077107f -->|"call"| operator_new_callee
    FUN_0076fac6_callee["FUN_0076fac6"]
    FUN_0077107f -->|"call"| FUN_0076fac6_callee
    FUN_0076fac6_callee["FUN_0076fac6"]
    FUN_0077107f -->|"call"| FUN_0076fac6_callee
    FUN_0076fac6_callee["FUN_0076fac6"]
    FUN_0077107f -->|"call"| FUN_0076fac6_callee
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_0077107f -->|"call"| FUN_008247e0_callee
    operator_new_callee["operator_new"]
    FUN_0077107f -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077107f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077107f -->|"call"| FUN_00783a03_callee
    FUN_00783eaf_callee["FUN_00783eaf"]
    FUN_0077107f -->|"call"| FUN_00783eaf_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077107f -->|"call"| FUN_00783a03_callee
    FUN_00783b3a_callee["FUN_00783b3a"]
    FUN_0077107f -->|"call"| FUN_00783b3a_callee
    FUN_007707b7_callee["FUN_007707b7"]
    FUN_0077107f -->|"call"| FUN_007707b7_callee
    _memmove_callee["_memmove"]
    FUN_0077107f -->|"call"| _memmove_callee
    FUN_00783b46_callee["FUN_00783b46"]
    FUN_0077107f -->|"call"| FUN_00783b46_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0077107f -->|"call"| FUN_0076eb84_callee
    _free_callee["_free"]
    FUN_0077107f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007839b5` | `—` | `0x7839b5` | `0x771093` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7710b4` | No | No |  |
| `FUN_0076fac6` | `—` | `0x76fac6` | `0x7710d2` | No | No |  |
| `FUN_0076fac6` | `—` | `0x76fac6` | `0x7710e4` | No | No |  |
| `FUN_0076fac6` | `—` | `0x76fac6` | `0x7710f6` | No | No |  |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x77110a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771119` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771155` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771187` | No | No |  |
| `FUN_00783eaf` | `—` | `0x783eaf` | `0x7711c1` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7711ed` | No | No |  |
| `FUN_00783b3a` | `—` | `0x783b3a` | `0x7711ff` | No | No |  |
| `FUN_007707b7` | `—` | `0x7707b7` | `0x771211` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x771233` | No | No |  |
| `FUN_00783b46` | `—` | `0x783b46` | `0x771246` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x771271` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x771282` | No | Yes | _free |
