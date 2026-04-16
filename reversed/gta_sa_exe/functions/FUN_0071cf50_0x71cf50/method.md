# Function: `FUN_0071cf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71cf50` |
| **Signature** | `undefined FUN_0071cf50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x71cf50\n0x71cf7a"]
    BB1["Block 1\n0x71cf7c\n0x71cf7e"]
    BB2["Block 2\n0x71cf84\n0x71cfa4"]
    BB3["Block 3\n0x71cfaa\n0x71cfb2"]
    BB4["Block 4\n0x71cfc0\n0x71cfd5"]
    BB5["Block 5\n0x71cfdb\n0x71cfdf"]
    BB6["Block 6\n0x71cfe5\n0x71cfee"]
    BB7["Block 7\n0x71cff4\n0x71d006"]
    BB8["Block 8\n0x71d00c\n0x71d018"]
    BB9["Block 9\n0x71d01a\n0x71d01e"]
    BB10["Block 10\n0x71d024\n0x71d028"]
    BB11["Block 11\n0x71d02e\n0x71d041"]
    BB12["Block 12\n0x71d047\n0x71d04c"]
    BB13["Block 13\n0x71d052\n0x71d05f"]
    BB14["Block 14\n0x71d061\n0x71d061"]
    BB15["Block 15\n0x71d064\n0x71d0e5"]
    BB16["Block 16\n0x71d0eb\n0x71d0ed"]
    BB17["Block 17\n0x71d0f0\n0x71d113"]
    BB18["Block 18\n0x71d115\n0x71d115"]
    BB19["Block 19\n0x71d11a\n0x71d124"]
    BB20["Block 20\n0x71d126\n0x71d12c"]
    BB21["Block 21\n0x71d132\n0x71d145"]
    BB22["Block 22\n0x71d4a6\n0x71d4ab"]
    BB23["Block 23\n0x71d4b2\n0x71d4b2"]
    BB24["Block 24\n0x71d4ad\n0x71d4b0"]
    BB25["Block 25\n0x71d4b5\n0x71d4c2"]
    BB26["Block 26\n0x71d14b\n0x71d1a6"]
    BB27["Block 27\n0x71d1b2\n0x71d1b6"]
    BB28["Block 28\n0x71d1a8\n0x71d1b0"]
    BB29["Block 29\n0x71d1ba\n0x71d1c7"]
    BB30["Block 30\n0x71d1c9\n0x71d1cd"]
    BB31["Block 31\n0x71d1d3\n0x71d1dc"]
    BB32["Block 32\n0x71d1de\n0x71d1e0"]
    BB33["Block 33\n0x71d1e4\n0x71d1f5"]
    BB34["Block 34\n0x71d201\n0x71d205"]
    BB35["Block 35\n0x71d1f7\n0x71d1ff"]
    BB36["Block 36\n0x71d209\n0x71d216"]
    BB37["Block 37\n0x71d218\n0x71d21c"]
    BB38["Block 38\n0x71d222\n0x71d22b"]
    BB39["Block 39\n0x71d233\n0x71d239"]
    BB40["Block 40\n0x71d23d\n0x71d26b"]
    BB41["Block 41\n0x71d270\n0x71d296"]
    BB42["Block 42\n0x71d298\n0x71d29e"]
    BB43["Block 43\n0x71d2a2\n0x71d2a9"]
    BB44["Block 44\n0x71d2ab\n0x71d326"]
    BB45["Block 45\n0x71d32d\n0x71d32d"]
    BB46["Block 46\n0x71d328\n0x71d32b"]
    BB47["Block 47\n0x71d330\n0x71d4a4"]
    BB48["Block 48\n0x71d4cd\n0x71d4cf"]
    BB49["Block 49\n0x71d4d5\n0x71d4df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB49
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB49
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB48
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB48
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB48
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB48
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB48
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB48
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB48
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB48
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB48
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB48
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB48
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71cf50 | 0x71cf7a | 0 | 2 |
| 1 | 0x71cf7c | 0x71cf7e | 1 | 2 |
| 2 | 0x71cf84 | 0x71cfa4 | 2 | 2 |
| 3 | 0x71cfaa | 0x71cfb2 | 1 | 1 |
| 4 | 0x71cfc0 | 0x71cfd5 | 2 | 2 |
| 5 | 0x71cfdb | 0x71cfdf | 1 | 2 |
| 6 | 0x71cfe5 | 0x71cfee | 1 | 2 |
| 7 | 0x71cff4 | 0x71d006 | 1 | 2 |
| 8 | 0x71d00c | 0x71d018 | 1 | 2 |
| 9 | 0x71d01a | 0x71d01e | 1 | 2 |
| 10 | 0x71d024 | 0x71d028 | 2 | 2 |
| 11 | 0x71d02e | 0x71d041 | 1 | 2 |
| 12 | 0x71d047 | 0x71d04c | 1 | 2 |
| 13 | 0x71d052 | 0x71d05f | 1 | 2 |
| 14 | 0x71d061 | 0x71d061 | 1 | 1 |
| 15 | 0x71d064 | 0x71d0e5 | 2 | 2 |
| 16 | 0x71d0eb | 0x71d0ed | 1 | 1 |
| 17 | 0x71d0f0 | 0x71d113 | 2 | 2 |
| 18 | 0x71d115 | 0x71d115 | 1 | 1 |
| 19 | 0x71d11a | 0x71d124 | 2 | 2 |
| 20 | 0x71d126 | 0x71d12c | 1 | 2 |
| 21 | 0x71d132 | 0x71d145 | 1 | 2 |
| 22 | 0x71d4a6 | 0x71d4ab | 1 | 2 |
| 23 | 0x71d4b2 | 0x71d4b2 | 1 | 1 |
| 24 | 0x71d4ad | 0x71d4b0 | 1 | 1 |
| 25 | 0x71d4b5 | 0x71d4c2 | 2 | 1 |
| 26 | 0x71d14b | 0x71d1a6 | 1 | 2 |
| 27 | 0x71d1b2 | 0x71d1b6 | 1 | 1 |
| 28 | 0x71d1a8 | 0x71d1b0 | 1 | 1 |
| 29 | 0x71d1ba | 0x71d1c7 | 2 | 2 |
| 30 | 0x71d1c9 | 0x71d1cd | 1 | 1 |
| 31 | 0x71d1d3 | 0x71d1dc | 2 | 2 |
| 32 | 0x71d1de | 0x71d1e0 | 1 | 1 |
| 33 | 0x71d1e4 | 0x71d1f5 | 2 | 2 |
| 34 | 0x71d201 | 0x71d205 | 1 | 1 |
| 35 | 0x71d1f7 | 0x71d1ff | 1 | 1 |
| 36 | 0x71d209 | 0x71d216 | 2 | 2 |
| 37 | 0x71d218 | 0x71d21c | 1 | 1 |
| 38 | 0x71d222 | 0x71d22b | 2 | 2 |
| 39 | 0x71d233 | 0x71d239 | 1 | 1 |
| 40 | 0x71d23d | 0x71d26b | 2 | 1 |
| 41 | 0x71d270 | 0x71d296 | 2 | 2 |
| 42 | 0x71d298 | 0x71d29e | 1 | 1 |
| 43 | 0x71d2a2 | 0x71d2a9 | 2 | 2 |
| 44 | 0x71d2ab | 0x71d326 | 1 | 2 |
| 45 | 0x71d32d | 0x71d32d | 1 | 1 |
| 46 | 0x71d328 | 0x71d32b | 1 | 1 |
| 47 | 0x71d330 | 0x71d4a4 | 2 | 1 |
| 48 | 0x71d4cd | 0x71d4cf | 12 | 2 |
| 49 | 0x71d4d5 | 0x71d4df | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_a0` | local | 17 |
| `bVar5` | local | 4 |
| `cVar6` | local | 1 |
| `fStack_10` | local | 18 |
| `fStack_14` | local | 18 |
| `fStack_18` | local | 18 |
| `fStack_1c` | local | 18 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fStack_30` | local | 18 |
| `fStack_34` | local | 18 |
| `fStack_38` | local | 18 |
| `fStack_3c` | local | 18 |
| `fStack_4` | local | 17 |
| `fStack_40` | local | 18 |
| `fStack_44` | local | 18 |
| `fStack_58` | local | 18 |
| `fStack_68` | local | 17 |
| `fStack_6c` | local | 17 |
| `fStack_70` | local | 17 |
| `fStack_74` | local | 17 |
| `fStack_8` | local | 17 |
| `fStack_80` | local | 17 |
| `fStack_a4` | local | 5 |
| `fStack_a8` | local | 4 |
| `fStack_ac` | local | 3 |
| `fStack_b0` | local | 3 |
| `fStack_c` | local | 17 |
| `fVar2` | local | 7 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iStack_64` | local | 18 |
| `iVar10` | local | 3 |
| `iVar11` | local | 3 |
| `iVar12` | local | 8 |
| `iVar13` | local | 1 |
| `iVar8` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar9` | local | 6 |
| `piStack_54` | local | 17 |
| `uStack_27` | local | 17 |
| `uStack_28` | local | 17 |
| `uStack_2c` | local | 17 |
| `uStack_48` | local | 18 |
| `uStack_4c` | local | 18 |
| `uStack_50` | local | 18 |
| `uStack_5c` | local | 18 |
| `uStack_60` | local | 18 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x418580, 8) |
| call_arg | callee: (ram, 0x4165b0, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| call_arg | callee: (ram, 0x71b620, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071cf50["FUN_0071cf50"]
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0071cf50
    None_callee[""]
    FUN_0071cf50 --->|"indirect"| None_callee
    FUN_00418580_callee["FUN_00418580"]
    FUN_0071cf50 -->|"call"| FUN_00418580_callee
    thunk_FUN_00401487_callee["thunk_FUN_00401487"]
    FUN_0071cf50 -->|"call"| thunk_FUN_00401487_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_0071cf50 -->|"call"| FUN_00403d60_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071cf50 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071cf50 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071cf50 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071cf50 -->|"call"| FUN_00411590_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071cf50 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071cf50 -->|"call"| FUN_0059c890_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071cf50 -->|"call"| FUN_00506ee0_callee
    thunk_FUN_00403985_callee["thunk_FUN_00403985"]
    FUN_0071cf50 -->|"call"| thunk_FUN_00403985_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071cf50 -->|"call"| FUN_00506ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71d001` | Yes | No |  |
| `FUN_00418580` | `—` | `0x418580` | `0x71d0d7` | No | No |  |
| `thunk_FUN_00401487` | `—` | `0x4165b0` | `0x71d109` | No | Yes | FUN_00401487 |
| `FUN_00403d60` | `—` | `0x403d60` | `0x71d159` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71d167` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71d175` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71d183` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71d191` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71d2d9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71d319` | No | No |  |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71d338` | No | No |  |
| `thunk_FUN_00403985` | `—` | `0x71b620` | `0x71d482` | No | Yes | FUN_00403985 |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71d4bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62416e` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
