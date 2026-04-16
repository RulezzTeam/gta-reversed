# Function: `FUN_004bdb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bdb80` |
| **Signature** | `undefined FUN_004bdb80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 149 | **Edges:** 238

```mermaid
flowchart TD
    BB0["Block 0\n0x4bdb80\n0x4bdbb0"]
    BB1["Block 1\n0x4be7b2\n0x4be7c9"]
    BB2["Block 2\n0x4bdbb6\n0x4bdbce"]
    BB3["Block 3\n0x4bdbd0\n0x4bdbd0"]
    BB4["Block 4\n0x4bdbd3\n0x4bdbdc"]
    BB5["Block 5\n0x4bdbde\n0x4bdbde"]
    BB6["Block 6\n0x4bdbe1\n0x4bdc67"]
    BB7["Block 7\n0x4be05d\n0x4be064"]
    BB8["Block 8\n0x4be313\n0x4be316"]
    BB9["Block 9\n0x4be318\n0x4be31b"]
    BB10["Block 10\n0x4be31d\n0x4be320"]
    BB11["Block 11\n0x4be326\n0x4be329"]
    BB12["Block 12\n0x4be32f\n0x4be332"]
    BB13["Block 13\n0x4be334\n0x4be336"]
    BB14["Block 14\n0x4be33c\n0x4be33f"]
    BB15["Block 15\n0x4be341\n0x4be344"]
    BB16["Block 16\n0x4be346\n0x4be349"]
    BB17["Block 17\n0x4be34f\n0x4be355"]
    BB18["Block 18\n0x4be35b\n0x4be35e"]
    BB19["Block 19\n0x4be360\n0x4be363"]
    BB20["Block 20\n0x4be365\n0x4be37b"]
    BB21["Block 21\n0x4be37d\n0x4be391"]
    BB22["Block 22\n0x4be3cc\n0x4be3da"]
    BB23["Block 23\n0x4be393\n0x4be39e"]
    BB24["Block 24\n0x4be3dc\n0x4be3f3"]
    BB25["Block 25\n0x4be3a0\n0x4be3be"]
    BB26["Block 26\n0x4be424\n0x4be424"]
    BB27["Block 27\n0x4be3c0\n0x4be3ca"]
    BB28["Block 28\n0x4be426\n0x4be45f"]
    BB29["Block 29\n0x4be465\n0x4be48b"]
    BB30["Block 30\n0x4be4a5\n0x4be4b2"]
    BB31["Block 31\n0x4be48d\n0x4be4a0"]
    BB32["Block 32\n0x4be58d\n0x4be597"]
    BB33["Block 33\n0x4be720\n0x4be722"]
    BB34["Block 34\n0x4be724\n0x4be73f"]
    BB35["Block 35\n0x4be74e\n0x4be74e"]
    BB36["Block 36\n0x4be741\n0x4be74c"]
    BB37["Block 37\n0x4be750\n0x4be76c"]
    BB38["Block 38\n0x4be59d\n0x4be59f"]
    BB39["Block 39\n0x4be5a5\n0x4be5bb"]
    BB40["Block 40\n0x4be5bd\n0x4be5d1"]
    BB41["Block 41\n0x4be60c\n0x4be61a"]
    BB42["Block 42\n0x4be5d3\n0x4be5de"]
    BB43["Block 43\n0x4be61c\n0x4be63e"]
    BB44["Block 44\n0x4be3fe\n0x4be400"]
    BB45["Block 45\n0x4be406\n0x4be41f"]
    BB46["Block 46\n0x4be5e0\n0x4be5fe"]
    BB47["Block 47\n0x4be659\n0x4be659"]
    BB48["Block 48\n0x4be600\n0x4be60a"]
    BB49["Block 49\n0x4be65b\n0x4be6aa"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB44
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 99 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bdb80 | 0x4bdbb0 | 0 | 2 |
| 1 | 0x4be7b2 | 0x4be7c9 | 1 | 0 |
| 2 | 0x4bdbb6 | 0x4bdbce | 1 | 2 |
| 3 | 0x4bdbd0 | 0x4bdbd0 | 1 | 1 |
| 4 | 0x4bdbd3 | 0x4bdbdc | 2 | 2 |
| 5 | 0x4bdbde | 0x4bdbde | 1 | 1 |
| 6 | 0x4bdbe1 | 0x4bdc67 | 2 | 2 |
| 7 | 0x4be05d | 0x4be064 | 1 | 2 |
| 8 | 0x4be313 | 0x4be316 | 1 | 2 |
| 9 | 0x4be318 | 0x4be31b | 1 | 2 |
| 10 | 0x4be31d | 0x4be320 | 2 | 2 |
| 11 | 0x4be326 | 0x4be329 | 1 | 2 |
| 12 | 0x4be32f | 0x4be332 | 2 | 2 |
| 13 | 0x4be334 | 0x4be336 | 1 | 2 |
| 14 | 0x4be33c | 0x4be33f | 2 | 2 |
| 15 | 0x4be341 | 0x4be344 | 1 | 2 |
| 16 | 0x4be346 | 0x4be349 | 1 | 2 |
| 17 | 0x4be34f | 0x4be355 | 3 | 2 |
| 18 | 0x4be35b | 0x4be35e | 1 | 2 |
| 19 | 0x4be360 | 0x4be363 | 1 | 2 |
| 20 | 0x4be365 | 0x4be37b | 2 | 2 |
| 21 | 0x4be37d | 0x4be391 | 1 | 2 |
| 22 | 0x4be3cc | 0x4be3da | 2 | 2 |
| 23 | 0x4be393 | 0x4be39e | 1 | 2 |
| 24 | 0x4be3dc | 0x4be3f3 | 2 | 1 |
| 25 | 0x4be3a0 | 0x4be3be | 3 | 2 |
| 26 | 0x4be424 | 0x4be424 | 1 | 1 |
| 27 | 0x4be3c0 | 0x4be3ca | 1 | 1 |
| 28 | 0x4be426 | 0x4be45f | 2 | 2 |
| 29 | 0x4be465 | 0x4be48b | 1 | 2 |
| 30 | 0x4be4a5 | 0x4be4b2 | 1 | 1 |
| 31 | 0x4be48d | 0x4be4a0 | 1 | 1 |
| 32 | 0x4be58d | 0x4be597 | 2 | 2 |
| 33 | 0x4be720 | 0x4be722 | 1 | 2 |
| 34 | 0x4be724 | 0x4be73f | 1 | 2 |
| 35 | 0x4be74e | 0x4be74e | 1 | 1 |
| 36 | 0x4be741 | 0x4be74c | 1 | 1 |
| 37 | 0x4be750 | 0x4be76c | 2 | 1 |
| 38 | 0x4be59d | 0x4be59f | 1 | 2 |
| 39 | 0x4be5a5 | 0x4be5bb | 1 | 2 |
| 40 | 0x4be5bd | 0x4be5d1 | 1 | 2 |
| 41 | 0x4be60c | 0x4be61a | 2 | 2 |
| 42 | 0x4be5d3 | 0x4be5de | 1 | 2 |
| 43 | 0x4be61c | 0x4be63e | 2 | 1 |
| 44 | 0x4be3fe | 0x4be400 | 2 | 2 |
| 45 | 0x4be406 | 0x4be41f | 1 | 1 |
| 46 | 0x4be5e0 | 0x4be5fe | 2 | 2 |
| 47 | 0x4be659 | 0x4be659 | 1 | 1 |
| 48 | 0x4be600 | 0x4be60a | 1 | 1 |
| 49 | 0x4be65b | 0x4be6aa | 2 | 1 |
| 50 | 0x4be6d5 | 0x4be6f0 | 1 | 2 |
| 51 | 0x4be6ff | 0x4be6ff | 1 | 1 |
| 52 | 0x4be6f2 | 0x4be6fd | 1 | 1 |
| 53 | 0x4be701 | 0x4be71e | 2 | 1 |
| 54 | 0x4be76d | 0x4be785 | 2 | 1 |
| 55 | 0x4be06a | 0x4be06d | 1 | 2 |
| 56 | 0x4be06f | 0x4be071 | 1 | 2 |
| 57 | 0x4be077 | 0x4be07d | 2 | 2 |
| 58 | 0x4be13e | 0x4be183 | 1 | 1 |
| 59 | 0x4be083 | 0x4be08c | 1 | 2 |
| 60 | 0x4be08e | 0x4be099 | 1 | 2 |
| 61 | 0x4be09b | 0x4be0d2 | 1 | 2 |
| 62 | 0x4be0fa | 0x4be0fa | 1 | 1 |
| 63 | 0x4be0d4 | 0x4be0f8 | 1 | 1 |
| 64 | 0x4be0fc | 0x4be107 | 2 | 1 |
| 65 | 0x4be10b | 0x4be124 | 3 | 1 |
| 66 | 0x4be188 | 0x4be18b | 1 | 2 |
| 67 | 0x4be4b7 | 0x4be4ba | 4 | 2 |
| 68 | 0x4be4bc | 0x4be4be | 1 | 2 |
| 69 | 0x4be4c4 | 0x4be4c7 | 2 | 2 |
| 70 | 0x4be4c9 | 0x4be4cc | 1 | 2 |
| 71 | 0x4be4ce | 0x4be4d1 | 1 | 2 |
| 72 | 0x4be4d7 | 0x4be4dd | 3 | 2 |
| 73 | 0x4be4e3 | 0x4be501 | 1 | 2 |
| 74 | 0x4be50f | 0x4be50f | 1 | 1 |
| 75 | 0x4be503 | 0x4be50d | 1 | 1 |
| 76 | 0x4be511 | 0x4be54c | 2 | 2 |
| 77 | 0x4be552 | 0x4be576 | 1 | 1 |
| 78 | 0x4be6b5 | 0x4be6b7 | 2 | 2 |
| 79 | 0x4be57b | 0x4be588 | 1 | 1 |
| 80 | 0x4be6bd | 0x4be6d0 | 1 | 1 |
| 81 | 0x4be191 | 0x4be197 | 1 | 2 |
| 82 | 0x4be29c | 0x4be2a2 | 1 | 2 |
| 83 | 0x4be2a8 | 0x4be2e2 | 1 | 1 |
| 84 | 0x4be19d | 0x4be1b2 | 1 | 2 |
| 85 | 0x4be1b4 | 0x4be1f1 | 1 | 2 |
| 86 | 0x4be21c | 0x4be21c | 1 | 1 |
| 87 | 0x4be1f3 | 0x4be21a | 1 | 1 |
| 88 | 0x4be21e | 0x4be225 | 2 | 1 |
| 89 | 0x4be229 | 0x4be270 | 2 | 2 |
| 90 | 0x4be28b | 0x4be297 | 1 | 1 |
| 91 | 0x4be272 | 0x4be286 | 1 | 1 |
| 92 | 0x4bdc6d | 0x4bdc8a | 1 | 2 |
| 93 | 0x4bdc9a | 0x4bdc9a | 1 | 1 |
| 94 | 0x4bdc8c | 0x4bdc98 | 1 | 1 |
| 95 | 0x4bdca2 | 0x4bdca9 | 2 | 2 |
| 96 | 0x4bdcab | 0x4bdcbf | 1 | 2 |
| 97 | 0x4bdcc1 | 0x4bdcc1 | 1 | 1 |
| 98 | 0x4bdcc7 | 0x4bdccb | 2 | 2 |
| 99 | 0x4bdccd | 0x4bdccd | 1 | 1 |
| 100 | 0x4bdcd3 | 0x4bdcde | 3 | 2 |
| 101 | 0x4bdcfe | 0x4bdd04 | 1 | 2 |
| 102 | 0x4bdfd2 | 0x4bdfd5 | 1 | 2 |
| 103 | 0x4bdfd7 | 0x4bdfda | 1 | 2 |
| 104 | 0x4bdfe0 | 0x4be032 | 2 | 2 |
| 105 | 0x4be038 | 0x4be058 | 1 | 1 |
| 106 | 0x4bdd0a | 0x4bdd0d | 1 | 2 |
| 107 | 0x4bdd0f | 0x4bdd12 | 1 | 2 |
| 108 | 0x4bdd18 | 0x4bdd1e | 2 | 2 |
| 109 | 0x4bddee | 0x4bddf6 | 1 | 2 |
| 110 | 0x4bddf8 | 0x4bddfe | 1 | 2 |
| 111 | 0x4bde04 | 0x4bde14 | 1 | 2 |
| 112 | 0x4bdd24 | 0x4bdd3e | 1 | 2 |
| 113 | 0x4bdd44 | 0x4bdd5e | 1 | 2 |
| 114 | 0x4bdd97 | 0x4bdda2 | 1 | 2 |
| 115 | 0x4bdda4 | 0x4bddbf | 1 | 2 |
| 116 | 0x4bdddc | 0x4bddec | 1 | 1 |
| 117 | 0x4bddc1 | 0x4bddda | 1 | 1 |
| 118 | 0x4bdd60 | 0x4bdd92 | 1 | 1 |
| 119 | 0x4bde1a | 0x4bde75 | 7 | 2 |
| 120 | 0x4bde7b | 0x4bde7d | 1 | 2 |
| 121 | 0x4bde83 | 0x4bde88 | 1 | 2 |
| 122 | 0x4bde8e | 0x4bde94 | 1 | 2 |
| 123 | 0x4bde9a | 0x4bde9c | 1 | 2 |
| 124 | 0x4bde9e | 0x4bdea0 | 1 | 2 |
| 125 | 0x4bdea6 | 0x4bdeae | 2 | 2 |
| 126 | 0x4bdeb0 | 0x4bdeb0 | 1 | 1 |
| 127 | 0x4bdeb3 | 0x4bdeba | 2 | 2 |
| 128 | 0x4bdec1 | 0x4bdec1 | 1 | 1 |
| 129 | 0x4bdebc | 0x4bdebf | 1 | 1 |
| 130 | 0x4bdec4 | 0x4bdeea | 2 | 2 |
| 131 | 0x4bdeec | 0x4bdeec | 1 | 1 |
| 132 | 0x4bdef0 | 0x4bdef2 | 2 | 2 |
| 133 | 0x4bdef4 | 0x4bdefe | 1 | 1 |
| 134 | 0x4bdf01 | 0x4bdf27 | 2 | 2 |
| 135 | 0x4bdf2d | 0x4bdf44 | 1 | 1 |
| 136 | 0x4bdf49 | 0x4bdf4b | 4 | 2 |
| 137 | 0x4bdf4d | 0x4bdf4f | 1 | 2 |
| 138 | 0x4bdf55 | 0x4bdfa7 | 3 | 2 |
| 139 | 0x4be643 | 0x4be654 | 3 | 1 |
| 140 | 0x4bdfad | 0x4bdfcd | 1 | 1 |
| 141 | 0x4bdce0 | 0x4bdcf9 | 1 | 1 |
| 142 | 0x4be2ed | 0x4be2ef | 4 | 2 |
| 143 | 0x4be2f5 | 0x4be306 | 1 | 0 |
| 144 | 0x4be129 | 0x4be139 | 1 | 1 |
| 145 | 0x4be78a | 0x4be794 | 26 | 2 |
| 146 | 0x4be796 | 0x4be7a1 | 1 | 2 |
| 147 | 0x4be7a3 | 0x4be7ad | 1 | 1 |
| 148 | 0x4be7b2 | 0x4be7c9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_70` | local | 90 |
| `auStack_d4` | local | 92 |
| `bVar5` | local | 4 |
| `bVar6` | local | 1 |
| `cVar7` | local | 4 |
| `fStack_e0` | local | 91 |
| `fVar16` | local | 3 |
| `fVar2` | local | 2 |
| `iStack_d8` | local | 90 |
| `iStack_f0` | local | 19 |
| `iStack_f4` | local | 3 |
| `iVar10` | local | 6 |
| `iVar11` | local | 3 |
| `iVar12` | local | 19 |
| `iVar13` | local | 5 |
| `iVar4` | local | 1 |
| `iVar9` | local | 32 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `pfVar15` | local | 3 |
| `pfVar8` | local | 3 |
| `puStack_8` | local | 91 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 92 |
| `sVar3` | local | 1 |
| `uStack_4` | local | 121 |
| `uStack_dc` | local | 91 |
| `uStack_e4` | local | 91 |
| `uVar14` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x601d70, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc470, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bdb80["FUN_004bdb80"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bdb80
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004bdb80 -->|"call"| FUN_006819d0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004bdb80 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004bdb80 -->|"call"| FUN_005f69a0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_004bdb80 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004bdb80 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bdb80 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bdb80 -->|"call"| FUN_0061a5a0_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004bdb80 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004bdb80 -->|"call"| FUN_0041bd90_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004bdb80 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bdb80 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015655e0_callee["thunk_FUN_015655e0"]
    FUN_004bdb80 -->|"call"| thunk_FUN_015655e0_callee
    FUN_00601d70_callee["FUN_00601d70"]
    FUN_004bdb80 -->|"call"| FUN_00601d70_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bdb80 -->|"call"| FUN_00600ee0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004bdb80 -->|"call"| FUN_00681740_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bdb80 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_004bdb80 -->|"call"| FUN_00600ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4bdbbf` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4bdc5b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4bdc70` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4bdc7e` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4bdc8f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bdcd7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bdce2` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4bdd2b` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4bdd4b` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bdd8d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bdda6` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4bddc7` | No | Yes | FUN_015655e0 |
| `FUN_00601d70` | `—` | `0x601d70` | `0x4bde0c` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bde27` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4bde3e` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bde52` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x4bde66` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4bdecb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4bdedf` | No | No |  |
| `FUN_004bc470` | `—` | `0x4bc470` | `0x4bdf13` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4bdf87` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bdf8e` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4bdfb9` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4be012` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be019` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4be044` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4be08f` | No | No |  |
| `FUN_005f6110` | `—` | `0x5f6110` | `0x4be0b2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be0b9` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x4be0f3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be10d` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4be165` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be16c` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4be1a5` | No | No |  |
| `FUN_005f6110` | `—` | `0x5f6110` | `0x4be1d1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be1d8` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x4be215` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4be250` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be257` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be277` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4be2cf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be2d6` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be2fb` | No | Yes | FUN_015655e0 |
| `FUN_0040235e` | `—` | `0x40235e` | `0x4be306` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be3a2` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be3c5` | No | Yes | FUN_015655e0 |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4be3de` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be3e7` | No | No |  |
| `FUN_00678700` | `—` | `0x678700` | `0x4be40b` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4be457` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4be469` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be472` | No | No |  |
| `FUN_00631d70` | `—` | `0x631d70` | `0x4be490` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be4e5` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be508` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4be542` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4be556` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be55f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be5e2` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be605` | No | Yes | FUN_015655e0 |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4be61e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be627` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4be68c` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x4be695` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be69e` | No | No |  |
| `FUN_00631d70` | `—` | `0x631d70` | `0x4be6c0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be6d7` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be6f8` | No | Yes | FUN_015655e0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4be726` | No | No |  |
| `thunk_FUN_015655e0` | `—` | `0x48e360` | `0x4be747` | No | Yes | FUN_015655e0 |
| `FUN_00618970` | `—` | `0x618970` | `0x4be785` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4be79a` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x4be7ad` | No | Yes | FUN_0156fc20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3902` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
