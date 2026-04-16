# Function: `FUN_004caea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4caea0` |
| **Signature** | `undefined FUN_004caea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x4caea0\n0x4caebc"]
    BB1["Block 1\n0x4cb370\n0x4cb374"]
    BB2["Block 2\n0x4cb3a9\n0x4cb3a9"]
    BB3["Block 3\n0x4cb376\n0x4cb3a7"]
    BB4["Block 4\n0x4cb3ad\n0x4cb3ad"]
    BB5["Block 5\n0x4cb3b0\n0x4cb3b6"]
    BB6["Block 6\n0x4cb3b8\n0x4cb3ca"]
    BB7["Block 7\n0x4cb3e0\n0x4cb3e8"]
    BB8["Block 8\n0x4cb3cc\n0x4cb3de"]
    BB9["Block 9\n0x4cb3eb\n0x4cb40e"]
    BB10["Block 10\n0x4caec3\n0x4caec7"]
    BB11["Block 11\n0x4caef7\n0x4caef7"]
    BB12["Block 12\n0x4caec9\n0x4caef5"]
    BB13["Block 13\n0x4caefb\n0x4caf76"]
    BB14["Block 14\n0x4cb413\n0x4cb413"]
    BB15["Block 15\n0x4cb415\n0x4cb41b"]
    BB16["Block 16\n0x4cb41d\n0x4cb499"]
    BB17["Block 17\n0x4caf77\n0x4caf9c"]
    BB18["Block 18\n0x4cafa2\n0x4cafe4"]
    BB19["Block 19\n0x4caff3\n0x4caff4"]
    BB20["Block 20\n0x4cafe6\n0x4caff1"]
    BB21["Block 21\n0x4caff7\n0x4cb016"]
    BB22["Block 22\n0x4cb01a\n0x4cb05a"]
    BB23["Block 23\n0x4cb05b\n0x4cb075"]
    BB24["Block 24\n0x4cb367\n0x4cb36f"]
    BB25["Block 25\n0x4cb07b\n0x4cb087"]
    BB26["Block 26\n0x4cb0cf\n0x4cb0d2"]
    BB27["Block 27\n0x4cb0d4\n0x4cb0db"]
    BB28["Block 28\n0x4cb0e1\n0x4cb0e1"]
    BB29["Block 29\n0x4cb0e4\n0x4cb0fc"]
    BB30["Block 30\n0x4cb100\n0x4cb111"]
    BB31["Block 31\n0x4cb113\n0x4cb119"]
    BB32["Block 32\n0x4cb120\n0x4cb123"]
    BB33["Block 33\n0x4cb129\n0x4cb12c"]
    BB34["Block 34\n0x4cb130\n0x4cb136"]
    BB35["Block 35\n0x4cb138\n0x4cb17a"]
    BB36["Block 36\n0x4cb180\n0x4cb1c6"]
    BB37["Block 37\n0x4cb1c8\n0x4cb1d4"]
    BB38["Block 38\n0x4cb1da\n0x4cb21f"]
    BB39["Block 39\n0x4cb221\n0x4cb22f"]
    BB40["Block 40\n0x4cb235\n0x4cb27b"]
    BB41["Block 41\n0x4cb27d\n0x4cb28c"]
    BB42["Block 42\n0x4cb28e\n0x4cb2d4"]
    BB43["Block 43\n0x4cb2e9\n0x4cb2e9"]
    BB44["Block 44\n0x4cb2d6\n0x4cb2e5"]
    BB45["Block 45\n0x4cb2ed\n0x4cb301"]
    BB46["Block 46\n0x4cb307\n0x4cb314"]
    BB47["Block 47\n0x4cb316\n0x4cb319"]
    BB48["Block 48\n0x4cb320\n0x4cb335"]
    BB49["Block 49\n0x4cb337\n0x4cb340"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB46
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB36
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4caea0 | 0x4caebc | 0 | 5 |
| 1 | 0x4cb370 | 0x4cb374 | 1 | 2 |
| 2 | 0x4cb3a9 | 0x4cb3a9 | 1 | 1 |
| 3 | 0x4cb376 | 0x4cb3a7 | 1 | 1 |
| 4 | 0x4cb3ad | 0x4cb3ad | 2 | 1 |
| 5 | 0x4cb3b0 | 0x4cb3b6 | 2 | 2 |
| 6 | 0x4cb3b8 | 0x4cb3ca | 1 | 2 |
| 7 | 0x4cb3e0 | 0x4cb3e8 | 1 | 1 |
| 8 | 0x4cb3cc | 0x4cb3de | 1 | 1 |
| 9 | 0x4cb3eb | 0x4cb40e | 2 | 1 |
| 10 | 0x4caec3 | 0x4caec7 | 1 | 2 |
| 11 | 0x4caef7 | 0x4caef7 | 1 | 1 |
| 12 | 0x4caec9 | 0x4caef5 | 1 | 1 |
| 13 | 0x4caefb | 0x4caf76 | 2 | 0 |
| 14 | 0x4cb413 | 0x4cb413 | 1 | 1 |
| 15 | 0x4cb415 | 0x4cb41b | 2 | 2 |
| 16 | 0x4cb41d | 0x4cb499 | 1 | 0 |
| 17 | 0x4caf77 | 0x4caf9c | 1 | 2 |
| 18 | 0x4cafa2 | 0x4cafe4 | 1 | 2 |
| 19 | 0x4caff3 | 0x4caff4 | 1 | 1 |
| 20 | 0x4cafe6 | 0x4caff1 | 1 | 1 |
| 21 | 0x4caff7 | 0x4cb016 | 2 | 1 |
| 22 | 0x4cb01a | 0x4cb05a | 2 | 0 |
| 23 | 0x4cb05b | 0x4cb075 | 1 | 2 |
| 24 | 0x4cb367 | 0x4cb36f | 1 | 0 |
| 25 | 0x4cb07b | 0x4cb087 | 1 | 2 |
| 26 | 0x4cb0cf | 0x4cb0d2 | 1 | 2 |
| 27 | 0x4cb0d4 | 0x4cb0db | 1 | 2 |
| 28 | 0x4cb0e1 | 0x4cb0e1 | 1 | 1 |
| 29 | 0x4cb0e4 | 0x4cb0fc | 2 | 2 |
| 30 | 0x4cb100 | 0x4cb111 | 2 | 2 |
| 31 | 0x4cb113 | 0x4cb119 | 2 | 2 |
| 32 | 0x4cb120 | 0x4cb123 | 1 | 2 |
| 33 | 0x4cb129 | 0x4cb12c | 1 | 1 |
| 34 | 0x4cb130 | 0x4cb136 | 2 | 2 |
| 35 | 0x4cb138 | 0x4cb17a | 1 | 1 |
| 36 | 0x4cb180 | 0x4cb1c6 | 2 | 2 |
| 37 | 0x4cb1c8 | 0x4cb1d4 | 1 | 2 |
| 38 | 0x4cb1da | 0x4cb21f | 2 | 2 |
| 39 | 0x4cb221 | 0x4cb22f | 1 | 2 |
| 40 | 0x4cb235 | 0x4cb27b | 2 | 2 |
| 41 | 0x4cb27d | 0x4cb28c | 1 | 2 |
| 42 | 0x4cb28e | 0x4cb2d4 | 2 | 2 |
| 43 | 0x4cb2e9 | 0x4cb2e9 | 1 | 1 |
| 44 | 0x4cb2d6 | 0x4cb2e5 | 1 | 2 |
| 45 | 0x4cb2ed | 0x4cb301 | 2 | 2 |
| 46 | 0x4cb307 | 0x4cb314 | 5 | 2 |
| 47 | 0x4cb316 | 0x4cb319 | 1 | 1 |
| 48 | 0x4cb320 | 0x4cb335 | 2 | 2 |
| 49 | 0x4cb337 | 0x4cb340 | 2 | 2 |
| 50 | 0x4cb342 | 0x4cb348 | 2 | 2 |
| 51 | 0x4cb089 | 0x4cb08e | 1 | 2 |
| 52 | 0x4cb094 | 0x4cb094 | 1 | 1 |
| 53 | 0x4cb097 | 0x4cb0af | 2 | 2 |
| 54 | 0x4cb0b1 | 0x4cb0c0 | 2 | 2 |
| 55 | 0x4cb0c2 | 0x4cb0c8 | 2 | 2 |
| 56 | 0x4cb34a | 0x4cb34a | 6 | 1 |
| 57 | 0x4cb34f | 0x4cb361 | 2 | 2 |
| 58 | 0x4cb48e | 0x4cb499 | 1 | 0 |
| 59 | 0x4cb367 | 0x4cb36f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_20` | local | 2 |
| `bVar11` | local | 7 |
| `bVar17` | local | 2 |
| `iStack_24` | local | 5 |
| `iStack_28` | local | 5 |
| `iStack_2c` | local | 5 |
| `iStack_30` | local | 5 |
| `iStack_34` | local | 8 |
| `iStack_38` | local | 17 |
| `iStack_40` | local | 6 |
| `iVar14` | local | 13 |
| `iVar3` | local | 22 |
| `iVar7` | local | 9 |
| `param_1` | param | 27 |
| `pbVar6` | local | 6 |
| `piVar12` | local | 1 |
| `piVar16` | local | 19 |
| `piVar2` | local | 9 |
| `puVar13` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `sVar1` | local | 3 |
| `uStack_44` | local | 12 |
| `uStack_48` | local | 10 |
| `uStack_4c` | local | 12 |
| `uStack_50` | local | 1 |
| `uStack_8` | local | 3 |
| `uVar10` | local | 11 |
| `uVar15` | local | 1 |
| `uVar18` | local | 3 |
| `uVar8` | local | 5 |
| `uVar9` | local | 1 |
| `unaff_EBP` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ff070, 8) |
| call_arg | callee: (ram, 0x7fee20, 8) |
| call_arg | callee: (ram, 0x7f5f20, 8) |
| call_arg | callee: (ram, 0x7f5ef0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ff070, 8) |
| call_arg | callee: (ram, 0x7fee20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c9f90, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4ca290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ff070, 8) |
| call_arg | callee: (ram, 0x7fee20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f5ef0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f5ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004caea0["FUN_004caea0"]
    FUN_007ff070_callee["FUN_007ff070"]
    FUN_004caea0 -->|"call"| FUN_007ff070_callee
    FUN_007fee20_callee["FUN_007fee20"]
    FUN_004caea0 -->|"call"| FUN_007fee20_callee
    FUN_007f5f20_callee["FUN_007f5f20"]
    FUN_004caea0 -->|"call"| FUN_007f5f20_callee
    FUN_007f5ef0_callee["FUN_007f5ef0"]
    FUN_004caea0 -->|"call"| FUN_007f5ef0_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    FUN_007ff070_callee["FUN_007ff070"]
    FUN_004caea0 -->|"call"| FUN_007ff070_callee
    FUN_007fee20_callee["FUN_007fee20"]
    FUN_004caea0 -->|"call"| FUN_007fee20_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
    FUN_004c9f90_callee["FUN_004c9f90"]
    FUN_004caea0 -->|"call"| FUN_004c9f90_callee
    FUN_004ca290_callee["FUN_004ca290"]
    FUN_004caea0 -->|"call"| FUN_004ca290_callee
    FUN_007ff070_callee["FUN_007ff070"]
    FUN_004caea0 -->|"call"| FUN_007ff070_callee
    FUN_007fee20_callee["FUN_007fee20"]
    FUN_004caea0 -->|"call"| FUN_007fee20_callee
    None_callee[""]
    FUN_004caea0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ff070` | `—` | `0x7ff070` | `0x4caed9` | No | No |  |
| `FUN_007fee20` | `—` | `0x7fee20` | `0x4caeed` | No | No |  |
| `FUN_007f5f20` | `—` | `0x7f5f20` | `0x4caf03` | No | No |  |
| `FUN_007f5ef0` | `—` | `0x7f5ef0` | `0x4caf0f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caf65` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caf93` | Yes | No |  |
| `FUN_007ff070` | `—` | `0x7ff070` | `0x4cafb8` | No | No |  |
| `FUN_007fee20` | `—` | `0x7fee20` | `0x4cafcc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cafee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4caff4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb03f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb04c` | Yes | No |  |
| `FUN_004c9f90` | `—` | `0x4c9f90` | `0x4cb06b` | No | No |  |
| `FUN_004ca290` | `—` | `0x4ca290` | `0x4cb357` | No | No |  |
| `FUN_007ff070` | `—` | `0x7ff070` | `0x4cb386` | No | No |  |
| `FUN_007fee20` | `—` | `0x7fee20` | `0x4cb39a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb3db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb3e8` | Yes | No |  |
| `FUN_007f5ef0` | `—` | `0x7f5ef0` | `0x4cb427` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb47a` | Yes | No |  |
| `FUN_007f5ef0` | `—` | `0x7f5ef0` | `0x4cb486` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 80 |
| `DAT_00b4e9e4` | `0xb4e9e4` | .data | 103 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb4ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb50a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e4` | — | FUN_004caea0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 7 | 0 |
