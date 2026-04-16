# Function: `FUN_00cc0b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0b10` |
| **Signature** | `undefined FUN_00cc0b10(void)` |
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
    BB0["Block 0\n0xcc0b10\n0xcc0b40"]
    BB1["Block 1\n0xcc0b42\n0xcc0b6b"]
    BB2["Block 2\n0xcc0b70\n0xcc0bab"]
    BB3["Block 3\n0xcc0bd6\n0xcc0bdc"]
    BB4["Block 4\n0xcc0c0d\n0xcc0c2b"]
    BB5["Block 5\n0xcc0c2d\n0xcc0c38"]
    BB6["Block 6\n0xcc0bde\n0xcc0bfc"]
    BB7["Block 7\n0xcc0bfe\n0xcc0c09"]
    BB8["Block 8\n0xcc0bad\n0xcc0bd4"]
    BB9["Block 9\n0xcc0c3a\n0xcc0c3d"]
    BB10["Block 10\n0xcc0c40\n0xcc0c5c"]
    BB11["Block 11\n0xcc0f30\n0xcc0f63"]
    BB12["Block 12\n0xcc0c62\n0xcc0c96"]
    BB13["Block 13\n0xcc0de6\n0xcc0e1e"]
    BB14["Block 14\n0xcc0e8f\n0xcc0eab"]
    BB15["Block 15\n0xcc0ead\n0xcc0ec5"]
    BB16["Block 16\n0xcc0eca\n0xcc0f26"]
    BB17["Block 17\n0xcc0e20\n0xcc0e8a"]
    BB18["Block 18\n0xcc0c9c\n0xcc0cd4"]
    BB19["Block 19\n0xcc0d45\n0xcc0d61"]
    BB20["Block 20\n0xcc0d63\n0xcc0d7b"]
    BB21["Block 21\n0xcc0d80\n0xcc0ddc"]
    BB22["Block 22\n0xcc0cd6\n0xcc0d40"]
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
| 0 | 0xcc0b10 | 0xcc0b40 | 0 | 2 |
| 1 | 0xcc0b42 | 0xcc0b6b | 1 | 1 |
| 2 | 0xcc0b70 | 0xcc0bab | 2 | 2 |
| 3 | 0xcc0bd6 | 0xcc0bdc | 1 | 2 |
| 4 | 0xcc0c0d | 0xcc0c2b | 1 | 2 |
| 5 | 0xcc0c2d | 0xcc0c38 | 1 | 1 |
| 6 | 0xcc0bde | 0xcc0bfc | 1 | 2 |
| 7 | 0xcc0bfe | 0xcc0c09 | 1 | 1 |
| 8 | 0xcc0bad | 0xcc0bd4 | 1 | 1 |
| 9 | 0xcc0c3a | 0xcc0c3d | 5 | 1 |
| 10 | 0xcc0c40 | 0xcc0c5c | 5 | 2 |
| 11 | 0xcc0f30 | 0xcc0f63 | 1 | 0 |
| 12 | 0xcc0c62 | 0xcc0c96 | 1 | 2 |
| 13 | 0xcc0de6 | 0xcc0e1e | 1 | 2 |
| 14 | 0xcc0e8f | 0xcc0eab | 1 | 2 |
| 15 | 0xcc0ead | 0xcc0ec5 | 1 | 1 |
| 16 | 0xcc0eca | 0xcc0f26 | 2 | 1 |
| 17 | 0xcc0e20 | 0xcc0e8a | 1 | 1 |
| 18 | 0xcc0c9c | 0xcc0cd4 | 1 | 2 |
| 19 | 0xcc0d45 | 0xcc0d61 | 1 | 2 |
| 20 | 0xcc0d63 | 0xcc0d7b | 1 | 1 |
| 21 | 0xcc0d80 | 0xcc0ddc | 2 | 1 |
| 22 | 0xcc0cd6 | 0xcc0d40 | 1 | 1 |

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
| call_arg | callee: (ram, 0xcc1610, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0xcc21e0, 8) |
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
| call_arg | callee: (ram, 0xcc1600, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0b10["FUN_00cc0b10"]
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_00cc0b10
    FUN_00cc1610_callee["FUN_00cc1610"]
    FUN_00cc0b10 -->|"call"| FUN_00cc1610_callee
    basic_string___callee["basic_string<>"]
    FUN_00cc0b10 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_00cc0b10 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_00cc0b10 -->|"call"| __CxxThrowException_8_callee
    FUN_00cc21e0_callee["FUN_00cc21e0"]
    FUN_00cc0b10 -->|"call"| FUN_00cc21e0_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc0b10 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_00cc0b10 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_00cc0b10 -->|"call"| FUN_01243f40_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc0b10 -->|"call"| FUN_0113f1c0_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_00cc0b10 -->|"call"| FUN_012434a0_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_00cc0b10 -->|"call"| FUN_012434a0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc0b10 -->|"call"| FUN_0113f660_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_00cc0b10 -->|"call"| FUN_01243f40_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_00cc0b10 -->|"call"| FUN_01243f40_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc0b10 -->|"call"| FUN_0113f420_callee
    FUN_00cc1600_callee["FUN_00cc1600"]
    FUN_00cc0b10 -->|"call"| FUN_00cc1600_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_00cc0b10 -->|"call"| FUN_0113f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0750` | `—` | `0xcc0750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc1610` | `—` | `0xcc1610` | `0xcc0b32` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0xcc0b4a` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0xcc0b5d` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0xcc0b6b` | No | No |  |
| `FUN_00cc21e0` | `—` | `0xcc21e0` | `0xcc0b8b` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc0bb0` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc0bbd` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc0bca` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc0be2` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc0bf2` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc0c01` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc0c11` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc0c21` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc0c30` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0c44` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0c4f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0c66` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0c74` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0c7f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc0c8a` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0ca0` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0cab` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc0cb6` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0cc7` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0cda` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0ce5` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0cf4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d03` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d0e` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0d19` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d28` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d33` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d49` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc0d54` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d67` | No | No |  |
| `FUN_00cc1f80` | `—` | `0xcc1f80` | `0xcc0d7b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d84` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0d8f` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0d9e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0da9` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0db4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0dc3` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0dce` | No | No |  |
| `FUN_00cc20b0` | `—` | `0xcc20b0` | `0xcc0ddc` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0dea` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0df5` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc0e00` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0e11` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e24` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0e2f` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0e3e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e4d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e58` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0e63` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e72` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e7d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0e93` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc0e9e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0eb1` | No | No |  |
| `FUN_00cc20b0` | `—` | `0xcc20b0` | `0xcc0ec5` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0ece` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0ed9` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0ee8` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0ef3` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0efe` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0f0d` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0xcc0f18` | No | No |  |
| `FUN_00cc1f80` | `—` | `0xcc1f80` | `0xcc0f26` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc0f33` | No | No |  |
| `FUN_00cc1600` | `—` | `0xcc1600` | `0xcc0f3b` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0xcc0f4d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0804` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0865` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc08c9` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
