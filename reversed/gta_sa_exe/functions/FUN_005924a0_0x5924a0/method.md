# Function: `FUN_005924a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5924a0` |
| **Signature** | `undefined FUN_005924a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x5924a0\n0x5924b1"]
    BB1["Block 1\n0x5924b7\n0x5924d5"]
    BB2["Block 2\n0x592570\n0x592583"]
    BB3["Block 3\n0x5924db\n0x5924e2"]
    BB4["Block 4\n0x5924e4\n0x5924ea"]
    BB5["Block 5\n0x5924f0\n0x592504"]
    BB6["Block 6\n0x592506\n0x592515"]
    BB7["Block 7\n0x592517\n0x592519"]
    BB8["Block 8\n0x59252b\n0x59252d"]
    BB9["Block 9\n0x592541\n0x59254a"]
    BB10["Block 10\n0x59252f\n0x59253f"]
    BB11["Block 11\n0x59251b\n0x592529"]
    BB12["Block 12\n0x592550\n0x59256e"]
    BB13["Block 13\n0x592585\n0x5925d9"]
    BB14["Block 14\n0x5925df\n0x5925e8"]
    BB15["Block 15\n0x5925ee\n0x59261f"]
    BB16["Block 16\n0x5926a5\n0x5926bd"]
    BB17["Block 17\n0x592625\n0x59263d"]
    BB18["Block 18\n0x592648\n0x592660"]
    BB19["Block 19\n0x592672\n0x592672"]
    BB20["Block 20\n0x592662\n0x592670"]
    BB21["Block 21\n0x59263f\n0x592646"]
    BB22["Block 22\n0x592679\n0x592679"]
    BB23["Block 23\n0x592680\n0x5926a3"]
    BB24["Block 24\n0x5926bf\n0x59270e"]
    BB25["Block 25\n0x592714\n0x59271d"]
    BB26["Block 26\n0x592723\n0x592755"]
    BB27["Block 27\n0x5927e6\n0x5927fd"]
    BB28["Block 28\n0x59275b\n0x592765"]
    BB29["Block 29\n0x592767\n0x59276d"]
    BB30["Block 30\n0x592770\n0x592784"]
    BB31["Block 31\n0x592786\n0x592795"]
    BB32["Block 32\n0x592797\n0x592799"]
    BB33["Block 33\n0x5927ab\n0x5927ad"]
    BB34["Block 34\n0x5927c0\n0x5927c9"]
    BB35["Block 35\n0x5927af\n0x5927be"]
    BB36["Block 36\n0x59279b\n0x5927a9"]
    BB37["Block 37\n0x5927cf\n0x5927e4"]
    BB38["Block 38\n0x592801\n0x592873"]
    BB39["Block 39\n0x592879\n0x592882"]
    BB40["Block 40\n0x592888\n0x5928ba"]
    BB41["Block 41\n0x59294f\n0x592966"]
    BB42["Block 42\n0x5928c0\n0x5928e3"]
    BB43["Block 43\n0x5928f7\n0x59290f"]
    BB44["Block 44\n0x592922\n0x59292f"]
    BB45["Block 45\n0x592911\n0x592920"]
    BB46["Block 46\n0x5928e5\n0x5928f5"]
    BB47["Block 47\n0x592935\n0x59294d"]
    BB48["Block 48\n0x59296a\n0x5929dc"]
    BB49["Block 49\n0x5929e2\n0x5929e8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5924a0 | 0x5924b1 | 0 | 2 |
| 1 | 0x5924b7 | 0x5924d5 | 1 | 2 |
| 2 | 0x592570 | 0x592583 | 1 | 1 |
| 3 | 0x5924db | 0x5924e2 | 1 | 2 |
| 4 | 0x5924e4 | 0x5924ea | 1 | 1 |
| 5 | 0x5924f0 | 0x592504 | 2 | 2 |
| 6 | 0x592506 | 0x592515 | 1 | 2 |
| 7 | 0x592517 | 0x592519 | 2 | 2 |
| 8 | 0x59252b | 0x59252d | 1 | 2 |
| 9 | 0x592541 | 0x59254a | 1 | 1 |
| 10 | 0x59252f | 0x59253f | 1 | 1 |
| 11 | 0x59251b | 0x592529 | 2 | 1 |
| 12 | 0x592550 | 0x59256e | 3 | 1 |
| 13 | 0x592585 | 0x5925d9 | 2 | 1 |
| 14 | 0x5925df | 0x5925e8 | 2 | 2 |
| 15 | 0x5925ee | 0x59261f | 1 | 2 |
| 16 | 0x5926a5 | 0x5926bd | 1 | 1 |
| 17 | 0x592625 | 0x59263d | 1 | 2 |
| 18 | 0x592648 | 0x592660 | 1 | 2 |
| 19 | 0x592672 | 0x592672 | 1 | 1 |
| 20 | 0x592662 | 0x592670 | 1 | 1 |
| 21 | 0x59263f | 0x592646 | 1 | 1 |
| 22 | 0x592679 | 0x592679 | 2 | 1 |
| 23 | 0x592680 | 0x5926a3 | 2 | 1 |
| 24 | 0x5926bf | 0x59270e | 2 | 1 |
| 25 | 0x592714 | 0x59271d | 2 | 2 |
| 26 | 0x592723 | 0x592755 | 1 | 2 |
| 27 | 0x5927e6 | 0x5927fd | 1 | 1 |
| 28 | 0x59275b | 0x592765 | 1 | 2 |
| 29 | 0x592767 | 0x59276d | 1 | 1 |
| 30 | 0x592770 | 0x592784 | 2 | 2 |
| 31 | 0x592786 | 0x592795 | 1 | 2 |
| 32 | 0x592797 | 0x592799 | 2 | 2 |
| 33 | 0x5927ab | 0x5927ad | 2 | 2 |
| 34 | 0x5927c0 | 0x5927c9 | 1 | 1 |
| 35 | 0x5927af | 0x5927be | 1 | 1 |
| 36 | 0x59279b | 0x5927a9 | 1 | 1 |
| 37 | 0x5927cf | 0x5927e4 | 3 | 1 |
| 38 | 0x592801 | 0x592873 | 2 | 1 |
| 39 | 0x592879 | 0x592882 | 2 | 2 |
| 40 | 0x592888 | 0x5928ba | 1 | 2 |
| 41 | 0x59294f | 0x592966 | 1 | 1 |
| 42 | 0x5928c0 | 0x5928e3 | 1 | 2 |
| 43 | 0x5928f7 | 0x59290f | 1 | 2 |
| 44 | 0x592922 | 0x59292f | 1 | 1 |
| 45 | 0x592911 | 0x592920 | 1 | 1 |
| 46 | 0x5928e5 | 0x5928f5 | 1 | 1 |
| 47 | 0x592935 | 0x59294d | 3 | 1 |
| 48 | 0x59296a | 0x5929dc | 2 | 1 |
| 49 | 0x5929e2 | 0x5929e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `cVar2` | local | 3 |
| `fVar3` | local | 4 |
| `fVar6` | local | 12 |
| `iVar4` | local | 13 |
| `in_ECX` | local | 1 |
| `pcVar5` | local | 6 |
| `uStack_10` | local | 11 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 11 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005924a0["FUN_005924a0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_005924a0
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_005924a0 -->|"call"| FUN_00591bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x59258c` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x5925bc` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x5926c1` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x5926f1` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x592811` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x592856` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x59297a` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x5929bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d3f` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
