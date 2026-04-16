# Function: `FUN_0064b950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b950` |
| **Signature** | `undefined FUN_0064b950(void)` |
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
    BB0["Block 0\n0x64b950\n0x64b97c"]
    BB1["Block 1\n0x64b97e\n0x64b97f"]
    BB2["Block 2\n0x64b984\n0x64b99a"]
    BB3["Block 3\n0x64b9a0\n0x64b9a2"]
    BB4["Block 4\n0x64b9a8\n0x64b9bd"]
    BB5["Block 5\n0x64b9c3\n0x64b9e1"]
    BB6["Block 6\n0x64b9e7\n0x64ba05"]
    BB7["Block 7\n0x64ba07\n0x64ba25"]
    BB8["Block 8\n0x64ba27\n0x64ba76"]
    BB9["Block 9\n0x64ba7b\n0x64ba8c"]
    BB10["Block 10\n0x64ba8e\n0x64ba96"]
    BB11["Block 11\n0x64ba9d\n0x64ba9d"]
    BB12["Block 12\n0x64ba98\n0x64ba9b"]
    BB13["Block 13\n0x64baa0\n0x64baad"]
    BB14["Block 14\n0x64bac0\n0x64bac6"]
    BB15["Block 15\n0x64baaf\n0x64babe"]
    BB16["Block 16\n0x64bac9\n0x64badb"]
    BB17["Block 17\n0x64badd\n0x64bae8"]
    BB18["Block 18\n0x64baea\n0x64baef"]
    BB19["Block 19\n0x64baf1\n0x64bb09"]
    BB20["Block 20\n0x64bb18\n0x64bb18"]
    BB21["Block 21\n0x64bb0b\n0x64bb16"]
    BB22["Block 22\n0x64bb1a\n0x64bb4e"]
    BB23["Block 23\n0x64bb53\n0x64bb77"]
    BB24["Block 24\n0x64bb79\n0x64bb88"]
    BB25["Block 25\n0x64bb8d\n0x64bb96"]
    BB26["Block 26\n0x64bb98\n0x64bba3"]
    BB27["Block 27\n0x64bba5\n0x64bbbf"]
    BB28["Block 28\n0x64bbc2\n0x64bbe9"]
    BB29["Block 29\n0x64bbeb\n0x64bbeb"]
    BB30["Block 30\n0x64bbf4\n0x64bc03"]
    BB31["Block 31\n0x64bc0a\n0x64bc0a"]
    BB32["Block 32\n0x64bc05\n0x64bc08"]
    BB33["Block 33\n0x64bc0d\n0x64bc28"]
    BB34["Block 34\n0x64bc32\n0x64bc3b"]
    BB35["Block 35\n0x64bc3d\n0x64bc43"]
    BB36["Block 36\n0x64bc45\n0x64bc4c"]
    BB37["Block 37\n0x64bc5c\n0x64bc62"]
    BB38["Block 38\n0x64bc4e\n0x64bc5a"]
    BB39["Block 39\n0x64bc2a\n0x64bc30"]
    BB40["Block 40\n0x64bc65\n0x64bc65"]
    BB41["Block 41\n0x64bc68\n0x64bc6f"]
    BB42["Block 42\n0x64bc71\n0x64bc75"]
    BB43["Block 43\n0x64bc7a\n0x64bc7f"]
    BB44["Block 44\n0x64bc81\n0x64bc84"]
    BB45["Block 45\n0x64bc8a\n0x64bcb1"]
    BB46["Block 46\n0x64bcb3\n0x64bcb9"]
    BB47["Block 47\n0x64bcc8\n0x64bcce"]
    BB48["Block 48\n0x64bcbb\n0x64bcc6"]
    BB49["Block 49\n0x64bcd3\n0x64bce0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b950 | 0x64b97c | 0 | 2 |
| 1 | 0x64b97e | 0x64b97f | 1 | 1 |
| 2 | 0x64b984 | 0x64b99a | 2 | 2 |
| 3 | 0x64b9a0 | 0x64b9a2 | 1 | 2 |
| 4 | 0x64b9a8 | 0x64b9bd | 1 | 2 |
| 5 | 0x64b9c3 | 0x64b9e1 | 1 | 2 |
| 6 | 0x64b9e7 | 0x64ba05 | 1 | 2 |
| 7 | 0x64ba07 | 0x64ba25 | 1 | 2 |
| 8 | 0x64ba27 | 0x64ba76 | 1 | 1 |
| 9 | 0x64ba7b | 0x64ba8c | 7 | 2 |
| 10 | 0x64ba8e | 0x64ba96 | 1 | 2 |
| 11 | 0x64ba9d | 0x64ba9d | 1 | 1 |
| 12 | 0x64ba98 | 0x64ba9b | 1 | 1 |
| 13 | 0x64baa0 | 0x64baad | 2 | 2 |
| 14 | 0x64bac0 | 0x64bac6 | 1 | 1 |
| 15 | 0x64baaf | 0x64babe | 1 | 1 |
| 16 | 0x64bac9 | 0x64badb | 3 | 2 |
| 17 | 0x64badd | 0x64bae8 | 1 | 2 |
| 18 | 0x64baea | 0x64baef | 1 | 2 |
| 19 | 0x64baf1 | 0x64bb09 | 1 | 2 |
| 20 | 0x64bb18 | 0x64bb18 | 1 | 1 |
| 21 | 0x64bb0b | 0x64bb16 | 1 | 1 |
| 22 | 0x64bb1a | 0x64bb4e | 2 | 1 |
| 23 | 0x64bb53 | 0x64bb77 | 4 | 2 |
| 24 | 0x64bb79 | 0x64bb88 | 1 | 1 |
| 25 | 0x64bb8d | 0x64bb96 | 2 | 2 |
| 26 | 0x64bb98 | 0x64bba3 | 1 | 2 |
| 27 | 0x64bba5 | 0x64bbbf | 1 | 1 |
| 28 | 0x64bbc2 | 0x64bbe9 | 3 | 2 |
| 29 | 0x64bbeb | 0x64bbeb | 1 | 1 |
| 30 | 0x64bbf4 | 0x64bc03 | 2 | 2 |
| 31 | 0x64bc0a | 0x64bc0a | 1 | 1 |
| 32 | 0x64bc05 | 0x64bc08 | 1 | 1 |
| 33 | 0x64bc0d | 0x64bc28 | 2 | 2 |
| 34 | 0x64bc32 | 0x64bc3b | 1 | 2 |
| 35 | 0x64bc3d | 0x64bc43 | 1 | 2 |
| 36 | 0x64bc45 | 0x64bc4c | 2 | 2 |
| 37 | 0x64bc5c | 0x64bc62 | 1 | 1 |
| 38 | 0x64bc4e | 0x64bc5a | 1 | 1 |
| 39 | 0x64bc2a | 0x64bc30 | 1 | 1 |
| 40 | 0x64bc65 | 0x64bc65 | 2 | 1 |
| 41 | 0x64bc68 | 0x64bc6f | 3 | 2 |
| 42 | 0x64bc71 | 0x64bc75 | 1 | 1 |
| 43 | 0x64bc7a | 0x64bc7f | 2 | 2 |
| 44 | 0x64bc81 | 0x64bc84 | 1 | 1 |
| 45 | 0x64bc8a | 0x64bcb1 | 2 | 2 |
| 46 | 0x64bcb3 | 0x64bcb9 | 1 | 2 |
| 47 | 0x64bcc8 | 0x64bcce | 2 | 1 |
| 48 | 0x64bcbb | 0x64bcc6 | 1 | 1 |
| 49 | 0x64bcd3 | 0x64bce0 | 2 | 2 |
| 50 | 0x64bd0d | 0x64bd23 | 1 | 2 |
| 51 | 0x64bd25 | 0x64bd34 | 1 | 1 |
| 52 | 0x64bce2 | 0x64bcf8 | 1 | 2 |
| 53 | 0x64bcfa | 0x64bd0b | 1 | 1 |
| 54 | 0x64bd36 | 0x64bd36 | 2 | 1 |
| 55 | 0x64bd38 | 0x64bd58 | 3 | 2 |
| 56 | 0x64bd5a | 0x64bd5f | 1 | 2 |
| 57 | 0x64bd61 | 0x64bd68 | 1 | 2 |
| 58 | 0x64bd6a | 0x64bd9b | 1 | 1 |
| 59 | 0x64bda0 | 0x64bdb4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 7 |
| `cVar3` | local | 6 |
| `iVar2` | local | 1 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `piVar6` | local | 5 |
| `puStack_8` | local | 53 |
| `puVar9` | local | 2 |
| `pvStack_c` | local | 54 |
| `uStack_27` | local | 52 |
| `uStack_4` | local | 61 |
| `uVar5` | local | 11 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x48e1c0, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x6d16a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x60a070, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b950["FUN_0064b950"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_0064b950
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0064b950 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0064b950 -->|"call"| FUN_00571b70_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b950 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b950 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b950 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0064b950 -->|"call"| FUN_00681740_callee
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0064b950 -->|"call"| FUN_0064f110_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0064b950 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_0064b950 -->|"call"| FUN_00647d10_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_0064b950 -->|"call"| FUN_00647950_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0064b950 -->|"call"| FUN_005f7e80_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_0064b950 -->|"call"| FUN_005f69c0_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0064b950 -->|"call"| FUN_004b5620_callee
    thunk_FUN_0156dc10_callee["thunk_FUN_0156dc10"]
    FUN_0064b950 -->|"call"| thunk_FUN_0156dc10_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_0064b950 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_0064b950 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_0064b950 -->|"call"| FUN_004ae070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x64b97f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x64b98a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b9b6` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b9da` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64b9fe` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x64ba1e` | No | No |  |
| `FUN_0064f110` | `—` | `0x64f110` | `0x64ba34` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x64ba45` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x64ba65` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x64ba76` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x64baca` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x64bae1` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x64baf3` | No | No |  |
| `thunk_FUN_0156dc10` | `—` | `0x48e1c0` | `0x64bb11` | No | Yes | FUN_0156dc10 |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x64bb28` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x64bb39` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x64bb49` | No | No |  |
| `FUN_006d16a0` | `—` | `0x6d16a0` | `0x64bb57` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64bb70` | No | No |  |
| `FUN_0060a070` | `—` | `0x60a070` | `0x64bb88` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64bb8f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x64bbae` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x64bbba` | No | No |  |
| `FUN_005e01a0` | `—` | `0x5e01a0` | `0x64bbc4` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x64bbcd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64bbd6` | Yes | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x64bc17` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64bc1e` | No | No |  |
| `FUN_006d3040` | `—` | `0x6d3040` | `0x64bc75` | No | No |  |
| `FUN_0064f6e0` | `—` | `0x64f6e0` | `0x64bc8b` | No | No |  |
| `FUN_0064f720` | `—` | `0x64f720` | `0x64bc97` | No | No |  |
| `FUN_005e6370` | `—` | `0x5e6370` | `0x64bca3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64bce2` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x64bd06` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64bd0d` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x64bd2f` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x64bd4a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64bd51` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x64bd61` | No | No |  |
| `FUN_004b1740` | `—` | `0x4b1740` | `0x64bd73` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x64bd87` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x64bd8e` | No | No |  |
| `FUN_004b17f0` | `—` | `0x4b17f0` | `0x64bd9b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6502cc` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86ee44` | — | — | DATA | No | Yes |
| `0x64d158` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48329d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
