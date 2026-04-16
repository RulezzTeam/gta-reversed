# Function: `FUN_00526fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x526fc0` |
| **Signature** | `undefined FUN_00526fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 159 | **Edges:** 262

```mermaid
flowchart TD
    BB0["Block 0\n0x526fc0\n0x526fda"]
    BB1["Block 1\n0x526fdc\n0x526fdc"]
    BB2["Block 2\n0x526fe2\n0x526ff7"]
    BB3["Block 3\n0x526ff9\n0x526fff"]
    BB4["Block 4\n0x527009\n0x527027"]
    BB5["Block 5\n0x527029\n0x527032"]
    BB6["Block 6\n0x527037\n0x52703e"]
    BB7["Block 7\n0x527040\n0x52704c"]
    BB8["Block 8\n0x52704e\n0x527056"]
    BB9["Block 9\n0x527058\n0x52705e"]
    BB10["Block 10\n0x527060\n0x527067"]
    BB11["Block 11\n0x52706a\n0x527078"]
    BB12["Block 12\n0x52707a\n0x52707a"]
    BB13["Block 13\n0x527081\n0x527094"]
    BB14["Block 14\n0x527779\n0x52778f"]
    BB15["Block 15\n0x52709a\n0x5270a5"]
    BB16["Block 16\n0x52731e\n0x52732c"]
    BB17["Block 17\n0x52767e\n0x527683"]
    BB18["Block 18\n0x52768a\n0x52768a"]
    BB19["Block 19\n0x527685\n0x527688"]
    BB20["Block 20\n0x52768d\n0x52769a"]
    BB21["Block 21\n0x527332\n0x527341"]
    BB22["Block 22\n0x527348\n0x527348"]
    BB23["Block 23\n0x527343\n0x527346"]
    BB24["Block 24\n0x52734b\n0x527376"]
    BB25["Block 25\n0x527378\n0x5273a1"]
    BB26["Block 26\n0x5273a6\n0x5273e5"]
    BB27["Block 27\n0x5273eb\n0x5273fc"]
    BB28["Block 28\n0x527402\n0x52740b"]
    BB29["Block 29\n0x527411\n0x527418"]
    BB30["Block 30\n0x52741e\n0x527425"]
    BB31["Block 31\n0x52742b\n0x527442"]
    BB32["Block 32\n0x527444\n0x527449"]
    BB33["Block 33\n0x52744b\n0x5274ae"]
    BB34["Block 34\n0x52762d\n0x52764d"]
    BB35["Block 35\n0x5274b3\n0x52761f"]
    BB36["Block 36\n0x527651\n0x52767c"]
    BB37["Block 37\n0x52769d\n0x5276b2"]
    BB38["Block 38\n0x5276b4\n0x5276c2"]
    BB39["Block 39\n0x5276c7\n0x5276d8"]
    BB40["Block 40\n0x5276da\n0x5276e1"]
    BB41["Block 41\n0x5276e3\n0x5276f1"]
    BB42["Block 42\n0x5276f6\n0x527707"]
    BB43["Block 43\n0x527713\n0x52771a"]
    BB44["Block 44\n0x52771c\n0x52772a"]
    BB45["Block 45\n0x52772f\n0x527739"]
    BB46["Block 46\n0x52773b\n0x527749"]
    BB47["Block 47\n0x52774e\n0x527762"]
    BB48["Block 48\n0x527709\n0x527711"]
    BB49["Block 49\n0x527765\n0x527777"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 109 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x526fc0 | 0x526fda | 0 | 2 |
| 1 | 0x526fdc | 0x526fdc | 1 | 1 |
| 2 | 0x526fe2 | 0x526ff7 | 2 | 2 |
| 3 | 0x526ff9 | 0x526fff | 1 | 1 |
| 4 | 0x527009 | 0x527027 | 2 | 2 |
| 5 | 0x527029 | 0x527032 | 1 | 1 |
| 6 | 0x527037 | 0x52703e | 2 | 2 |
| 7 | 0x527040 | 0x52704c | 1 | 2 |
| 8 | 0x52704e | 0x527056 | 1 | 2 |
| 9 | 0x527058 | 0x52705e | 1 | 2 |
| 10 | 0x527060 | 0x527067 | 3 | 1 |
| 11 | 0x52706a | 0x527078 | 3 | 2 |
| 12 | 0x52707a | 0x52707a | 1 | 1 |
| 13 | 0x527081 | 0x527094 | 2 | 2 |
| 14 | 0x527779 | 0x52778f | 1 | 1 |
| 15 | 0x52709a | 0x5270a5 | 1 | 2 |
| 16 | 0x52731e | 0x52732c | 1 | 2 |
| 17 | 0x52767e | 0x527683 | 1 | 2 |
| 18 | 0x52768a | 0x52768a | 1 | 1 |
| 19 | 0x527685 | 0x527688 | 1 | 1 |
| 20 | 0x52768d | 0x52769a | 2 | 1 |
| 21 | 0x527332 | 0x527341 | 1 | 2 |
| 22 | 0x527348 | 0x527348 | 1 | 1 |
| 23 | 0x527343 | 0x527346 | 1 | 1 |
| 24 | 0x52734b | 0x527376 | 2 | 2 |
| 25 | 0x527378 | 0x5273a1 | 1 | 1 |
| 26 | 0x5273a6 | 0x5273e5 | 2 | 2 |
| 27 | 0x5273eb | 0x5273fc | 1 | 2 |
| 28 | 0x527402 | 0x52740b | 1 | 2 |
| 29 | 0x527411 | 0x527418 | 1 | 2 |
| 30 | 0x52741e | 0x527425 | 1 | 2 |
| 31 | 0x52742b | 0x527442 | 1 | 2 |
| 32 | 0x527444 | 0x527449 | 1 | 2 |
| 33 | 0x52744b | 0x5274ae | 1 | 1 |
| 34 | 0x52762d | 0x52764d | 6 | 1 |
| 35 | 0x5274b3 | 0x52761f | 2 | 1 |
| 36 | 0x527651 | 0x52767c | 2 | 1 |
| 37 | 0x52769d | 0x5276b2 | 2 | 2 |
| 38 | 0x5276b4 | 0x5276c2 | 1 | 1 |
| 39 | 0x5276c7 | 0x5276d8 | 2 | 2 |
| 40 | 0x5276da | 0x5276e1 | 1 | 2 |
| 41 | 0x5276e3 | 0x5276f1 | 1 | 1 |
| 42 | 0x5276f6 | 0x527707 | 2 | 2 |
| 43 | 0x527713 | 0x52771a | 2 | 2 |
| 44 | 0x52771c | 0x52772a | 1 | 1 |
| 45 | 0x52772f | 0x527739 | 2 | 2 |
| 46 | 0x52773b | 0x527749 | 1 | 1 |
| 47 | 0x52774e | 0x527762 | 2 | 1 |
| 48 | 0x527709 | 0x527711 | 1 | 1 |
| 49 | 0x527765 | 0x527777 | 2 | 1 |
| 50 | 0x5270ab | 0x5270b0 | 1 | 2 |
| 51 | 0x5270b7 | 0x5270b7 | 1 | 1 |
| 52 | 0x5270b2 | 0x5270b5 | 1 | 1 |
| 53 | 0x5270ba | 0x5270d3 | 2 | 2 |
| 54 | 0x5270d5 | 0x5270e3 | 1 | 1 |
| 55 | 0x5270e8 | 0x5270f9 | 2 | 2 |
| 56 | 0x5270fb | 0x527102 | 1 | 2 |
| 57 | 0x527104 | 0x527112 | 1 | 1 |
| 58 | 0x527117 | 0x527128 | 2 | 2 |
| 59 | 0x527134 | 0x52713b | 2 | 2 |
| 60 | 0x52713d | 0x52714b | 1 | 1 |
| 61 | 0x527150 | 0x52715a | 2 | 2 |
| 62 | 0x52715c | 0x52716a | 1 | 1 |
| 63 | 0x52716f | 0x527183 | 2 | 1 |
| 64 | 0x52712a | 0x527132 | 1 | 1 |
| 65 | 0x527186 | 0x5271a5 | 2 | 2 |
| 66 | 0x5271a7 | 0x5271b5 | 1 | 1 |
| 67 | 0x5271ba | 0x5271cb | 2 | 2 |
| 68 | 0x5271cd | 0x5271db | 1 | 1 |
| 69 | 0x5271e0 | 0x527212 | 2 | 2 |
| 70 | 0x527214 | 0x52722c | 1 | 1 |
| 71 | 0x527230 | 0x52725f | 2 | 2 |
| 72 | 0x527282 | 0x527295 | 1 | 2 |
| 73 | 0x527297 | 0x527299 | 1 | 1 |
| 74 | 0x52729f | 0x52729f | 2 | 1 |
| 75 | 0x527261 | 0x527274 | 1 | 2 |
| 76 | 0x527276 | 0x527280 | 1 | 1 |
| 77 | 0x5272a5 | 0x5272c9 | 3 | 2 |
| 78 | 0x5272cf | 0x5272e2 | 1 | 2 |
| 79 | 0x5272e4 | 0x5272f7 | 1 | 2 |
| 80 | 0x5272f9 | 0x52730c | 1 | 2 |
| 81 | 0x527312 | 0x527319 | 3 | 1 |
| 82 | 0x527793 | 0x5277bb | 5 | 2 |
| 83 | 0x5277c1 | 0x5277d4 | 1 | 2 |
| 84 | 0x5277d6 | 0x5277da | 1 | 2 |
| 85 | 0x5277dc | 0x5277e0 | 1 | 2 |
| 86 | 0x5277e2 | 0x5277e6 | 1 | 2 |
| 87 | 0x5277ec | 0x5277f7 | 4 | 2 |
| 88 | 0x5278c8 | 0x5278cc | 2 | 2 |
| 89 | 0x5278ce | 0x5278d9 | 1 | 2 |
| 90 | 0x52790e | 0x527912 | 2 | 2 |
| 91 | 0x5278db | 0x5278ee | 1 | 2 |
| 92 | 0x5278f0 | 0x5278f5 | 1 | 2 |
| 93 | 0x527914 | 0x52791e | 2 | 2 |
| 94 | 0x527920 | 0x527920 | 1 | 1 |
| 95 | 0x5277fd | 0x5277ff | 1 | 2 |
| 96 | 0x527801 | 0x527809 | 1 | 2 |
| 97 | 0x52780b | 0x527815 | 1 | 2 |
| 98 | 0x52781b | 0x52781b | 2 | 1 |
| 99 | 0x527817 | 0x527819 | 2 | 1 |
| 100 | 0x52781d | 0x527830 | 2 | 2 |
| 101 | 0x527832 | 0x52784c | 1 | 1 |
| 102 | 0x5278f9 | 0x5278f9 | 2 | 2 |
| 103 | 0x5278fb | 0x5278fb | 1 | 1 |
| 104 | 0x527902 | 0x52790c | 3 | 1 |
| 105 | 0x527851 | 0x527864 | 1 | 2 |
| 106 | 0x527866 | 0x527868 | 1 | 2 |
| 107 | 0x527883 | 0x527896 | 2 | 2 |
| 108 | 0x527898 | 0x52789a | 1 | 2 |
| 109 | 0x5278b5 | 0x5278b5 | 2 | 1 |
| 110 | 0x52789c | 0x5278b3 | 1 | 1 |
| 111 | 0x52786a | 0x527881 | 1 | 1 |
| 112 | 0x5278ba | 0x5278bd | 3 | 2 |
| 113 | 0x5278bf | 0x5278c6 | 1 | 1 |
| 114 | 0x52792f | 0x527936 | 7 | 2 |
| 115 | 0x527938 | 0x527942 | 1 | 1 |
| 116 | 0x527949 | 0x527951 | 2 | 2 |
| 117 | 0x527953 | 0x527957 | 1 | 2 |
| 118 | 0x527959 | 0x52795d | 1 | 2 |
| 119 | 0x52795f | 0x527963 | 1 | 2 |
| 120 | 0x527965 | 0x527969 | 1 | 2 |
| 121 | 0x52796b | 0x52796b | 1 | 1 |
| 122 | 0x527972 | 0x527990 | 6 | 30 |
| 123 | 0x527c4f | 0x527c58 | 1 | 1 |
| 124 | 0x527c41 | 0x527c4a | 1 | 1 |
| 125 | 0x527c33 | 0x527c3c | 1 | 1 |
| 126 | 0x527c27 | 0x527c2e | 1 | 1 |
| 127 | 0x527c19 | 0x527c22 | 1 | 1 |
| 128 | 0x527c0b | 0x527c14 | 1 | 1 |
| 129 | 0x527bfd | 0x527c06 | 1 | 1 |
| 130 | 0x527bef | 0x527bf8 | 1 | 1 |
| 131 | 0x527b87 | 0x527b8e | 1 | 1 |
| 132 | 0x527a7d | 0x527a9a | 1 | 1 |
| 133 | 0x527a37 | 0x527a56 | 1 | 1 |
| 134 | 0x527b7b | 0x527b82 | 1 | 1 |
| 135 | 0x527b6f | 0x527b76 | 1 | 1 |
| 136 | 0x527b63 | 0x527b6a | 1 | 1 |
| 137 | 0x527be3 | 0x527bea | 1 | 1 |
| 138 | 0x527b93 | 0x527bb0 | 1 | 1 |
| 139 | 0x527bb5 | 0x527bd2 | 1 | 1 |
| 140 | 0x527ae3 | 0x527b00 | 1 | 1 |
| 141 | 0x527bd7 | 0x527bde | 1 | 1 |
| 142 | 0x527b49 | 0x527b5e | 1 | 1 |
| 143 | 0x527b27 | 0x527b44 | 1 | 1 |
| 144 | 0x527b05 | 0x527b22 | 1 | 1 |
| 145 | 0x527ac1 | 0x527ade | 1 | 1 |
| 146 | 0x527a9f | 0x527abc | 1 | 1 |
| 147 | 0x527a13 | 0x527a32 | 1 | 1 |
| 148 | 0x527a5b | 0x527a78 | 1 | 1 |
| 149 | 0x527c5d | 0x527cf0 | 1 | 1 |
| 150 | 0x5279bb | 0x5279c2 | 1 | 2 |
| 151 | 0x5279c4 | 0x5279cb | 1 | 2 |
| 152 | 0x5279ef | 0x527a0e | 2 | 1 |
| 153 | 0x5279cd | 0x5279ea | 1 | 1 |
| 154 | 0x527997 | 0x5279b6 | 1 | 1 |
| 155 | 0x527cf3 | 0x527cfb | 31 | 2 |
| 156 | 0x527cfd | 0x527d01 | 1 | 2 |
| 157 | 0x527d01 | 0x527d01 | 1 | 0 |
| 158 | 0x527d08 | 0x527d08 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 3 |
| `cVar5` | local | 8 |
| `cVar6` | local | 3 |
| `fStack_40` | local | 126 |
| `fStack_44` | local | 125 |
| `fStack_48` | local | 125 |
| `fStack_4c` | local | 111 |
| `fStack_50` | local | 111 |
| `fStack_54` | local | 111 |
| `fStack_58` | local | 117 |
| `fStack_5c` | local | 119 |
| `fStack_60` | local | 119 |
| `fStack_64` | local | 105 |
| `fStack_68` | local | 104 |
| `fStack_6c` | local | 104 |
| `fStack_78` | local | 8 |
| `fStack_7c` | local | 11 |
| `fVar13` | local | 5 |
| `fVar14` | local | 1 |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar7` | local | 19 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar8` | local | 14 |
| `piVar1` | local | 2 |
| `puVar11` | local | 1 |
| `sVar2` | local | 2 |
| `uVar10` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x742ca0, 8) |
| global_write | addr: (unique, 0x1000099b, 4) |
| global_write | addr: (unique, 0x1000099f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x10000ae7, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fe70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fdd0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fe10, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00526fc0["FUN_00526fc0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00526fc0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00526fc0 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00526fc0 -->|"call"| FUN_0056e210_callee
    FUN_00742ca0_callee["FUN_00742ca0"]
    FUN_00526fc0 -->|"call"| FUN_00742ca0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00526fc0 -->|"call"| FUN_0053cc70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00526fc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00526fc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00526fc0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x527032` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x527042` | No | No |  |
| `FUN_00742ca0` | `—` | `0x742ca0` | `0x527062` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5270d7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5270e3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x527106` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x527112` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52713f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x52714b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52715e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x52716a` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52717a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5271a9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5271b5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5271cf` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5271db` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5271ee` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5272d1` | No | No |  |
| `FUN_0053fe70` | `—` | `0x53fe70` | `0x5272db` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5272e6` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x5272f0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5272fb` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x527305` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x527322` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x527334` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x527361` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x52736f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52737a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52738f` | No | No |  |
| `FUN_00601180` | `—` | `0x601180` | `0x52739a` | No | No |  |
| `FUN_0067a390` | `—` | `0x67a390` | `0x5273a1` | No | No |  |
| `FUN_0050a850` | `—` | `0x50a850` | `0x527404` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52742d` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x52743b` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x527457` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x527478` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x527490` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52749e` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5274bf` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5274da` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5274fa` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52750a` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x527526` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x52753e` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x52754c` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5275b2` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x5275c1` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5275dc` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x5275ea` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5275fb` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5276b6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5276c2` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5276e5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5276f1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52771e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x52772a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52773d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x527749` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x527759` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x527801` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x52780d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52781f` | No | No |  |
| `FUN_0053fe70` | `—` | `0x53fe70` | `0x527829` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x527853` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x52785d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x527885` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x52788f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5278dd` | No | No |  |
| `FUN_0053fec0` | `—` | `0x53fec0` | `0x5278e7` | No | No |  |
| `FUN_005245b0` | `—` | `0x5245b0` | `0x5279b1` | No | No |  |
| `FUN_0050f970` | `—` | `0x50f970` | `0x5279e5` | No | No |  |
| `FUN_00522d40` | `—` | `0x522d40` | `0x527a09` | No | No |  |
| `FUN_00511b50` | `—` | `0x511b50` | `0x527a2d` | No | No |  |
| `FUN_00511b50` | `—` | `0x511b50` | `0x527a51` | No | No |  |
| `FUN_005105c0` | `—` | `0x5105c0` | `0x527a73` | No | No |  |
| `FUN_00521500` | `—` | `0x521500` | `0x527a95` | No | No |  |
| `FUN_00512110` | `—` | `0x512110` | `0x527ab7` | No | No |  |
| `FUN_0051d470` | `—` | `0x51d470` | `0x527ad9` | No | No |  |
| `FUN_00517500` | `—` | `0x517500` | `0x527afb` | No | No |  |
| `FUN_00517ea0` | `—` | `0x517ea0` | `0x527b1d` | No | No |  |
| `FUN_005b25f0` | `—` | `0x5b25f0` | `0x527b3f` | No | No |  |
| `FUN_00519250` | `—` | `0x519250` | `0x527b4b` | No | No |  |
| `FUN_00525e50` | `—` | `0x525e50` | `0x527b65` | No | No |  |
| `FUN_00519810` | `—` | `0x519810` | `0x527b71` | No | No |  |
| `FUN_00513510` | `—` | `0x513510` | `0x527b7d` | No | No |  |
| `FUN_00513be0` | `—` | `0x513be0` | `0x527b89` | No | No |  |
| `FUN_0050f3f0` | `—` | `0x50f3f0` | `0x527bab` | No | No |  |
| `FUN_0050eb70` | `—` | `0x50eb70` | `0x527bcd` | No | No |  |
| `FUN_00518500` | `—` | `0x518500` | `0x527bd9` | No | No |  |
| `FUN_00512b10` | `—` | `0x512b10` | `0x527be5` | No | No |  |
| `thunk_FUN_00409b4b` | `—` | `0x51a740` | `0x527bf3` | No | Yes | FUN_00409b4b |
| `thunk_FUN_00401279` | `—` | `0x51b120` | `0x527c01` | No | Yes | FUN_00401279 |
| `FUN_0051b850` | `—` | `0x51b850` | `0x527c0f` | No | No |  |
| `thunk_FUN_00401dc0` | `—` | `0x51c250` | `0x527c1d` | No | Yes | FUN_00401dc0 |
| `FUN_0051c760` | `—` | `0x51c760` | `0x527c37` | No | No |  |
| `thunk_FUN_0040801d` | `—` | `0x51cc30` | `0x527c45` | No | Yes | FUN_0040801d |
| `FUN_0051d100` | `—` | `0x51d100` | `0x527c53` | No | No |  |
| `FUN_00527d0d` | `—` | `0x527d0d` | `0x527d01` | No | No |  |
| `FUN_00401c8e` | `—` | `0x401c8e` | `0x527d08` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52b90a` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6fe34` | — | FUN_00526fc0 | — | READ | Yes | Yes |
