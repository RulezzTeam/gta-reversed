# Function: `FUN_0077129f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77129f` |
| **Signature** | `undefined FUN_0077129f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x77129f\n0x7712be"]
    BB1["Block 1\n0x7712c1\n0x7712c1"]
    BB2["Block 2\n0x7712c1\n0x7712c1"]
    BB3["Block 3\n0x7712c3\n0x7712e4"]
    BB4["Block 4\n0x7712ea\n0x7712ed"]
    BB5["Block 5\n0x7712ff\n0x771301"]
    BB6["Block 6\n0x7712ef\n0x7712f4"]
    BB7["Block 7\n0x7712f6\n0x7712fa"]
    BB8["Block 8\n0x771305\n0x771305"]
    BB9["Block 9\n0x7712fc\n0x7712fc"]
    BB10["Block 10\n0x77130c\n0x77130c"]
    BB11["Block 11\n0x77130e\n0x771316"]
    BB12["Block 12\n0x771318\n0x77131d"]
    BB13["Block 13\n0x771323\n0x771334"]
    BB14["Block 14\n0x77133b\n0x77133b"]
    BB15["Block 15\n0x77133b\n0x77133b"]
    BB16["Block 16\n0x77133d\n0x77134f"]
    BB17["Block 17\n0x77135d\n0x77136e"]
    BB18["Block 18\n0x771370\n0x771370"]
    BB19["Block 19\n0x771370\n0x771370"]
    BB20["Block 20\n0x771372\n0x771377"]
    BB21["Block 21\n0x771379\n0x771379"]
    BB22["Block 22\n0x771379\n0x771379"]
    BB23["Block 23\n0x77137b\n0x77137d"]
    BB24["Block 24\n0x77137f\n0x771385"]
    BB25["Block 25\n0x771389\n0x7713a1"]
    BB26["Block 26\n0x7713a3\n0x7713b6"]
    BB27["Block 27\n0x7713bc\n0x7713c7"]
    BB28["Block 28\n0x7713c9\n0x7713cf"]
    BB29["Block 29\n0x7713d1\n0x7713d8"]
    BB30["Block 30\n0x7713da\n0x7713df"]
    BB31["Block 31\n0x7713e1\n0x7713ea"]
    BB32["Block 32\n0x7713ed\n0x7713ed"]
    BB33["Block 33\n0x7713f0\n0x7713f8"]
    BB34["Block 34\n0x7713fa\n0x7713ff"]
    BB35["Block 35\n0x771401\n0x77141b"]
    BB36["Block 36\n0x771421\n0x77143a"]
    BB37["Block 37\n0x771351\n0x771358"]
    BB38["Block 38\n0x771440\n0x771445"]
    BB39["Block 39\n0x771447\n0x77145d"]
    BB40["Block 40\n0x771463\n0x771468"]
    BB41["Block 41\n0x77146a\n0x77147e"]
    BB42["Block 42\n0x771484\n0x771499"]
    BB43["Block 43\n0x77149f\n0x7714b7"]
    BB44["Block 44\n0x7714bd\n0x7714cd"]
    BB45["Block 45\n0x771546\n0x77155b"]
    BB46["Block 46\n0x7714cf\n0x7714dc"]
    BB47["Block 47\n0x7714e2\n0x771506"]
    BB48["Block 48\n0x771508\n0x77150b"]
    BB49["Block 49\n0x77150e\n0x77151f"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77129f | 0x7712be | 0 | 1 |
| 1 | 0x7712c1 | 0x7712c1 | 2 | 2 |
| 2 | 0x7712c1 | 0x7712c1 | 1 | 1 |
| 3 | 0x7712c3 | 0x7712e4 | 1 | 2 |
| 4 | 0x7712ea | 0x7712ed | 1 | 1 |
| 5 | 0x7712ff | 0x771301 | 2 | 2 |
| 6 | 0x7712ef | 0x7712f4 | 1 | 2 |
| 7 | 0x7712f6 | 0x7712fa | 1 | 2 |
| 8 | 0x771305 | 0x771305 | 1 | 1 |
| 9 | 0x7712fc | 0x7712fc | 2 | 1 |
| 10 | 0x77130c | 0x77130c | 3 | 2 |
| 11 | 0x77130e | 0x771316 | 1 | 1 |
| 12 | 0x771318 | 0x77131d | 1 | 2 |
| 13 | 0x771323 | 0x771334 | 1 | 2 |
| 14 | 0x77133b | 0x77133b | 2 | 2 |
| 15 | 0x77133b | 0x77133b | 1 | 1 |
| 16 | 0x77133d | 0x77134f | 1 | 2 |
| 17 | 0x77135d | 0x77136e | 1 | 1 |
| 18 | 0x771370 | 0x771370 | 2 | 2 |
| 19 | 0x771370 | 0x771370 | 1 | 1 |
| 20 | 0x771372 | 0x771377 | 1 | 1 |
| 21 | 0x771379 | 0x771379 | 2 | 2 |
| 22 | 0x771379 | 0x771379 | 1 | 1 |
| 23 | 0x77137b | 0x77137d | 1 | 2 |
| 24 | 0x77137f | 0x771385 | 1 | 1 |
| 25 | 0x771389 | 0x7713a1 | 2 | 2 |
| 26 | 0x7713a3 | 0x7713b6 | 1 | 2 |
| 27 | 0x7713bc | 0x7713c7 | 1 | 2 |
| 28 | 0x7713c9 | 0x7713cf | 2 | 2 |
| 29 | 0x7713d1 | 0x7713d8 | 1 | 2 |
| 30 | 0x7713da | 0x7713df | 3 | 2 |
| 31 | 0x7713e1 | 0x7713ea | 1 | 1 |
| 32 | 0x7713ed | 0x7713ed | 2 | 1 |
| 33 | 0x7713f0 | 0x7713f8 | 2 | 2 |
| 34 | 0x7713fa | 0x7713ff | 2 | 2 |
| 35 | 0x771401 | 0x77141b | 1 | 2 |
| 36 | 0x771421 | 0x77143a | 2 | 2 |
| 37 | 0x771351 | 0x771358 | 2 | 1 |
| 38 | 0x771440 | 0x771445 | 2 | 2 |
| 39 | 0x771447 | 0x77145d | 1 | 2 |
| 40 | 0x771463 | 0x771468 | 2 | 2 |
| 41 | 0x77146a | 0x77147e | 1 | 2 |
| 42 | 0x771484 | 0x771499 | 1 | 2 |
| 43 | 0x77149f | 0x7714b7 | 2 | 2 |
| 44 | 0x7714bd | 0x7714cd | 1 | 2 |
| 45 | 0x771546 | 0x77155b | 1 | 1 |
| 46 | 0x7714cf | 0x7714dc | 1 | 2 |
| 47 | 0x7714e2 | 0x771506 | 1 | 2 |
| 48 | 0x771508 | 0x77150b | 1 | 1 |
| 49 | 0x77150e | 0x77151f | 2 | 2 |
| 50 | 0x771521 | 0x771536 | 2 | 2 |
| 51 | 0x771538 | 0x771544 | 1 | 1 |
| 52 | 0x77155e | 0x77155e | 2 | 1 |
| 53 | 0x771562 | 0x771565 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 10 |
| `iStack_8` | local | 31 |
| `iVar1` | local | 3 |
| `iVar3` | local | 14 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `puStack_10` | local | 28 |
| `puStack_c` | local | 28 |
| `puVar6` | local | 3 |
| `puVar7` | local | 12 |
| `uStack_14` | local | 34 |
| `uStack_1c` | local | 31 |
| `uStack_40` | local | 32 |
| `uStack_48` | local | 32 |
| `uStack_54` | local | 27 |
| `uVar4` | local | 7 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7839b5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002c0, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002d4, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x783b3a, 8) |
| call_arg | callee: (ram, 0x7707b7, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x783b46, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76ec4d, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077129f["FUN_0077129f"]
    FUN_007839b5_callee["FUN_007839b5"]
    FUN_0077129f -->|"call"| FUN_007839b5_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    operator_new_callee["operator_new"]
    FUN_0077129f -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0077129f -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_0077129f -->|"call"| FUN_00783a03_callee
    FUN_00783b3a_callee["FUN_00783b3a"]
    FUN_0077129f -->|"call"| FUN_00783b3a_callee
    FUN_007707b7_callee["FUN_007707b7"]
    FUN_0077129f -->|"call"| FUN_007707b7_callee
    _memmove_callee["_memmove"]
    FUN_0077129f -->|"call"| _memmove_callee
    FUN_00783b46_callee["FUN_00783b46"]
    FUN_0077129f -->|"call"| FUN_00783b46_callee
    FUN_0076ec4d_callee["FUN_0076ec4d"]
    FUN_0077129f -->|"call"| FUN_0076ec4d_callee
    _free_callee["_free"]
    FUN_0077129f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007839b5` | `—` | `0x7839b5` | `0x7712b2` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7712da` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771327` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x771344` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7713af` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771411` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771430` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771453` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771477` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x771492` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7714b0` | No | No |  |
| `FUN_00783b3a` | `—` | `0x783b3a` | `0x7714c0` | No | No |  |
| `FUN_007707b7` | `—` | `0x7707b7` | `0x7714d2` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x7714f9` | No | No |  |
| `FUN_00783b46` | `—` | `0x783b46` | `0x77152c` | No | No |  |
| `FUN_0076ec4d` | `—` | `0x76ec4d` | `0x771556` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x771565` | No | Yes | _free |
