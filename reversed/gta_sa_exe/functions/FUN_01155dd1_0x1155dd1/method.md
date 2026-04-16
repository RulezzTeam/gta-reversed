# Function: `FUN_01155dd1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155dd1` |
| **Signature** | `undefined FUN_01155dd1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x1155dd1\n0x1155de6"]
    BB1["Block 1\n0x1155de8\n0x1155de8"]
    BB2["Block 2\n0x1155de8\n0x1155de8"]
    BB3["Block 3\n0x1155dea\n0x1155dfa"]
    BB4["Block 4\n0x1155e00\n0x1155e02"]
    BB5["Block 5\n0x115616b\n0x115616d"]
    BB6["Block 6\n0x1155e08\n0x1155e10"]
    BB7["Block 7\n0x1155e7b\n0x1155e95"]
    BB8["Block 8\n0x1155e97\n0x1155e9c"]
    BB9["Block 9\n0x1155ebf\n0x1155edd"]
    BB10["Block 10\n0x1155ea1\n0x1155ea6"]
    BB11["Block 11\n0x1155edf\n0x1155f09"]
    BB12["Block 12\n0x1155eab\n0x1155eb0"]
    BB13["Block 13\n0x1155f11\n0x1155f18"]
    BB14["Block 14\n0x1155f1a\n0x1155f1c"]
    BB15["Block 15\n0x1155f21\n0x1155f25"]
    BB16["Block 16\n0x1155f27\n0x1155f2a"]
    BB17["Block 17\n0x1155f2c\n0x1155f2d"]
    BB18["Block 18\n0x1155f2f\n0x1155f4a"]
    BB19["Block 19\n0x1155f50\n0x1155f6d"]
    BB20["Block 20\n0x1155f73\n0x1155f7f"]
    BB21["Block 21\n0x1155f85\n0x1155f88"]
    BB22["Block 22\n0x1155f8a\n0x1155f8e"]
    BB23["Block 23\n0x1155f90\n0x1155f94"]
    BB24["Block 24\n0x1155f96\n0x1155f96"]
    BB25["Block 25\n0x1155f9a\n0x1155f9b"]
    BB26["Block 26\n0x1155f9d\n0x1155fbe"]
    BB27["Block 27\n0x1155fc4\n0x1155fe9"]
    BB28["Block 28\n0x1155fef\n0x115600a"]
    BB29["Block 29\n0x1156010\n0x115602d"]
    BB30["Block 30\n0x1156033\n0x1156058"]
    BB31["Block 31\n0x1156061\n0x1156064"]
    BB32["Block 32\n0x1156066\n0x1156069"]
    BB33["Block 33\n0x115606b\n0x115606e"]
    BB34["Block 34\n0x1156074\n0x1156086"]
    BB35["Block 35\n0x1156088\n0x115608e"]
    BB36["Block 36\n0x1156090\n0x1156096"]
    BB37["Block 37\n0x1156098\n0x115609a"]
    BB38["Block 38\n0x115609b\n0x11560b5"]
    BB39["Block 39\n0x11560b7\n0x11560be"]
    BB40["Block 40\n0x1156126\n0x1156127"]
    BB41["Block 41\n0x11560bf\n0x11560d6"]
    BB42["Block 42\n0x11560d8\n0x11560d9"]
    BB43["Block 43\n0x11560da\n0x11560dd"]
    BB44["Block 44\n0x11560df\n0x11560e1"]
    BB45["Block 45\n0x11560e6\n0x11560f6"]
    BB46["Block 46\n0x11560f9\n0x11560fd"]
    BB47["Block 47\n0x11560ff\n0x1156110"]
    BB48["Block 48\n0x1156112\n0x115611b"]
    BB49["Block 49\n0x115611c\n0x115611c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB31
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155dd1 | 0x1155de6 | 0 | 1 |
| 1 | 0x1155de8 | 0x1155de8 | 2 | 2 |
| 2 | 0x1155de8 | 0x1155de8 | 1 | 1 |
| 3 | 0x1155dea | 0x1155dfa | 1 | 2 |
| 4 | 0x1155e00 | 0x1155e02 | 1 | 2 |
| 5 | 0x115616b | 0x115616d | 2 | 1 |
| 6 | 0x1155e08 | 0x1155e10 | 1 | 2 |
| 7 | 0x1155e7b | 0x1155e95 | 1 | 2 |
| 8 | 0x1155e97 | 0x1155e9c | 1 | 1 |
| 9 | 0x1155ebf | 0x1155edd | 1 | 2 |
| 10 | 0x1155ea1 | 0x1155ea6 | 1 | 1 |
| 11 | 0x1155edf | 0x1155f09 | 1 | 2 |
| 12 | 0x1155eab | 0x1155eb0 | 1 | 1 |
| 13 | 0x1155f11 | 0x1155f18 | 2 | 2 |
| 14 | 0x1155f1a | 0x1155f1c | 1 | 1 |
| 15 | 0x1155f21 | 0x1155f25 | 2 | 2 |
| 16 | 0x1155f27 | 0x1155f2a | 1 | 2 |
| 17 | 0x1155f2c | 0x1155f2d | 1 | 1 |
| 18 | 0x1155f2f | 0x1155f4a | 1 | 2 |
| 19 | 0x1155f50 | 0x1155f6d | 1 | 2 |
| 20 | 0x1155f73 | 0x1155f7f | 1 | 2 |
| 21 | 0x1155f85 | 0x1155f88 | 1 | 1 |
| 22 | 0x1155f8a | 0x1155f8e | 2 | 2 |
| 23 | 0x1155f90 | 0x1155f94 | 1 | 2 |
| 24 | 0x1155f96 | 0x1155f96 | 2 | 1 |
| 25 | 0x1155f9a | 0x1155f9b | 2 | 2 |
| 26 | 0x1155f9d | 0x1155fbe | 1 | 2 |
| 27 | 0x1155fc4 | 0x1155fe9 | 1 | 2 |
| 28 | 0x1155fef | 0x115600a | 1 | 2 |
| 29 | 0x1156010 | 0x115602d | 1 | 2 |
| 30 | 0x1156033 | 0x1156058 | 1 | 2 |
| 31 | 0x1156061 | 0x1156064 | 2 | 2 |
| 32 | 0x1156066 | 0x1156069 | 1 | 2 |
| 33 | 0x115606b | 0x115606e | 1 | 2 |
| 34 | 0x1156074 | 0x1156086 | 2 | 2 |
| 35 | 0x1156088 | 0x115608e | 1 | 2 |
| 36 | 0x1156090 | 0x1156096 | 1 | 2 |
| 37 | 0x1156098 | 0x115609a | 1 | 1 |
| 38 | 0x115609b | 0x11560b5 | 4 | 2 |
| 39 | 0x11560b7 | 0x11560be | 1 | 1 |
| 40 | 0x1156126 | 0x1156127 | 1 | 1 |
| 41 | 0x11560bf | 0x11560d6 | 3 | 2 |
| 42 | 0x11560d8 | 0x11560d9 | 1 | 1 |
| 43 | 0x11560da | 0x11560dd | 3 | 2 |
| 44 | 0x11560df | 0x11560e1 | 1 | 2 |
| 45 | 0x11560e6 | 0x11560f6 | 2 | 1 |
| 46 | 0x11560f9 | 0x11560fd | 2 | 2 |
| 47 | 0x11560ff | 0x1156110 | 1 | 2 |
| 48 | 0x1156112 | 0x115611b | 1 | 1 |
| 49 | 0x115611c | 0x115611c | 2 | 2 |
| 50 | 0x115611c | 0x115611c | 1 | 1 |
| 51 | 0x115611e | 0x1156120 | 1 | 1 |
| 52 | 0x1156121 | 0x1156124 | 2 | 1 |
| 53 | 0x11560e3 | 0x11560e4 | 1 | 1 |
| 54 | 0x1155e12 | 0x1155e19 | 1 | 2 |
| 55 | 0x1155e1b | 0x1155e24 | 1 | 1 |
| 56 | 0x1155e25 | 0x1155e2c | 2 | 2 |
| 57 | 0x1155e32 | 0x1155e32 | 1 | 1 |
| 58 | 0x1155e37 | 0x1155e39 | 2 | 2 |
| 59 | 0x1155e45 | 0x1155e53 | 1 | 1 |
| 60 | 0x1155e54 | 0x1155e58 | 2 | 1 |
| 61 | 0x1155e5b | 0x1155e63 | 2 | 2 |
| 62 | 0x1155e65 | 0x1155e71 | 1 | 2 |
| 63 | 0x1155e73 | 0x1155e76 | 1 | 1 |
| 64 | 0x1155e3b | 0x1155e41 | 1 | 2 |
| 65 | 0x1155eb5 | 0x1155eba | 11 | 1 |
| 66 | 0x115616e | 0x1156173 | 7 | 2 |
| 67 | 0x1156175 | 0x1156175 | 1 | 1 |
| 68 | 0x115617a | 0x115617e | 2 | 2 |
| 69 | 0x1156180 | 0x115618a | 1 | 1 |
| 70 | 0x115618f | 0x1156193 | 2 | 2 |
| 71 | 0x1156195 | 0x11561a1 | 1 | 1 |
| 72 | 0x11561a4 | 0x11561af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 2 |
| `bVar3` | local | 4 |
| `cVar4` | local | 6 |
| `extraout_EDX` | local | 1 |
| `iStack_8` | local | 41 |
| `iStack_c` | local | 37 |
| `iVar6` | local | 39 |
| `iVar8` | local | 8 |
| `in_EDX` | local | 1 |
| `pcVar12` | local | 1 |
| `pcVar5` | local | 11 |
| `pcVar7` | local | 3 |
| `pcVar9` | local | 15 |
| `ppuVar10` | local | 6 |
| `psStack_14` | local | 4 |
| `psVar11` | local | 18 |
| `psVar13` | local | 4 |
| `puVar2` | local | 4 |
| `sVar1` | local | 2 |
| `uStack_10` | local | 40 |
| `uVar15` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x11561b2, 8) |
| call_arg | callee: (unique, 0x1000042a, 4) |
| call_arg | callee: (unique, 0x100004a6, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x1166ae8, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x115612c, 8) |
| global_write | addr: (unique, 0x1000043a, 4) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x115612c, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x115612c, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x115612c, 8) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x1155d70, 8) |
| call_arg | callee: (ram, 0x115612c, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1155d92, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| call_arg | callee: (ram, 0x1156144, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01155dd1["FUN_01155dd1"]
    FUN_011561b2_callee["FUN_011561b2"]
    FUN_01155dd1 -->|"call"| FUN_011561b2_callee
    None_callee[""]
    FUN_01155dd1 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01155dd1 --->|"indirect"| None_callee
    FUN_01155d70_callee["FUN_01155d70"]
    FUN_01155dd1 -->|"call"| FUN_01155d70_callee
    FUN_01166ae8_callee["FUN_01166ae8"]
    FUN_01155dd1 -->|"call"| FUN_01166ae8_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01155dd1 -->|"call"| FUN_01166ad0_callee
    FUN_0115612c_callee["FUN_0115612c"]
    FUN_01155dd1 -->|"call"| FUN_0115612c_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01155dd1 -->|"call"| FUN_01166b18_callee
    FUN_01155d70_callee["FUN_01155d70"]
    FUN_01155dd1 -->|"call"| FUN_01155d70_callee
    FUN_01155d70_callee["FUN_01155d70"]
    FUN_01155dd1 -->|"call"| FUN_01155d70_callee
    FUN_0115612c_callee["FUN_0115612c"]
    FUN_01155dd1 -->|"call"| FUN_0115612c_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01155dd1 -->|"call"| FUN_01166b18_callee
    FUN_01155d70_callee["FUN_01155d70"]
    FUN_01155dd1 -->|"call"| FUN_01155d70_callee
    FUN_0115612c_callee["FUN_0115612c"]
    FUN_01155dd1 -->|"call"| FUN_0115612c_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01155dd1 -->|"call"| FUN_01166ad0_callee
    FUN_0115612c_callee["FUN_0115612c"]
    FUN_01155dd1 -->|"call"| FUN_0115612c_callee
    FUN_01155d70_callee["FUN_01155d70"]
    FUN_01155dd1 -->|"call"| FUN_01155d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011561b2` | `—` | `0x11561b2` | `0x1155df3` | No | No |  |
| `(unique, 0x1000042a, 4)` | `—` | `(unique, 0x1000042a, 4)` | `0x1155e0e` | Yes | No |  |
| `(unique, 0x100004a6, 4)` | `—` | `(unique, 0x100004a6, 4)` | `0x1155e22` | Yes | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1155e8a` | No | No |  |
| `FUN_01166ae8` | `—` | `0x1166ae8` | `0x1155ed2` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155efc` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x1155f01` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1155f1c` | No | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1155f42` | No | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1155f58` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x1155f5e` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1155f77` | No | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1155fa9` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x1155faf` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155fe1` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x1155fef` | No | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1156002` | No | No |  |
| `FUN_01155d70` | `—` | `0x1155d70` | `0x1156018` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x115601e` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1156050` | No | No |  |
| `FUN_01155d92` | `—` | `0x1155d92` | `0x1156077` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x115609e` | No | No |  |
| `FUN_01156144` | `—` | `0x1156144` | `0x11560a8` | No | No |  |
| `FUN_0115615e` | `—` | `0x115615e` | `0x11560ad` | No | No |  |
| `FUN_01156144` | `—` | `0x1156144` | `0x11560b8` | No | No |  |
| `FUN_01155daf` | `—` | `0x1155daf` | `0x11560eb` | No | No |  |
| `FUN_01155daf` | `—` | `0x1155daf` | `0x1156104` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x1156113` | No | No |  |
| `FUN_0115612c` | `—` | `0x115612c` | `0x1156175` | No | No |  |
| `FUN_01166aee` | `—` | `0x1166aee` | `0x115618a` | No | No |  |
