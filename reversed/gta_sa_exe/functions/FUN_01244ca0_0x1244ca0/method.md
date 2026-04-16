# Function: `FUN_01244ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244ca0` |
| **Signature** | `undefined FUN_01244ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x1244ca0\n0x1244cd5"]
    BB1["Block 1\n0x1244cd7\n0x1244d00"]
    BB2["Block 2\n0x1244d05\n0x1244d3a"]
    BB3["Block 3\n0x1244d4f\n0x1244d6b"]
    BB4["Block 4\n0x1244d80\n0x1244d99"]
    BB5["Block 5\n0x1244d6d\n0x1244d7e"]
    BB6["Block 6\n0x1244d3c\n0x1244d4d"]
    BB7["Block 7\n0x1244d9c\n0x1244da2"]
    BB8["Block 8\n0x1244ec3\n0x1244f0e"]
    BB9["Block 9\n0x1244f1b\n0x1244f3d"]
    BB10["Block 10\n0x1244f3f\n0x1244f4e"]
    BB11["Block 11\n0x1244f50\n0x1244f99"]
    BB12["Block 12\n0x1244f10\n0x1244f16"]
    BB13["Block 13\n0x1244f9b\n0x1244fa8"]
    BB14["Block 14\n0x1244fb9\n0x1244fd5"]
    BB15["Block 15\n0x1244ff5\n0x124500f"]
    BB16["Block 16\n0x1244fd7\n0x1244ff3"]
    BB17["Block 17\n0x1244faa\n0x1244fb7"]
    BB18["Block 18\n0x1245011\n0x124504e"]
    BB19["Block 19\n0x1244da8\n0x1244dca"]
    BB20["Block 20\n0x1244dcc\n0x1244ddb"]
    BB21["Block 21\n0x1244ddd\n0x1244dea"]
    BB22["Block 22\n0x1244dfb\n0x1244e0c"]
    BB23["Block 23\n0x1244e21\n0x1244e30"]
    BB24["Block 24\n0x1244e0e\n0x1244e1f"]
    BB25["Block 25\n0x1244dec\n0x1244df9"]
    BB26["Block 26\n0x1244e32\n0x1244e3f"]
    BB27["Block 27\n0x1244e41\n0x1244e52"]
    BB28["Block 28\n0x1244e5c\n0x1244e68"]
    BB29["Block 29\n0x1244e54\n0x1244e5a"]
    BB30["Block 30\n0x1244e6b\n0x1244e76"]
    BB31["Block 31\n0x1244e78\n0x1244e85"]
    BB32["Block 32\n0x1244e87\n0x1244e98"]
    BB33["Block 33\n0x1244ea2\n0x1244eae"]
    BB34["Block 34\n0x1244e9a\n0x1244ea0"]
    BB35["Block 35\n0x1244eb1\n0x1244ebc"]
    BB36["Block 36\n0x1245051\n0x1245063"]
    BB37["Block 37\n0x124507c\n0x1245089"]
    BB38["Block 38\n0x124508f\n0x12450a1"]
    BB39["Block 39\n0x12450a7\n0x12450b8"]
    BB40["Block 40\n0x1245255\n0x1245277"]
    BB41["Block 41\n0x1245279\n0x12452b1"]
    BB42["Block 42\n0x12452b4\n0x12452c5"]
    BB43["Block 43\n0x12452d2\n0x12452ef"]
    BB44["Block 44\n0x12452f1\n0x124530e"]
    BB45["Block 45\n0x1245310\n0x1245325"]
    BB46["Block 46\n0x124532a\n0x1245347"]
    BB47["Block 47\n0x1245349\n0x124538c"]
    BB48["Block 48\n0x124538f\n0x12453e2"]
    BB49["Block 49\n0x12452c7\n0x12452cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244ca0 | 0x1244cd5 | 0 | 2 |
| 1 | 0x1244cd7 | 0x1244d00 | 1 | 1 |
| 2 | 0x1244d05 | 0x1244d3a | 2 | 2 |
| 3 | 0x1244d4f | 0x1244d6b | 1 | 2 |
| 4 | 0x1244d80 | 0x1244d99 | 1 | 1 |
| 5 | 0x1244d6d | 0x1244d7e | 1 | 1 |
| 6 | 0x1244d3c | 0x1244d4d | 1 | 1 |
| 7 | 0x1244d9c | 0x1244da2 | 3 | 2 |
| 8 | 0x1244ec3 | 0x1244f0e | 1 | 2 |
| 9 | 0x1244f1b | 0x1244f3d | 1 | 2 |
| 10 | 0x1244f3f | 0x1244f4e | 1 | 1 |
| 11 | 0x1244f50 | 0x1244f99 | 2 | 1 |
| 12 | 0x1244f10 | 0x1244f16 | 1 | 1 |
| 13 | 0x1244f9b | 0x1244fa8 | 2 | 2 |
| 14 | 0x1244fb9 | 0x1244fd5 | 1 | 2 |
| 15 | 0x1244ff5 | 0x124500f | 1 | 1 |
| 16 | 0x1244fd7 | 0x1244ff3 | 1 | 1 |
| 17 | 0x1244faa | 0x1244fb7 | 1 | 1 |
| 18 | 0x1245011 | 0x124504e | 3 | 1 |
| 19 | 0x1244da8 | 0x1244dca | 1 | 2 |
| 20 | 0x1244dcc | 0x1244ddb | 1 | 1 |
| 21 | 0x1244ddd | 0x1244dea | 2 | 2 |
| 22 | 0x1244dfb | 0x1244e0c | 1 | 2 |
| 23 | 0x1244e21 | 0x1244e30 | 1 | 1 |
| 24 | 0x1244e0e | 0x1244e1f | 1 | 1 |
| 25 | 0x1244dec | 0x1244df9 | 1 | 1 |
| 26 | 0x1244e32 | 0x1244e3f | 3 | 2 |
| 27 | 0x1244e41 | 0x1244e52 | 1 | 2 |
| 28 | 0x1244e5c | 0x1244e68 | 1 | 1 |
| 29 | 0x1244e54 | 0x1244e5a | 1 | 1 |
| 30 | 0x1244e6b | 0x1244e76 | 2 | 1 |
| 31 | 0x1244e78 | 0x1244e85 | 2 | 2 |
| 32 | 0x1244e87 | 0x1244e98 | 1 | 2 |
| 33 | 0x1244ea2 | 0x1244eae | 1 | 1 |
| 34 | 0x1244e9a | 0x1244ea0 | 1 | 1 |
| 35 | 0x1244eb1 | 0x1244ebc | 2 | 1 |
| 36 | 0x1245051 | 0x1245063 | 3 | 2 |
| 37 | 0x124507c | 0x1245089 | 2 | 2 |
| 38 | 0x124508f | 0x12450a1 | 1 | 2 |
| 39 | 0x12450a7 | 0x12450b8 | 1 | 2 |
| 40 | 0x1245255 | 0x1245277 | 1 | 2 |
| 41 | 0x1245279 | 0x12452b1 | 1 | 1 |
| 42 | 0x12452b4 | 0x12452c5 | 2 | 2 |
| 43 | 0x12452d2 | 0x12452ef | 1 | 2 |
| 44 | 0x12452f1 | 0x124530e | 1 | 2 |
| 45 | 0x1245310 | 0x1245325 | 1 | 1 |
| 46 | 0x124532a | 0x1245347 | 2 | 2 |
| 47 | 0x1245349 | 0x124538c | 1 | 1 |
| 48 | 0x124538f | 0x12453e2 | 2 | 1 |
| 49 | 0x12452c7 | 0x12452cd | 1 | 1 |
| 50 | 0x12450be | 0x12450e0 | 1 | 2 |
| 51 | 0x12450e2 | 0x124511a | 1 | 1 |
| 52 | 0x124511d | 0x124512e | 2 | 2 |
| 53 | 0x124513b | 0x1245158 | 1 | 2 |
| 54 | 0x124515a | 0x1245177 | 1 | 2 |
| 55 | 0x1245179 | 0x124518e | 1 | 1 |
| 56 | 0x1245193 | 0x12451b0 | 2 | 2 |
| 57 | 0x12451b2 | 0x12451f5 | 1 | 1 |
| 58 | 0x12451f8 | 0x124524b | 2 | 1 |
| 59 | 0x12453e9 | 0x12453f5 | 4 | 1 |
| 60 | 0x124506b | 0x12453e4 | 4 | 1 |
| 61 | 0x12453f8 | 0x124541f | 2 | 2 |
| 62 | 0x1245421 | 0x124542d | 1 | 1 |
| 63 | 0x1245430 | 0x1245449 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `p_Stack_14` | local | 130 |
| `p_Stack_18` | local | 124 |
| `p_Stack_1c` | local | 136 |
| `p_Stack_20` | local | 116 |
| `p_Stack_6c` | local | 3 |
| `p_Stack_70` | local | 3 |
| `p_Var1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 19 |
| `piVar5` | local | 34 |
| `puStack_c` | local | 137 |
| `puVar4` | local | 20 |
| `puVar6` | local | 3 |
| `puVar7` | local | 17 |
| `puVar8` | local | 2 |
| `pvStack_10` | local | 137 |
| `uStack_8` | local | 138 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc1de0, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x1243c40, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x12460c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01244ca0["FUN_01244ca0"]
    FUN_01243d00_caller["FUN_01243d00"]
    FUN_01243d00_caller --> FUN_01244ca0
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01244ca0 -->|"call"| FUN_00e3d3a0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01244ca0 -->|"call"| FUN_012446f0_callee
    basic_string___callee["basic_string<>"]
    FUN_01244ca0 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_01244ca0 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01244ca0 -->|"call"| __CxxThrowException_8_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01244ca0 -->|"call"| FUN_00e3d3a0_callee
    FUN_01243c40_callee["FUN_01243c40"]
    FUN_01244ca0 -->|"call"| FUN_01243c40_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244ca0 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01244ca0 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01244ca0 -->|"call"| FUN_0113f660_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01244ca0 -->|"call"| FUN_0113f660_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01244ca0 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244ca0 -->|"call"| FUN_0113f1c0_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_01244ca0 -->|"call"| FUN_00e3d3a0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01244ca0 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01244ca0 -->|"call"| FUN_0113f420_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01244ca0 -->|"call"| FUN_012446f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243d00` | `—` | `0x1243d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1244cc2` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244cc8` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1244cdf` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc1de0` | `0x1244cf2` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x1244d00` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1244d08` | No | No |  |
| `FUN_01243c40` | `—` | `0x1243c40` | `0x1244d13` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244d22` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244d2d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244d40` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244d53` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244d5e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244d71` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0x1244d83` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244d8f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244dac` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244dbd` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244dd0` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244de0` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244def` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244dff` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244e12` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244e25` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x1244e35` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244e45` | No | No |  |
| `FUN_012460c0` | `—` | `0x12460c0` | `0x1244e60` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0x1244e6e` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x1244e7b` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244e8b` | No | No |  |
| `FUN_01246080` | `—` | `0x1246080` | `0x1244ea6` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0x1244eb4` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244ec7` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244ed2` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244ee3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244ef1` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244f01` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244f1f` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1244f30` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244f43` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244f54` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244f65` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244f73` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1244f83` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244f8e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244f9e` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244fad` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244fbd` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244fc8` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244fdb` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244fe6` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244ff9` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245004` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245015` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1245023` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245033` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245040` | No | No |  |
| `FUN_00cc2a80` | `—` | `0xcc2a80` | `0x1245049` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245055` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124506f` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x124507f` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245093` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12450ab` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12450c2` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12450d3` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12450e6` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12450f5` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245107` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245110` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245121` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x124513f` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124514a` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124515e` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245169` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124517d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245197` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12451a2` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12451b6` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12451c1` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12451d0` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x12451e2` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12451eb` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12451fc` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124520a` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124521a` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245229` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245234` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245246` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245259` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124526a` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124527d` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x124528c` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x124529e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12452a7` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12452b8` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12452d6` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12452e1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12452f5` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245300` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245314` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x124532e` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245339` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124534d` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245358` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245367` | No | No |  |
| `FUN_01243e10` | `—` | `0x1243e10` | `0x1245379` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1245382` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x1245393` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12453a1` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12453b1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12453c0` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12453cb` | No | No |  |
| `FUN_01243f60` | `—` | `0x1243f60` | `0x12453dd` | No | No |  |
| `FUN_01245720` | `—` | `0x1245720` | `0x12453ed` | No | No |  |
| `destroy` | `std::allocator<struct_std::_Container_proxy>` | `0x1246180` | `0x1245402` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x1245413` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243d85` | FUN_01243d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
