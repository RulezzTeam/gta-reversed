# Function: `_memcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b060` |
| **Signature** | `void * _memcpy(void * _Dst, void * _Src, size_t _Size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 _memcpy
 _memmove

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Src | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x115b060\n0x115b076"]
    BB1["Block 1\n0x115b078\n0x115b07a"]
    BB2["Block 2\n0x115b1fc\n0x115b20a"]
    BB3["Block 3\n0x115b230\n0x115b248"]
    BB4["Block 4\n0x115b23c\n0x115b241"]
    BB5["Block 5\n0x115b2a8\n0x115b2c8"]
    BB6["Block 6\n0x115b2cf\n0x115b2cf"]
    BB7["Block 7\n0x115b2cf\n0x115b2cf"]
    BB8["Block 8\n0x115b2d1\n0x115b2d2"]
    BB9["Block 9\n0x115b358\n0x115b35e"]
    BB10["Block 10\n0x115b280\n0x115b29a"]
    BB11["Block 11\n0x115b29d\n0x115b29d"]
    BB12["Block 12\n0x115b29d\n0x115b29d"]
    BB13["Block 13\n0x115b29f\n0x115b2a0"]
    BB14["Block 14\n0x115b358\n0x115b35e"]
    BB15["Block 15\n0x115b25c\n0x115b270"]
    BB16["Block 16\n0x115b273\n0x115b273"]
    BB17["Block 17\n0x115b273\n0x115b273"]
    BB18["Block 18\n0x115b275\n0x115b276"]
    BB19["Block 19\n0x115b358\n0x115b35e"]
    BB20["Block 20\n0x115b20c\n0x115b215"]
    BB21["Block 21\n0x115b218\n0x115b218"]
    BB22["Block 22\n0x115b218\n0x115b218"]
    BB23["Block 23\n0x115b21a\n0x115b21b"]
    BB24["Block 24\n0x115b358\n0x115b35e"]
    BB25["Block 25\n0x115b224\n0x115b226"]
    BB26["Block 26\n0x115b2fc\n0x115b300"]
    BB27["Block 27\n0x115b304\n0x115b308"]
    BB28["Block 28\n0x115b30c\n0x115b310"]
    BB29["Block 29\n0x115b314\n0x115b318"]
    BB30["Block 30\n0x115b31c\n0x115b320"]
    BB31["Block 31\n0x115b324\n0x115b328"]
    BB32["Block 32\n0x115b32c\n0x115b33d"]
    BB33["Block 33\n0x115b33f\n0x115b33f"]
    BB34["Block 34\n0x115b384\n0x115b39c"]
    BB35["Block 35\n0x115b370\n0x115b382"]
    BB36["Block 36\n0x115b360\n0x115b36c"]
    BB37["Block 37\n0x115b358\n0x115b35e"]
    BB38["Block 38\n0x115b080\n0x115b086"]
    BB39["Block 39\n0x115b09c\n0x115b0b4"]
    BB40["Block 40\n0x115b0a8\n0x115b0ad"]
    BB41["Block 41\n0x115b120\n0x115b132"]
    BB42["Block 42\n0x115b134\n0x115b134"]
    BB43["Block 43\n0x115b134\n0x115b134"]
    BB44["Block 44\n0x115b136\n0x115b136"]
    BB45["Block 45\n0x115b1bc\n0x115b1c2"]
    BB46["Block 46\n0x115b0fc\n0x115b114"]
    BB47["Block 47\n0x115b116\n0x115b116"]
    BB48["Block 48\n0x115b116\n0x115b116"]
    BB49["Block 49\n0x115b118\n0x115b118"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"switch case"| BB37
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB35
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"switch case"| BB37
    BB8 -->|"switch case"| BB36
    BB8 -->|"switch case"| BB35
    BB8 -->|"switch case"| BB34
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB36
    BB13 -->|"switch case"| BB35
    BB13 -->|"switch case"| BB34
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"switch case"| BB37
    BB23 -->|"switch case"| BB36
    BB23 -->|"switch case"| BB35
    BB23 -->|"switch case"| BB34
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB38 -->|"branch false"| BB39
    BB39 -->|"switch case"| BB40
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b060 | 0x115b076 | 0 | 2 |
| 1 | 0x115b078 | 0x115b07a | 1 | 2 |
| 2 | 0x115b1fc | 0x115b20a | 1 | 2 |
| 3 | 0x115b230 | 0x115b248 | 1 | 5 |
| 4 | 0x115b23c | 0x115b241 | 1 | 3 |
| 5 | 0x115b2a8 | 0x115b2c8 | 1 | 2 |
| 6 | 0x115b2cf | 0x115b2cf | 2 | 2 |
| 7 | 0x115b2cf | 0x115b2cf | 1 | 1 |
| 8 | 0x115b2d1 | 0x115b2d2 | 1 | 4 |
| 9 | 0x115b358 | 0x115b35e | 1 | 0 |
| 10 | 0x115b280 | 0x115b29a | 1 | 2 |
| 11 | 0x115b29d | 0x115b29d | 2 | 2 |
| 12 | 0x115b29d | 0x115b29d | 1 | 1 |
| 13 | 0x115b29f | 0x115b2a0 | 1 | 4 |
| 14 | 0x115b358 | 0x115b35e | 1 | 0 |
| 15 | 0x115b25c | 0x115b270 | 1 | 2 |
| 16 | 0x115b273 | 0x115b273 | 2 | 2 |
| 17 | 0x115b273 | 0x115b273 | 1 | 1 |
| 18 | 0x115b275 | 0x115b276 | 1 | 4 |
| 19 | 0x115b358 | 0x115b35e | 1 | 0 |
| 20 | 0x115b20c | 0x115b215 | 1 | 2 |
| 21 | 0x115b218 | 0x115b218 | 2 | 2 |
| 22 | 0x115b218 | 0x115b218 | 1 | 1 |
| 23 | 0x115b21a | 0x115b21b | 1 | 4 |
| 24 | 0x115b358 | 0x115b35e | 1 | 0 |
| 25 | 0x115b224 | 0x115b226 | 4 | 8 |
| 26 | 0x115b2fc | 0x115b300 | 1 | 1 |
| 27 | 0x115b304 | 0x115b308 | 2 | 1 |
| 28 | 0x115b30c | 0x115b310 | 2 | 1 |
| 29 | 0x115b314 | 0x115b318 | 2 | 1 |
| 30 | 0x115b31c | 0x115b320 | 2 | 1 |
| 31 | 0x115b324 | 0x115b328 | 2 | 1 |
| 32 | 0x115b32c | 0x115b33d | 2 | 1 |
| 33 | 0x115b33f | 0x115b33f | 2 | 4 |
| 34 | 0x115b384 | 0x115b39c | 6 | 0 |
| 35 | 0x115b370 | 0x115b382 | 6 | 0 |
| 36 | 0x115b360 | 0x115b36c | 6 | 0 |
| 37 | 0x115b358 | 0x115b35e | 2 | 0 |
| 38 | 0x115b080 | 0x115b086 | 2 | 2 |
| 39 | 0x115b09c | 0x115b0b4 | 1 | 5 |
| 40 | 0x115b0a8 | 0x115b0ad | 1 | 3 |
| 41 | 0x115b120 | 0x115b132 | 1 | 2 |
| 42 | 0x115b134 | 0x115b134 | 2 | 2 |
| 43 | 0x115b134 | 0x115b134 | 1 | 1 |
| 44 | 0x115b136 | 0x115b136 | 1 | 4 |
| 45 | 0x115b1bc | 0x115b1c2 | 1 | 0 |
| 46 | 0x115b0fc | 0x115b114 | 1 | 2 |
| 47 | 0x115b116 | 0x115b116 | 2 | 2 |
| 48 | 0x115b116 | 0x115b116 | 1 | 1 |
| 49 | 0x115b118 | 0x115b118 | 1 | 4 |
| 50 | 0x115b1bc | 0x115b1c2 | 1 | 0 |
| 51 | 0x115b0d0 | 0x115b0ee | 1 | 2 |
| 52 | 0x115b0f0 | 0x115b0f0 | 2 | 2 |
| 53 | 0x115b0f0 | 0x115b0f0 | 1 | 1 |
| 54 | 0x115b0f2 | 0x115b0f2 | 1 | 4 |
| 55 | 0x115b1bc | 0x115b1c2 | 1 | 0 |
| 56 | 0x115b088 | 0x115b091 | 1 | 2 |
| 57 | 0x115b093 | 0x115b093 | 2 | 2 |
| 58 | 0x115b093 | 0x115b093 | 1 | 1 |
| 59 | 0x115b095 | 0x115b095 | 1 | 4 |
| 60 | 0x115b1bc | 0x115b1c2 | 1 | 0 |
| 61 | 0x115b0bc | 0x115b0bc | 4 | 8 |
| 62 | 0x115b160 | 0x115b164 | 1 | 1 |
| 63 | 0x115b168 | 0x115b16c | 2 | 1 |
| 64 | 0x115b170 | 0x115b174 | 2 | 1 |
| 65 | 0x115b178 | 0x115b17c | 2 | 1 |
| 66 | 0x115b180 | 0x115b184 | 2 | 1 |
| 67 | 0x115b188 | 0x115b18c | 2 | 1 |
| 68 | 0x115b190 | 0x115b1a1 | 2 | 1 |
| 69 | 0x115b1a3 | 0x115b1a3 | 2 | 4 |
| 70 | 0x115b1e4 | 0x115b1fa | 6 | 0 |
| 71 | 0x115b1d0 | 0x115b1e0 | 6 | 0 |
| 72 | 0x115b1c4 | 0x115b1ce | 6 | 0 |
| 73 | 0x115b1bc | 0x115b1c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 1 |
| `_Src` | param | 22 |
| `puVar3` | local | 42 |
| `puVar4` | local | 18 |
| `uVar1` | local | 28 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Src | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000475, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000441, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000041d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000565, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000054d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000525, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _memcpy["_memcpy"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> _memcpy
    FUN_011569c0_caller["FUN_011569c0"]
    FUN_011569c0_caller --> _memcpy
    FUN_01153b90_caller["FUN_01153b90"]
    FUN_01153b90_caller --> _memcpy
    FUN_012443a0_caller["FUN_012443a0"]
    FUN_012443a0_caller --> _memcpy
    FUN_012a5010_caller["FUN_012a5010"]
    FUN_012a5010_caller --> _memcpy
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> _memcpy
    FUN_01134cb0_caller["FUN_01134cb0"]
    FUN_01134cb0_caller --> _memcpy
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> _memcpy
    FUN_0108ada0_caller["FUN_0108ada0"]
    FUN_0108ada0_caller --> _memcpy
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> _memcpy
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> _memcpy
    FUN_01024750_caller["FUN_01024750"]
    FUN_01024750_caller --> _memcpy
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> _memcpy
    FUN_0108a160_caller["FUN_0108a160"]
    FUN_0108a160_caller --> _memcpy
    FUN_00e3d3b0_caller["FUN_00e3d3b0"]
    FUN_00e3d3b0_caller --> _memcpy
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> _memcpy
    FUN_011d2da0_caller["FUN_011d2da0"]
    FUN_011d2da0_caller --> _memcpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_011569c0` | `—` | `0x11569c0` |
| `FUN_01153b90` | `—` | `0x1153b90` |
| `FUN_012443a0` | `—` | `0x12443a0` |
| `FUN_012a5010` | `—` | `0x12a5010` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_01134cb0` | `—` | `0x1134cb0` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_0108ada0` | `—` | `0x108ada0` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |
| `FUN_01024750` | `—` | `0x1024750` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_0108a160` | `—` | `0x108a160` |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_011d2da0` | `—` | `0x11d2da0` |
| `FUN_0115c9cb` | `—` | `0x115c9cb` |
| `FUN_01097020` | `—` | `0x1097020` |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_01093d70` | `—` | `0x1093d70` |
| `FUN_012a4ab0` | `—` | `0x12a4ab0` |
| `FUN_00e3cdb0` | `—` | `0xe3cdb0` |
| `FUN_01244490` | `—` | `0x1244490` |
| `FUN_00e3c670` | `—` | `0xe3c670` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_012a5350` | `—` | `0x12a5350` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_012aa4e0` | `—` | `0x12aa4e0` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_00e3c7a0` | `—` | `0xe3c7a0` |
| `FUN_01167330` | `—` | `0x1167330` |
| `FUN_011685a0` | `—` | `0x11685a0` |
| `FUN_01095dc0` | `—` | `0x1095dc0` |
| `FUN_01153fa0` | `—` | `0x1153fa0` |
| `FUN_01093420` | `—` | `0x1093420` |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01135c50` | `—` | `0x1135c50` |
| `FUN_0108a480` | `—` | `0x108a480` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_012a38f0` | `—` | `0x12a38f0` |
| `FUN_0108a030` | `—` | `0x108a030` |
| `FUN_00cc3330` | `—` | `0xcc3330` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_00e3cca0` | `—` | `0xe3cca0` |
| `FUN_01093f80` | `—` | `0x1093f80` |
| `FUN_01095350` | `—` | `0x1095350` |
| `FUN_012a4d40` | `—` | `0x12a4d40` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `_realloc` | `—` | `0x115fbea` |
| `FUN_0115c6be` | `—` | `0x115c6be` |
| `FUN_0108a3a0` | `—` | `0x108a3a0` |
| `FUN_00e3c6e0` | `—` | `0xe3c6e0` |
| `FUN_00e3c870` | `—` | `0xe3c870` |
| `FUN_010933b0` | `—` | `0x10933b0` |
| `copy` | `std::char_traits<char>` | `0xcc1250` |
| `FUN_0116b390` | `—` | `0x116b390` |
| `FUN_0107d0b0` | `—` | `0x107d0b0` |
| `FUN_0114d2c0` | `—` | `0x114d2c0` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01093860` | `—` | `0x1093860` |
| `FUN_01243240` | `—` | `0x1243240` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_00e3c1b0` | `—` | `0xe3c1b0` |
| `FUN_01167200` | `—` | `0x1167200` |
| `FUN_0108b590` | `—` | `0x108b590` |
| `FUN_010932f0` | `—` | `0x10932f0` |
| `FUN_01242ec0` | `—` | `0x1242ec0` |
| `FUN_01093500` | `—` | `0x1093500` |
| `FUN_0116b290` | `—` | `0x116b290` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_01153f10` | `—` | `0x1153f10` |
| `FUN_01095130` | `—` | `0x1095130` |
| `FUN_00e3c710` | `—` | `0xe3c710` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_01095730` | `—` | `0x1095730` |
| `FUN_01153e60` | `—` | `0x1153e60` |
| `FUN_0114c080` | `—` | `0x114c080` |
| `FUN_01089f60` | `—` | `0x1089f60` |

## Reference Graph

**Incoming:** 165 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137f1f` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138093` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134d16` | FUN_01134cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134d94` | FUN_01134cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc125f` | std::char_traits<char>::copy | char_traits<char> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbff42` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3369` | FUN_00cc3330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c71d` | FUN_0115c6be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1167284` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116729d` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11672dd` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116731b` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11673f6` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a3d8` | FUN_0108a3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a3f0` | FUN_0108a3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5652a` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd565b9` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd567a2` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a4d7` | FUN_0108a480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a4ef` | FUN_0108a480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c684` | FUN_00e3c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108ae2b` | FUN_0108ada0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b620` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b642` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b675` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56dcb` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56e53` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5703b` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5757b` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57603` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd577eb` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57d2d` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57db5` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57f9d` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244447` | FUN_012443a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cd4b` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3ceb0` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d4a3` | FUN_00e3d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c230` | FUN_00e3c1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c6f4` | FUN_00e3c6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c77b` | FUN_00e3c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c80b` | FUN_00e3c7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c89a` | FUN_00e3c870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1015fba` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016088` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016114` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10161ed` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10163af` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10164bd` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10164cf` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x101659a` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093388` | FUN_010932f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3fd4` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ca2a` | FUN_0115c9cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022a21` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022aa9` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022c91` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022fa5` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023a0e` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023a96` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023c7e` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023f92` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024503` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10248c8` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c98d` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c9a4` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c9bc` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c9d1` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c9fe` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ca3f` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ca91` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce02` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce27` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cee0` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cf33` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cf74` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cfca` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d010` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d04b` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d083` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d106` | FUN_0107d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11685be` | FUN_011685a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168616` | FUN_011685a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d9be` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107da46` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dc2e` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dfb5` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e15e` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e1e6` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e3ce` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b2c8` | FUN_0116b290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b4a3` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b4ba` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153eef` | FUN_01153e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d3d9` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d451` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d616` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d69e` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d880` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153f80` | FUN_01153f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115401d` | FUN_01153fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136033` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11360da` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113618c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113623d` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11362f0` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11363a2` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136453` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136506` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11365b8` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136669` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113671c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11367ce` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135de3` | FUN_01135c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a01b` | FUN_01089f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a0e1` | FUN_0108a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a1b8` | FUN_0108a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a292` | FUN_0108a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a2b4` | FUN_0108a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10933c8` | FUN_010933b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093438` | FUN_01093420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093583` | FUN_01093500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10938f0` | FUN_01093860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093e12` | FUN_01093d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093fec` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093ffe` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094010` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095196` | FUN_01095130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095273` | FUN_01095130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109547b` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109549f` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095568` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109558f` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10958ef` | FUN_01095730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10970b0` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095ee2` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f55` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f67` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f79` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140d23` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140d42` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140e45` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140e64` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4b2f` | FUN_012a4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4de9` | FUN_012a4d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5085` | FUN_012a5010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a53b0` | FUN_012a5350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c168` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153ce8` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153d92` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156a33` | FUN_011569c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156a67` | FUN_011569c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156a83` | FUN_011569c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d28f7` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2de5` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9f5d` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa4fe` | FUN_012aa4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244590` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124216b` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423d7` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242f40` | FUN_01242ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243265` | FUN_01243240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a392e` | FUN_012a38f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fc77` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fcbf` | _realloc | — | UNCONDITIONAL_CALL | Yes | Yes |
