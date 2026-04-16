# Function: `FUN_00595590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595590` |
| **Signature** | `undefined FUN_00595590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 109 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x595590\n0x5955a4"]
    BB1["Block 1\n0x5955aa\n0x5955cd"]
    BB2["Block 2\n0x5955d1\n0x5955d5"]
    BB3["Block 3\n0x5955db\n0x5955e9"]
    BB4["Block 4\n0x5955ef\n0x595672"]
    BB5["Block 5\n0x595674\n0x59567a"]
    BB6["Block 6\n0x595680\n0x5956c4"]
    BB7["Block 7\n0x5956c6\n0x5956ca"]
    BB8["Block 8\n0x5956cb\n0x5956cb"]
    BB9["Block 9\n0x5956cd\n0x5956dc"]
    BB10["Block 10\n0x5956e1\n0x5956ef"]
    BB11["Block 11\n0x5956f1\n0x595700"]
    BB12["Block 12\n0x595704\n0x595717"]
    BB13["Block 13\n0x59571d\n0x59573e"]
    BB14["Block 14\n0x595742\n0x595746"]
    BB15["Block 15\n0x59574c\n0x595758"]
    BB16["Block 16\n0x59575e\n0x59579d"]
    BB17["Block 17\n0x59579f\n0x5957b6"]
    BB18["Block 18\n0x5957bb\n0x5957c3"]
    BB19["Block 19\n0x5957c5\n0x5957da"]
    BB20["Block 20\n0x5957df\n0x595879"]
    BB21["Block 21\n0x59647f\n0x5964bb"]
    BB22["Block 22\n0x59587f\n0x595911"]
    BB23["Block 23\n0x595917\n0x5959d2"]
    BB24["Block 24\n0x5959d4\n0x5959db"]
    BB25["Block 25\n0x5959e4\n0x5959e5"]
    BB26["Block 26\n0x5959e6\n0x5959ed"]
    BB27["Block 27\n0x5959f3\n0x595a32"]
    BB28["Block 28\n0x595a34\n0x595a49"]
    BB29["Block 29\n0x595a4e\n0x595a56"]
    BB30["Block 30\n0x595a58\n0x595a6d"]
    BB31["Block 31\n0x595a72\n0x595a7c"]
    BB32["Block 32\n0x595a7e\n0x595aa4"]
    BB33["Block 33\n0x595aa9\n0x595b09"]
    BB34["Block 34\n0x5964c0\n0x5964fc"]
    BB35["Block 35\n0x595b0f\n0x595b8f"]
    BB36["Block 36\n0x595b95\n0x595c50"]
    BB37["Block 37\n0x595c52\n0x595c59"]
    BB38["Block 38\n0x595c62\n0x595c63"]
    BB39["Block 39\n0x595c64\n0x595c6b"]
    BB40["Block 40\n0x595c71\n0x595cb0"]
    BB41["Block 41\n0x595cb2\n0x595cc7"]
    BB42["Block 42\n0x595ccc\n0x595cd4"]
    BB43["Block 43\n0x595cd6\n0x595ceb"]
    BB44["Block 44\n0x595cf0\n0x595cfa"]
    BB45["Block 45\n0x595cfc\n0x595d22"]
    BB46["Block 46\n0x595d27\n0x595d87"]
    BB47["Block 47\n0x596501\n0x59653d"]
    BB48["Block 48\n0x595d8d\n0x595e0d"]
    BB49["Block 49\n0x595e13\n0x595ec2"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB39
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 59 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595590 | 0x5955a4 | 0 | 2 |
| 1 | 0x5955aa | 0x5955cd | 1 | 1 |
| 2 | 0x5955d1 | 0x5955d5 | 2 | 2 |
| 3 | 0x5955db | 0x5955e9 | 1 | 2 |
| 4 | 0x5955ef | 0x595672 | 1 | 2 |
| 5 | 0x595674 | 0x59567a | 1 | 1 |
| 6 | 0x595680 | 0x5956c4 | 2 | 2 |
| 7 | 0x5956c6 | 0x5956ca | 1 | 1 |
| 8 | 0x5956cb | 0x5956cb | 2 | 2 |
| 9 | 0x5956cd | 0x5956dc | 1 | 1 |
| 10 | 0x5956e1 | 0x5956ef | 2 | 2 |
| 11 | 0x5956f1 | 0x595700 | 3 | 1 |
| 12 | 0x595704 | 0x595717 | 2 | 2 |
| 13 | 0x59571d | 0x59573e | 1 | 1 |
| 14 | 0x595742 | 0x595746 | 2 | 2 |
| 15 | 0x59574c | 0x595758 | 1 | 2 |
| 16 | 0x59575e | 0x59579d | 1 | 2 |
| 17 | 0x59579f | 0x5957b6 | 1 | 1 |
| 18 | 0x5957bb | 0x5957c3 | 2 | 2 |
| 19 | 0x5957c5 | 0x5957da | 1 | 1 |
| 20 | 0x5957df | 0x595879 | 2 | 2 |
| 21 | 0x59647f | 0x5964bb | 1 | 1 |
| 22 | 0x59587f | 0x595911 | 1 | 2 |
| 23 | 0x595917 | 0x5959d2 | 1 | 2 |
| 24 | 0x5959d4 | 0x5959db | 1 | 1 |
| 25 | 0x5959e4 | 0x5959e5 | 4 | 1 |
| 26 | 0x5959e6 | 0x5959ed | 2 | 2 |
| 27 | 0x5959f3 | 0x595a32 | 1 | 2 |
| 28 | 0x595a34 | 0x595a49 | 1 | 1 |
| 29 | 0x595a4e | 0x595a56 | 2 | 2 |
| 30 | 0x595a58 | 0x595a6d | 1 | 1 |
| 31 | 0x595a72 | 0x595a7c | 2 | 2 |
| 32 | 0x595a7e | 0x595aa4 | 1 | 1 |
| 33 | 0x595aa9 | 0x595b09 | 2 | 2 |
| 34 | 0x5964c0 | 0x5964fc | 1 | 1 |
| 35 | 0x595b0f | 0x595b8f | 1 | 2 |
| 36 | 0x595b95 | 0x595c50 | 1 | 2 |
| 37 | 0x595c52 | 0x595c59 | 1 | 1 |
| 38 | 0x595c62 | 0x595c63 | 4 | 1 |
| 39 | 0x595c64 | 0x595c6b | 2 | 2 |
| 40 | 0x595c71 | 0x595cb0 | 1 | 2 |
| 41 | 0x595cb2 | 0x595cc7 | 1 | 1 |
| 42 | 0x595ccc | 0x595cd4 | 2 | 2 |
| 43 | 0x595cd6 | 0x595ceb | 1 | 1 |
| 44 | 0x595cf0 | 0x595cfa | 2 | 2 |
| 45 | 0x595cfc | 0x595d22 | 1 | 1 |
| 46 | 0x595d27 | 0x595d87 | 2 | 2 |
| 47 | 0x596501 | 0x59653d | 1 | 1 |
| 48 | 0x595d8d | 0x595e0d | 1 | 2 |
| 49 | 0x595e13 | 0x595ec2 | 1 | 2 |
| 50 | 0x595ec4 | 0x595ecb | 1 | 1 |
| 51 | 0x595ed4 | 0x595ed5 | 4 | 1 |
| 52 | 0x595ed6 | 0x595edd | 2 | 2 |
| 53 | 0x595ee3 | 0x595f22 | 1 | 2 |
| 54 | 0x595f24 | 0x595f39 | 1 | 1 |
| 55 | 0x595f3e | 0x595f46 | 2 | 2 |
| 56 | 0x595f48 | 0x595f5d | 1 | 1 |
| 57 | 0x595f62 | 0x595f6c | 2 | 2 |
| 58 | 0x595f6e | 0x595f91 | 1 | 1 |
| 59 | 0x595f94 | 0x595ff4 | 2 | 2 |
| 60 | 0x596542 | 0x59657e | 1 | 1 |
| 61 | 0x595ffa | 0x59608c | 1 | 2 |
| 62 | 0x596092 | 0x59614d | 1 | 2 |
| 63 | 0x59614f | 0x596156 | 1 | 1 |
| 64 | 0x59615f | 0x596160 | 4 | 1 |
| 65 | 0x596161 | 0x596169 | 2 | 2 |
| 66 | 0x59616f | 0x596176 | 1 | 2 |
| 67 | 0x596178 | 0x59617c | 1 | 2 |
| 68 | 0x59617e | 0x59618d | 1 | 1 |
| 69 | 0x596192 | 0x596199 | 2 | 2 |
| 70 | 0x59619b | 0x5961aa | 1 | 1 |
| 71 | 0x5961af | 0x5961b6 | 2 | 2 |
| 72 | 0x5961b8 | 0x5961c7 | 1 | 1 |
| 73 | 0x5961cc | 0x5961d3 | 3 | 2 |
| 74 | 0x5961d5 | 0x5961d9 | 1 | 2 |
| 75 | 0x5961db | 0x5961ea | 1 | 1 |
| 76 | 0x5961ef | 0x5961f6 | 2 | 2 |
| 77 | 0x5961f8 | 0x596207 | 1 | 1 |
| 78 | 0x59620c | 0x596223 | 5 | 2 |
| 79 | 0x596229 | 0x596237 | 1 | 2 |
| 80 | 0x59623d | 0x59625a | 1 | 1 |
| 81 | 0x596260 | 0x59626e | 2 | 2 |
| 82 | 0x596274 | 0x596292 | 1 | 2 |
| 83 | 0x596298 | 0x5962af | 1 | 1 |
| 84 | 0x5962b1 | 0x5962b7 | 2 | 2 |
| 85 | 0x5962b9 | 0x5962ea | 1 | 2 |
| 86 | 0x5962ec | 0x5962f0 | 1 | 1 |
| 87 | 0x5962f4 | 0x5962fa | 3 | 2 |
| 88 | 0x5962fc | 0x59632e | 1 | 2 |
| 89 | 0x596330 | 0x596335 | 1 | 1 |
| 90 | 0x596339 | 0x59633f | 3 | 2 |
| 91 | 0x596341 | 0x596373 | 1 | 2 |
| 92 | 0x596375 | 0x59637e | 1 | 1 |
| 93 | 0x596382 | 0x596388 | 3 | 2 |
| 94 | 0x59638a | 0x5963bc | 1 | 2 |
| 95 | 0x5963be | 0x5963c7 | 1 | 1 |
| 96 | 0x5963cb | 0x5963dc | 3 | 2 |
| 97 | 0x5963e2 | 0x5963e6 | 2 | 2 |
| 98 | 0x5963e8 | 0x5963eb | 1 | 1 |
| 99 | 0x5963f2 | 0x5963f8 | 2 | 2 |
| 100 | 0x5963fa | 0x59642b | 1 | 2 |
| 101 | 0x59642d | 0x596431 | 1 | 1 |
| 102 | 0x596435 | 0x59643f | 3 | 2 |
| 103 | 0x596441 | 0x596450 | 2 | 2 |
| 104 | 0x596583 | 0x596590 | 1 | 1 |
| 105 | 0x596456 | 0x59647a | 1 | 1 |
| 106 | 0x596595 | 0x5965b0 | 3 | 2 |
| 107 | 0x5965b6 | 0x5965cf | 2 | 1 |
| 108 | 0x5965d0 | 0x5965d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_17c` | local | 84 |
| `afStack_1cc` | local | 83 |
| `bVar17` | local | 3 |
| `cVar7` | local | 19 |
| `fStack_104` | local | 83 |
| `fStack_110` | local | 83 |
| `fStack_11c` | local | 83 |
| `fStack_128` | local | 83 |
| `fStack_140` | local | 84 |
| `fStack_15c` | local | 84 |
| `fStack_16c` | local | 84 |
| `fStack_1a4` | local | 82 |
| `fStack_1a8` | local | 82 |
| `fStack_1ac` | local | 82 |
| `fStack_1b0` | local | 82 |
| `fStack_1b4` | local | 82 |
| `fStack_1b8` | local | 82 |
| `fStack_1bc` | local | 82 |
| `fStack_1d0` | local | 83 |
| `fStack_1d4` | local | 82 |
| `fStack_1d8` | local | 83 |
| `fStack_1dc` | local | 83 |
| `fStack_1e0` | local | 82 |
| `fStack_1e4` | local | 82 |
| `fStack_1e8` | local | 82 |
| `fStack_1ec` | local | 82 |
| `fStack_1f0` | local | 83 |
| `fStack_1f4` | local | 83 |
| `fStack_1f8` | local | 82 |
| `fStack_1fc` | local | 83 |
| `fStack_200` | local | 83 |
| `fVar4` | local | 16 |
| `fVar5` | local | 4 |
| `iStack_234` | local | 75 |
| `iStack_238` | local | 76 |
| `iStack_23c` | local | 69 |
| `iStack_250` | local | 84 |
| `iVar10` | local | 8 |
| `iVar16` | local | 39 |
| `iVar18` | local | 20 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar11` | local | 6 |
| `pcVar13` | local | 19 |
| `pfStack_240` | local | 66 |
| `pfStack_244` | local | 77 |
| `pfStack_248` | local | 83 |
| `pfVar12` | local | 6 |
| `pfVar14` | local | 17 |
| `pfVar6` | local | 25 |
| `piStack_21c` | local | 70 |
| `piStack_230` | local | 74 |
| `puVar8` | local | 7 |
| `sVar1` | local | 4 |
| `uStack_204` | local | 73 |
| `uStack_208` | local | 73 |
| `uStack_20c` | local | 73 |
| `uStack_210` | local | 73 |
| `uStack_214` | local | 73 |
| `uStack_218` | local | 73 |
| `uStack_249` | local | 76 |
| `uVar15` | local | 3 |
| `uVar3` | local | 4 |
| `uVar9` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x595380, 8) |
| call_arg | callee: (ram, 0x44de80, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x450f30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x44df30, 8) |
| call_arg | callee: (ram, 0x450e90, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| call_arg | callee: (ram, 0x44ded0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00595590["FUN_00595590"]
    FUN_005968e0_caller["FUN_005968e0"]
    FUN_005968e0_caller --> FUN_00595590
    FUN_00595380_callee["FUN_00595380"]
    FUN_00595590 -->|"call"| FUN_00595380_callee
    thunk_FUN_0156ad40_callee["thunk_FUN_0156ad40"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ad40_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
    FUN_00450f30_callee["FUN_00450f30"]
    FUN_00595590 -->|"call"| FUN_00450f30_callee
    FUN_0044df30_callee["FUN_0044df30"]
    FUN_00595590 -->|"call"| FUN_0044df30_callee
    thunk_FUN_00401fd8_callee["thunk_FUN_00401fd8"]
    FUN_00595590 -->|"call"| thunk_FUN_00401fd8_callee
    thunk_FUN_0156ec90_callee["thunk_FUN_0156ec90"]
    FUN_00595590 -->|"call"| thunk_FUN_0156ec90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005968e0` | `—` | `0x5968e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00595380` | `—` | `0x595380` | `0x59559d` | No | No |  |
| `thunk_FUN_0156ad40` | `—` | `0x44de80` | `0x5955bf` | No | Yes | FUN_0156ad40 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x59561c` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x59564f` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x59565f` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x5956a3` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5956b7` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5956dc` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x59578e` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5957b6` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5957da` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x59584f` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x59585b` | No | Yes | FUN_0156ec90 |
| `FUN_00450f30` | `—` | `0x450f30` | `0x59586b` | No | No |  |
| `FUN_0044df30` | `—` | `0x44df30` | `0x5959db` | No | No |  |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595a23` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595a49` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595a6d` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595adf` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595aeb` | No | Yes | FUN_0156ec90 |
| `FUN_00450f30` | `—` | `0x450f30` | `0x595afb` | No | No |  |
| `FUN_0044df30` | `—` | `0x44df30` | `0x595c59` | No | No |  |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595ca1` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595cc7` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595ceb` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595d5d` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595d69` | No | Yes | FUN_0156ec90 |
| `FUN_00450f30` | `—` | `0x450f30` | `0x595d79` | No | No |  |
| `FUN_0044df30` | `—` | `0x44df30` | `0x595ecb` | No | No |  |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595f13` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595f39` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595f5d` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` | `0x595fca` | No | Yes | FUN_00401fd8 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x595fd6` | No | Yes | FUN_0156ec90 |
| `FUN_00450f30` | `—` | `0x450f30` | `0x595fe6` | No | No |  |
| `FUN_0044df30` | `—` | `0x44df30` | `0x596156` | No | No |  |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x59618d` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5961aa` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5961c7` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x5961ea` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x596207` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_0156ec90` | `—` | `0x44ded0` | `0x596475` | No | Yes | FUN_0156ec90 |
| `thunk_FUN_01562390` | `—` | `0x44df60` | `0x596590` | No | Yes | FUN_01562390 |
| `FUN_00452270` | `—` | `0x452270` | `0x5965bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5968f4` | FUN_005968e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
