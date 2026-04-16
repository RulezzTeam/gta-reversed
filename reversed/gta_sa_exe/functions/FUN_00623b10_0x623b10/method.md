# Function: `FUN_00623b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623b10` |
| **Signature** | `undefined FUN_00623b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x623b10\n0x623b19"]
    BB1["Block 1\n0x623b1f\n0x623b24"]
    BB2["Block 2\n0x623b26\n0x623b32"]
    BB3["Block 3\n0x623b39\n0x623b52"]
    BB4["Block 4\n0x623b59\n0x623bab"]
    BB5["Block 5\n0x623bad\n0x623bbe"]
    BB6["Block 6\n0x623bc0\n0x623bd4"]
    BB7["Block 7\n0x623bd9\n0x623be1"]
    BB8["Block 8\n0x623be7\n0x623bfc"]
    BB9["Block 9\n0x623c02\n0x623c19"]
    BB10["Block 10\n0x623e21\n0x623e2e"]
    BB11["Block 11\n0x623e34\n0x623e40"]
    BB12["Block 12\n0x623e4f\n0x623e51"]
    BB13["Block 13\n0x623e53\n0x623e64"]
    BB14["Block 14\n0x623e66\n0x623e68"]
    BB15["Block 15\n0x623e70\n0x623e72"]
    BB16["Block 16\n0x623e7a\n0x623e7c"]
    BB17["Block 17\n0x623e74\n0x623e78"]
    BB18["Block 18\n0x623e6a\n0x623e6e"]
    BB19["Block 19\n0x623e7f\n0x623e8b"]
    BB20["Block 20\n0x623e42\n0x623e4d"]
    BB21["Block 21\n0x623e8c\n0x623e91"]
    BB22["Block 22\n0x623e92\n0x623ea7"]
    BB23["Block 23\n0x623ea9\n0x623ec6"]
    BB24["Block 24\n0x623ec9\n0x623ef4"]
    BB25["Block 25\n0x623ef7\n0x623f13"]
    BB26["Block 26\n0x623f15\n0x623f15"]
    BB27["Block 27\n0x623f19\n0x623f65"]
    BB28["Block 28\n0x623f68\n0x623f76"]
    BB29["Block 29\n0x623fae\n0x623fb1"]
    BB30["Block 30\n0x623fb7\n0x623fba"]
    BB31["Block 31\n0x623fc0\n0x623fc0"]
    BB32["Block 32\n0x623fbc\n0x623fbe"]
    BB33["Block 33\n0x623fb3\n0x623fb5"]
    BB34["Block 34\n0x623fc2\n0x623fcf"]
    BB35["Block 35\n0x623f78\n0x623f89"]
    BB36["Block 36\n0x623f8b\n0x623f98"]
    BB37["Block 37\n0x623f9a\n0x623f9d"]
    BB38["Block 38\n0x623fd5\n0x623fd8"]
    BB39["Block 39\n0x623fee\n0x623ff1"]
    BB40["Block 40\n0x624006\n0x624009"]
    BB41["Block 41\n0x624012\n0x624015"]
    BB42["Block 42\n0x624017\n0x624021"]
    BB43["Block 43\n0x624023\n0x624032"]
    BB44["Block 44\n0x624034\n0x624040"]
    BB45["Block 45\n0x624042\n0x624042"]
    BB46["Block 46\n0x62400b\n0x624010"]
    BB47["Block 47\n0x624047\n0x624053"]
    BB48["Block 48\n0x623fda\n0x623fec"]
    BB49["Block 49\n0x623f9f\n0x623fac"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB28
    BB3 -->|"switch case"| BB25
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB48
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623b10 | 0x623b19 | 0 | 2 |
| 1 | 0x623b1f | 0x623b24 | 1 | 2 |
| 2 | 0x623b26 | 0x623b32 | 1 | 1 |
| 3 | 0x623b39 | 0x623b52 | 2 | 6 |
| 4 | 0x623b59 | 0x623bab | 1 | 2 |
| 5 | 0x623bad | 0x623bbe | 1 | 2 |
| 6 | 0x623bc0 | 0x623bd4 | 1 | 1 |
| 7 | 0x623bd9 | 0x623be1 | 3 | 2 |
| 8 | 0x623be7 | 0x623bfc | 1 | 2 |
| 9 | 0x623c02 | 0x623c19 | 1 | 0 |
| 10 | 0x623e21 | 0x623e2e | 1 | 2 |
| 11 | 0x623e34 | 0x623e40 | 1 | 2 |
| 12 | 0x623e4f | 0x623e51 | 1 | 2 |
| 13 | 0x623e53 | 0x623e64 | 1 | 1 |
| 14 | 0x623e66 | 0x623e68 | 1 | 2 |
| 15 | 0x623e70 | 0x623e72 | 1 | 2 |
| 16 | 0x623e7a | 0x623e7c | 1 | 1 |
| 17 | 0x623e74 | 0x623e78 | 1 | 1 |
| 18 | 0x623e6a | 0x623e6e | 1 | 1 |
| 19 | 0x623e7f | 0x623e8b | 3 | 1 |
| 20 | 0x623e42 | 0x623e4d | 1 | 1 |
| 21 | 0x623e8c | 0x623e91 | 2 | 1 |
| 22 | 0x623e92 | 0x623ea7 | 2 | 2 |
| 23 | 0x623ea9 | 0x623ec6 | 1 | 0 |
| 24 | 0x623ec9 | 0x623ef4 | 1 | 0 |
| 25 | 0x623ef7 | 0x623f13 | 1 | 2 |
| 26 | 0x623f15 | 0x623f15 | 1 | 1 |
| 27 | 0x623f19 | 0x623f65 | 2 | 0 |
| 28 | 0x623f68 | 0x623f76 | 1 | 2 |
| 29 | 0x623fae | 0x623fb1 | 1 | 2 |
| 30 | 0x623fb7 | 0x623fba | 1 | 2 |
| 31 | 0x623fc0 | 0x623fc0 | 1 | 1 |
| 32 | 0x623fbc | 0x623fbe | 1 | 1 |
| 33 | 0x623fb3 | 0x623fb5 | 1 | 1 |
| 34 | 0x623fc2 | 0x623fcf | 3 | 1 |
| 35 | 0x623f78 | 0x623f89 | 1 | 2 |
| 36 | 0x623f8b | 0x623f98 | 1 | 1 |
| 37 | 0x623f9a | 0x623f9d | 1 | 2 |
| 38 | 0x623fd5 | 0x623fd8 | 2 | 2 |
| 39 | 0x623fee | 0x623ff1 | 1 | 2 |
| 40 | 0x624006 | 0x624009 | 1 | 2 |
| 41 | 0x624012 | 0x624015 | 1 | 2 |
| 42 | 0x624017 | 0x624021 | 1 | 2 |
| 43 | 0x624023 | 0x624032 | 1 | 2 |
| 44 | 0x624034 | 0x624040 | 1 | 1 |
| 45 | 0x624042 | 0x624042 | 3 | 1 |
| 46 | 0x62400b | 0x624010 | 1 | 1 |
| 47 | 0x624047 | 0x624053 | 2 | 1 |
| 48 | 0x623fda | 0x623fec | 2 | 1 |
| 49 | 0x623f9f | 0x623fac | 1 | 1 |
| 50 | 0x623ff3 | 0x624004 | 2 | 1 |
| 51 | 0x624054 | 0x624061 | 4 | 2 |
| 52 | 0x624069 | 0x624069 | 1 | 1 |
| 53 | 0x624063 | 0x624067 | 1 | 1 |
| 54 | 0x62406d | 0x62406d | 2 | 1 |
| 55 | 0x624073 | 0x624079 | 5 | 1 |
| 56 | 0x62407a | 0x62407f | 2 | 0 |
| 57 | 0x623c1c | 0x623c33 | 1 | 2 |
| 58 | 0x623c35 | 0x623c3e | 1 | 2 |
| 59 | 0x623c40 | 0x623c52 | 1 | 0 |
| 60 | 0x623c55 | 0x623c77 | 2 | 2 |
| 61 | 0x623c79 | 0x623c79 | 1 | 1 |
| 62 | 0x623c7f | 0x623c92 | 2 | 2 |
| 63 | 0x623c94 | 0x623c96 | 1 | 1 |
| 64 | 0x623c9b | 0x623ca4 | 1 | 2 |
| 65 | 0x623caa | 0x623caf | 1 | 2 |
| 66 | 0x623ce5 | 0x623cea | 1 | 2 |
| 67 | 0x623cb1 | 0x623cb6 | 1 | 2 |
| 68 | 0x623cb8 | 0x623cd6 | 1 | 1 |
| 69 | 0x623cda | 0x623ce3 | 2 | 1 |
| 70 | 0x623cec | 0x623cfc | 2 | 2 |
| 71 | 0x623cfe | 0x623d0a | 1 | 1 |
| 72 | 0x623d0d | 0x623d1d | 2 | 2 |
| 73 | 0x623d73 | 0x623d89 | 1 | 2 |
| 74 | 0x623d8b | 0x623d8d | 1 | 2 |
| 75 | 0x623d8f | 0x623d8f | 1 | 1 |
| 76 | 0x623d93 | 0x623d95 | 3 | 1 |
| 77 | 0x623d1f | 0x623d28 | 1 | 1 |
| 78 | 0x623d2e | 0x623d36 | 5 | 2 |
| 79 | 0x623d97 | 0x623da5 | 1 | 2 |
| 80 | 0x623da7 | 0x623db5 | 1 | 2 |
| 81 | 0x623db7 | 0x623de0 | 1 | 1 |
| 82 | 0x623d38 | 0x623d71 | 1 | 1 |
| 83 | 0x623de3 | 0x623dec | 4 | 2 |
| 84 | 0x623dee | 0x623e07 | 1 | 1 |
| 85 | 0x623e0c | 0x623e1e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 11 |
| `fVar5` | local | 1 |
| `iVar3` | local | 14 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 5 |
| `uVar6` | local | 5 |
| `uVar7` | local | 18 |
| `uVar8` | local | 5 |
| `uVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00623b10["FUN_00623b10"]
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00623b10 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00623b10 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00623b10 -->|"call"| FUN_004cebe0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_00623b10 -->|"call"| FUN_004cea80_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_00623b10 -->|"call"| FUN_00559af0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00623b10 -->|"call"| FUN_005dec00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00623b10 -->|"call"| FUN_005df8f0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00623b10 -->|"call"| FUN_00743c60_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_00623b10 -->|"call"| FUN_004d3fd0_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_00623b10 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00623b10 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00623b10 -->|"call"| FUN_004d3fb0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00623b10 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00623b10 -->|"call"| FUN_004cebc0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00623b10 -->|"call"| FUN_004087e0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00623b10 -->|"call"| FUN_004d4610_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00623b10 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x623b2d` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623b8f` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x623ba2` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x623bd4` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x623be9` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x623c06` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x623c37` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x623c69` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x623cce` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x623cff` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x623d05` | No | Yes | FUN_004017fa |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x623d20` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623d59` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x623d6c` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x623d7c` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623dd8` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x623de5` | No | No |  |
| `FUN_0061c9b0` | `—` | `0x61c9b0` | `0x623e07` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x623e27` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623e92` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x623eac` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x623ee1` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x623f3f` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x623f52` | No | No |  |
| `FUN_0061c9b0` | `—` | `0x61c9b0` | `0x623f81` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x623fc4` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62402b` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x624054` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629ff2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
