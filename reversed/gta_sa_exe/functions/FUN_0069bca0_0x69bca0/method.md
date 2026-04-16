# Function: `FUN_0069bca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bca0` |
| **Signature** | `undefined FUN_0069bca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x69bca0\n0x69bd0e"]
    BB1["Block 1\n0x69bd10\n0x69bd23"]
    BB2["Block 2\n0x69bd25\n0x69bd2c"]
    BB3["Block 3\n0x69bd31\n0x69bd3a"]
    BB4["Block 4\n0x69bd3c\n0x69bd41"]
    BB5["Block 5\n0x69bd47\n0x69bd5f"]
    BB6["Block 6\n0x69bd65\n0x69bd81"]
    BB7["Block 7\n0x69bd88\n0x69bd88"]
    BB8["Block 8\n0x69bd83\n0x69bd86"]
    BB9["Block 9\n0x69bd8b\n0x69bdb5"]
    BB10["Block 10\n0x69bdbc\n0x69bdbc"]
    BB11["Block 11\n0x69bdb7\n0x69bdba"]
    BB12["Block 12\n0x69bdbf\n0x69bdf3"]
    BB13["Block 13\n0x69bdf9\n0x69bdfc"]
    BB14["Block 14\n0x69be00\n0x69be1b"]
    BB15["Block 15\n0x69be1d\n0x69be29"]
    BB16["Block 16\n0x69be4e\n0x69be53"]
    BB17["Block 17\n0x69be59\n0x69be5e"]
    BB18["Block 18\n0x69be2b\n0x69be30"]
    BB19["Block 19\n0x69be36\n0x69be47"]
    BB20["Block 20\n0x69be64\n0x69be7d"]
    BB21["Block 21\n0x69be7f\n0x69be85"]
    BB22["Block 22\n0x69be87\n0x69be9f"]
    BB23["Block 23\n0x69beb6\n0x69beb6"]
    BB24["Block 24\n0x69bea1\n0x69beb4"]
    BB25["Block 25\n0x69beb8\n0x69bec4"]
    BB26["Block 26\n0x69bec9\n0x69bed1"]
    BB27["Block 27\n0x69bf2a\n0x69bf42"]
    BB28["Block 28\n0x69bf57\n0x69bf57"]
    BB29["Block 29\n0x69bf44\n0x69bf55"]
    BB30["Block 30\n0x69bf59\n0x69bf84"]
    BB31["Block 31\n0x69bfd8\n0x69bfd8"]
    BB32["Block 32\n0x69bf86\n0x69bfd6"]
    BB33["Block 33\n0x69bfda\n0x69bfeb"]
    BB34["Block 34\n0x69bed3\n0x69beeb"]
    BB35["Block 35\n0x69bf12\n0x69bf25"]
    BB36["Block 36\n0x69beed\n0x69bf0d"]
    BB37["Block 37\n0x69bfef\n0x69c04b"]
    BB38["Block 38\n0x69c04f\n0x69c05d"]
    BB39["Block 39\n0x69c06a\n0x69c075"]
    BB40["Block 40\n0x69c07b\n0x69c07e"]
    BB41["Block 41\n0x69c080\n0x69c097"]
    BB42["Block 42\n0x69c099\n0x69c0a5"]
    BB43["Block 43\n0x69c0ca\n0x69c0cf"]
    BB44["Block 44\n0x69c0d5\n0x69c0da"]
    BB45["Block 45\n0x69c0a7\n0x69c0ac"]
    BB46["Block 46\n0x69c0b2\n0x69c0c3"]
    BB47["Block 47\n0x69c0e0\n0x69c0fd"]
    BB48["Block 48\n0x69c0ff\n0x69c105"]
    BB49["Block 49\n0x69c107\n0x69c11f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch"| BB38
    BB19 -->|"branch"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB14
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bca0 | 0x69bd0e | 0 | 2 |
| 1 | 0x69bd10 | 0x69bd23 | 1 | 2 |
| 2 | 0x69bd25 | 0x69bd2c | 1 | 1 |
| 3 | 0x69bd31 | 0x69bd3a | 3 | 2 |
| 4 | 0x69bd3c | 0x69bd41 | 1 | 2 |
| 5 | 0x69bd47 | 0x69bd5f | 1 | 2 |
| 6 | 0x69bd65 | 0x69bd81 | 2 | 2 |
| 7 | 0x69bd88 | 0x69bd88 | 1 | 1 |
| 8 | 0x69bd83 | 0x69bd86 | 1 | 1 |
| 9 | 0x69bd8b | 0x69bdb5 | 2 | 2 |
| 10 | 0x69bdbc | 0x69bdbc | 1 | 1 |
| 11 | 0x69bdb7 | 0x69bdba | 1 | 1 |
| 12 | 0x69bdbf | 0x69bdf3 | 2 | 2 |
| 13 | 0x69bdf9 | 0x69bdfc | 1 | 1 |
| 14 | 0x69be00 | 0x69be1b | 2 | 2 |
| 15 | 0x69be1d | 0x69be29 | 1 | 2 |
| 16 | 0x69be4e | 0x69be53 | 1 | 2 |
| 17 | 0x69be59 | 0x69be5e | 1 | 2 |
| 18 | 0x69be2b | 0x69be30 | 1 | 2 |
| 19 | 0x69be36 | 0x69be47 | 1 | 2 |
| 20 | 0x69be64 | 0x69be7d | 3 | 2 |
| 21 | 0x69be7f | 0x69be85 | 1 | 2 |
| 22 | 0x69be87 | 0x69be9f | 1 | 2 |
| 23 | 0x69beb6 | 0x69beb6 | 1 | 1 |
| 24 | 0x69bea1 | 0x69beb4 | 1 | 1 |
| 25 | 0x69beb8 | 0x69bec4 | 2 | 1 |
| 26 | 0x69bec9 | 0x69bed1 | 3 | 2 |
| 27 | 0x69bf2a | 0x69bf42 | 1 | 2 |
| 28 | 0x69bf57 | 0x69bf57 | 1 | 1 |
| 29 | 0x69bf44 | 0x69bf55 | 1 | 1 |
| 30 | 0x69bf59 | 0x69bf84 | 2 | 2 |
| 31 | 0x69bfd8 | 0x69bfd8 | 1 | 1 |
| 32 | 0x69bf86 | 0x69bfd6 | 1 | 1 |
| 33 | 0x69bfda | 0x69bfeb | 2 | 1 |
| 34 | 0x69bed3 | 0x69beeb | 1 | 2 |
| 35 | 0x69bf12 | 0x69bf25 | 1 | 1 |
| 36 | 0x69beed | 0x69bf0d | 1 | 1 |
| 37 | 0x69bfef | 0x69c04b | 3 | 1 |
| 38 | 0x69c04f | 0x69c05d | 5 | 2 |
| 39 | 0x69c06a | 0x69c075 | 4 | 2 |
| 40 | 0x69c07b | 0x69c07e | 1 | 1 |
| 41 | 0x69c080 | 0x69c097 | 2 | 2 |
| 42 | 0x69c099 | 0x69c0a5 | 1 | 2 |
| 43 | 0x69c0ca | 0x69c0cf | 1 | 2 |
| 44 | 0x69c0d5 | 0x69c0da | 1 | 2 |
| 45 | 0x69c0a7 | 0x69c0ac | 1 | 2 |
| 46 | 0x69c0b2 | 0x69c0c3 | 1 | 2 |
| 47 | 0x69c0e0 | 0x69c0fd | 3 | 2 |
| 48 | 0x69c0ff | 0x69c105 | 1 | 2 |
| 49 | 0x69c107 | 0x69c11f | 1 | 2 |
| 50 | 0x69c136 | 0x69c136 | 1 | 1 |
| 51 | 0x69c121 | 0x69c134 | 1 | 1 |
| 52 | 0x69c138 | 0x69c145 | 2 | 1 |
| 53 | 0x69c14a | 0x69c152 | 3 | 2 |
| 54 | 0x69c183 | 0x69c19b | 1 | 2 |
| 55 | 0x69c19d | 0x69c1b3 | 1 | 1 |
| 56 | 0x69c154 | 0x69c16c | 1 | 2 |
| 57 | 0x69c1b5 | 0x69c1b5 | 2 | 1 |
| 58 | 0x69c16e | 0x69c181 | 1 | 1 |
| 59 | 0x69c1b7 | 0x69c1ee | 3 | 1 |
| 60 | 0x69c1f3 | 0x69c1fd | 5 | 2 |
| 61 | 0x69c203 | 0x69c21b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_2cc` | local | 68 |
| `cVar1` | local | 2 |
| `iStack_1c4` | local | 45 |
| `iStack_240` | local | 66 |
| `iStack_2d0` | local | 3 |
| `iStack_4` | local | 65 |
| `iVar2` | local | 7 |
| `iVar4` | local | 6 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piStack_2c4` | local | 67 |
| `piVar3` | local | 2 |
| `puStack_8` | local | 66 |
| `puVar6` | local | 9 |
| `pvStack_c` | local | 67 |
| `uVar5` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x699db0, 8) |
| call_arg | callee: (ram, 0x699db0, 8) |
| call_arg | callee: (ram, 0x699f00, 8) |
| call_arg | callee: (ram, 0x699dd0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x69a420, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x69a4c0, 8) |
| call_arg | callee: (ram, 0x69b860, 8) |
| call_arg | callee: (ram, 0x69b5b0, 8) |
| call_arg | callee: (ram, 0x5f7660, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x622240, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069bca0["FUN_0069bca0"]
    FUN_0069c3f7_caller["FUN_0069c3f7"]
    FUN_0069c3f7_caller --> FUN_0069bca0
    FUN_00699db0_callee["FUN_00699db0"]
    FUN_0069bca0 -->|"call"| FUN_00699db0_callee
    FUN_00699db0_callee["FUN_00699db0"]
    FUN_0069bca0 -->|"call"| FUN_00699db0_callee
    FUN_00699f00_callee["FUN_00699f00"]
    FUN_0069bca0 -->|"call"| FUN_00699f00_callee
    FUN_00699dd0_callee["FUN_00699dd0"]
    FUN_0069bca0 -->|"call"| FUN_00699dd0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_0069bca0 -->|"call"| FUN_005f69a0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_0069bca0 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069bca0 -->|"call"| FUN_005df8f0_callee
    FUN_0069a420_callee["FUN_0069a420"]
    FUN_0069bca0 -->|"call"| FUN_0069a420_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0069bca0 -->|"call"| FUN_0073b1c0_callee
    FUN_0069a4c0_callee["FUN_0069a4c0"]
    FUN_0069bca0 -->|"call"| FUN_0069a4c0_callee
    FUN_0069b860_callee["FUN_0069b860"]
    FUN_0069bca0 -->|"call"| FUN_0069b860_callee
    FUN_0069b5b0_callee["FUN_0069b5b0"]
    FUN_0069bca0 -->|"call"| FUN_0069b5b0_callee
    FUN_005f7660_callee["FUN_005f7660"]
    FUN_0069bca0 -->|"call"| FUN_005f7660_callee
    None_callee[""]
    FUN_0069bca0 --->|"indirect"| None_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0069bca0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0069bca0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0069bca0 -->|"call"| FUN_0063b8c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069c3f7` | `—` | `0x69c3f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00699db0` | `—` | `0x699db0` | `0x69bccc` | No | No |  |
| `FUN_00699db0` | `—` | `0x699db0` | `0x69bcd8` | No | No |  |
| `FUN_00699f00` | `—` | `0x699f00` | `0x69bce4` | No | No |  |
| `FUN_00699dd0` | `—` | `0x699dd0` | `0x69bcfd` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69bd07` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69bd15` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69bd1c` | No | No |  |
| `FUN_0069a420` | `—` | `0x69a420` | `0x69bd2c` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69bd58` | No | No |  |
| `FUN_0069a4c0` | `—` | `0x69a4c0` | `0x69bd74` | No | No |  |
| `FUN_0069b860` | `—` | `0x69b860` | `0x69bda5` | No | No |  |
| `FUN_0069b5b0` | `—` | `0x69b5b0` | `0x69bddc` | No | No |  |
| `FUN_005f7660` | `—` | `0x5f7660` | `0x69be14` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69be21` | Yes | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x69be68` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69be89` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x69beaf` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69bec4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69bed5` | No | No |  |
| `FUN_00622240` | `—` | `0x622240` | `0x69bef7` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69bf08` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69bf20` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69bf2c` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x69bf50` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69bf65` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69bf6c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x69bf86` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x69bfaf` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x69bfcb` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69bfe6` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69bff3` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69c01e` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69c036` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x69c046` | No | No |  |
| `FUN_005f7660` | `—` | `0x5f7660` | `0x69c090` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69c09d` | Yes | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x69c0e4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69c109` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x69c12f` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69c145` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69c156` | No | No |  |
| `FUN_00622240` | `—` | `0x622240` | `0x69c17c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69c185` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x69c1ae` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69c1c4` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x69c1da` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x69c1ee` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c43d` | FUN_0069c3f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x870e4c` | — | — | DATA | No | Yes |
