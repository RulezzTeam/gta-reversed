# Function: `FUN_012447c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12447c0` |
| **Signature** | `undefined FUN_012447c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x12447c0\n0x12447f0"]
    BB1["Block 1\n0x12447f2\n0x124481b"]
    BB2["Block 2\n0x1244820\n0x124485b"]
    BB3["Block 3\n0x1244886\n0x124488c"]
    BB4["Block 4\n0x12448bd\n0x12448db"]
    BB5["Block 5\n0x12448dd\n0x12448e8"]
    BB6["Block 6\n0x124488e\n0x12448ac"]
    BB7["Block 7\n0x12448ae\n0x12448b9"]
    BB8["Block 8\n0x124485d\n0x1244884"]
    BB9["Block 9\n0x12448ea\n0x12448ed"]
    BB10["Block 10\n0x12448f0\n0x124490c"]
    BB11["Block 11\n0x1244be0\n0x1244c13"]
    BB12["Block 12\n0x1244912\n0x1244946"]
    BB13["Block 13\n0x1244a96\n0x1244ace"]
    BB14["Block 14\n0x1244b3f\n0x1244b5b"]
    BB15["Block 15\n0x1244b5d\n0x1244b75"]
    BB16["Block 16\n0x1244b7a\n0x1244bd6"]
    BB17["Block 17\n0x1244ad0\n0x1244b3a"]
    BB18["Block 18\n0x124494c\n0x1244984"]
    BB19["Block 19\n0x12449f5\n0x1244a11"]
    BB20["Block 20\n0x1244a13\n0x1244a2b"]
    BB21["Block 21\n0x1244a30\n0x1244a8c"]
    BB22["Block 22\n0x1244986\n0x12449f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB10
    BB17 -->|"fallthrough"| BB10
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB10
    BB22 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12447c0 | 0x12447f0 | 0 | 2 |
| 1 | 0x12447f2 | 0x124481b | 1 | 1 |
| 2 | 0x1244820 | 0x124485b | 2 | 2 |
| 3 | 0x1244886 | 0x124488c | 1 | 2 |
| 4 | 0x12448bd | 0x12448db | 1 | 2 |
| 5 | 0x12448dd | 0x12448e8 | 1 | 1 |
| 6 | 0x124488e | 0x12448ac | 1 | 2 |
| 7 | 0x12448ae | 0x12448b9 | 1 | 1 |
| 8 | 0x124485d | 0x1244884 | 1 | 1 |
| 9 | 0x12448ea | 0x12448ed | 5 | 1 |
| 10 | 0x12448f0 | 0x124490c | 5 | 2 |
| 11 | 0x1244be0 | 0x1244c13 | 1 | 0 |
| 12 | 0x1244912 | 0x1244946 | 1 | 2 |
| 13 | 0x1244a96 | 0x1244ace | 1 | 2 |
| 14 | 0x1244b3f | 0x1244b5b | 1 | 2 |
| 15 | 0x1244b5d | 0x1244b75 | 1 | 1 |
| 16 | 0x1244b7a | 0x1244bd6 | 2 | 1 |
| 17 | 0x1244ad0 | 0x1244b3a | 1 | 1 |
| 18 | 0x124494c | 0x1244984 | 1 | 2 |
| 19 | 0x12449f5 | 0x1244a11 | 1 | 2 |
| 20 | 0x1244a13 | 0x1244a2b | 1 | 1 |
| 21 | 0x1244a30 | 0x1244a8c | 2 | 1 |
| 22 | 0x1244986 | 0x12449f0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 71 |
| `iStack_18` | local | 65 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar5` | local | 3 |
| `piVar3` | local | 16 |
| `piVar6` | local | 1 |
| `puStack_c` | local | 77 |
| `puVar4` | local | 30 |
| `puVar7` | local | 11 |
| `pvStack_10` | local | 77 |
| `uStack_8` | local | 78 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245740, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0x1244090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x1245720, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_012447c0["FUN_012447c0"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_012447c0
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_012447c0
    FUN_01245740_callee["FUN_01245740"]
    FUN_012447c0 -->|"call"| FUN_01245740_callee
    basic_string___callee["basic_string<>"]
    FUN_012447c0 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_012447c0 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_012447c0 -->|"call"| __CxxThrowException_8_callee
    FUN_01244090_callee["FUN_01244090"]
    FUN_012447c0 -->|"call"| FUN_01244090_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_012447c0 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_012447c0 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_012447c0 -->|"call"| FUN_01243f40_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012447c0 -->|"call"| FUN_0113f1c0_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_012447c0 -->|"call"| FUN_012434a0_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_012447c0 -->|"call"| FUN_012434a0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_012447c0 -->|"call"| FUN_0113f660_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_012447c0 -->|"call"| FUN_01243f40_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_012447c0 -->|"call"| FUN_01243f40_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012447c0 -->|"call"| FUN_0113f420_callee
    FUN_01245720_callee["FUN_01245720"]
    FUN_012447c0 -->|"call"| FUN_01245720_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012447c0 -->|"call"| FUN_0113f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_012439c0` | `—` | `0x12439c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245740` | `—` | `0x1245740` | `0x12447e2` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x12447fa` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0x124480d` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x124481b` | No | No |  |
| `FUN_01244090` | `—` | `0x1244090` | `0x124483b` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244860` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x124486d` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x124487a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244892` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x12448a2` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x12448b1` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12448c1` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x12448d1` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x12448e0` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12448f4` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12448ff` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244916` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244924` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124492f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x124493a` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244950` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124495b` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244966` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244977` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124498a` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244995` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12449a4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12449b3` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12449be` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12449c9` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12449d8` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12449e3` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12449f9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244a04` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a17` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1244a2b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a34` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244a3f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a4e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a59` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244a64` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a73` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a7e` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x1244a8c` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244a9a` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244aa5` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244ab0` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244ac1` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244ad4` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244adf` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244aee` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244afd` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b08` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244b13` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b22` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b2d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b43` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244b4e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b61` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x1244b75` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b7e` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244b89` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244b98` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244ba3` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244bae` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244bbd` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244bc8` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1244bd6` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244be3` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1244beb` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0x1244bfd` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242c34` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c95` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242cf9` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a79` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ada` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b3e` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
