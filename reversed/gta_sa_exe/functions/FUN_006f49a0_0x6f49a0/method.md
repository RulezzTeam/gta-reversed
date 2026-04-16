# Function: `FUN_006f49a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f49a0` |
| **Signature** | `undefined FUN_006f49a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x6f49a0\n0x6f4aa6"]
    BB1["Block 1\n0x6f4b39\n0x6f4b3d"]
    BB2["Block 2\n0x6f4bd3\n0x6f4bd7"]
    BB3["Block 3\n0x6f4bdd\n0x6f4bee"]
    BB4["Block 4\n0x6f4bf0\n0x6f4bf2"]
    BB5["Block 5\n0x6f4bf8\n0x6f4c07"]
    BB6["Block 6\n0x6f4c13\n0x6f4c1c"]
    BB7["Block 7\n0x6f4c1e\n0x6f4c20"]
    BB8["Block 8\n0x6f4c24\n0x6f4c3e"]
    BB9["Block 9\n0x6f4c40\n0x6f4c42"]
    BB10["Block 10\n0x6f4c48\n0x6f4c57"]
    BB11["Block 11\n0x6f4c63\n0x6f4c6c"]
    BB12["Block 12\n0x6f4c6e\n0x6f4c70"]
    BB13["Block 13\n0x6f4c74\n0x6f4c7a"]
    BB14["Block 14\n0x6f4b43\n0x6f4b54"]
    BB15["Block 15\n0x6f4b56\n0x6f4b58"]
    BB16["Block 16\n0x6f4b5e\n0x6f4b6d"]
    BB17["Block 17\n0x6f4b85\n0x6f4b8e"]
    BB18["Block 18\n0x6f4b90\n0x6f4b92"]
    BB19["Block 19\n0x6f4b96\n0x6f4b9f"]
    BB20["Block 20\n0x6f4b6f\n0x6f4b80"]
    BB21["Block 21\n0x6f4aac\n0x6f4abd"]
    BB22["Block 22\n0x6f4abf\n0x6f4ac1"]
    BB23["Block 23\n0x6f4ac7\n0x6f4ad6"]
    BB24["Block 24\n0x6f4ae2\n0x6f4aeb"]
    BB25["Block 25\n0x6f4aed\n0x6f4aef"]
    BB26["Block 26\n0x6f4af3\n0x6f4af9"]
    BB27["Block 27\n0x6f4afc\n0x6f4b0d"]
    BB28["Block 28\n0x6f4b13\n0x6f4b15"]
    BB29["Block 29\n0x6f4ba8\n0x6f4bb7"]
    BB30["Block 30\n0x6f4b1a\n0x6f4b23"]
    BB31["Block 31\n0x6f4b25\n0x6f4b27"]
    BB32["Block 32\n0x6f4b2b\n0x6f4b34"]
    BB33["Block 33\n0x6f4bbd\n0x6f4bce"]
    BB34["Block 34\n0x6f4c7d\n0x6f4c8f"]
    BB35["Block 35\n0x6f4c91\n0x6f4ca3"]
    BB36["Block 36\n0x6f4d0d\n0x6f4d11"]
    BB37["Block 37\n0x6f4d74\n0x6f4dcd"]
    BB38["Block 38\n0x6f4d13\n0x6f4d72"]
    BB39["Block 39\n0x6f4ca5\n0x6f4d08"]
    BB40["Block 40\n0x6f4dd3\n0x6f4e28"]
    BB41["Block 41\n0x6f4e3a\n0x6f4e3e"]
    BB42["Block 42\n0x6f4e50\n0x6f4e54"]
    BB43["Block 43\n0x6f4e56\n0x6f4e60"]
    BB44["Block 44\n0x6f4e40\n0x6f4e4e"]
    BB45["Block 45\n0x6f4e2a\n0x6f4e38"]
    BB46["Block 46\n0x6f4e64\n0x6f4e97"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f49a0 | 0x6f4aa6 | 0 | 2 |
| 1 | 0x6f4b39 | 0x6f4b3d | 1 | 2 |
| 2 | 0x6f4bd3 | 0x6f4bd7 | 1 | 2 |
| 3 | 0x6f4bdd | 0x6f4bee | 1 | 2 |
| 4 | 0x6f4bf0 | 0x6f4bf2 | 1 | 1 |
| 5 | 0x6f4bf8 | 0x6f4c07 | 2 | 2 |
| 6 | 0x6f4c13 | 0x6f4c1c | 1 | 2 |
| 7 | 0x6f4c1e | 0x6f4c20 | 1 | 1 |
| 8 | 0x6f4c24 | 0x6f4c3e | 3 | 2 |
| 9 | 0x6f4c40 | 0x6f4c42 | 1 | 1 |
| 10 | 0x6f4c48 | 0x6f4c57 | 2 | 2 |
| 11 | 0x6f4c63 | 0x6f4c6c | 1 | 2 |
| 12 | 0x6f4c6e | 0x6f4c70 | 1 | 1 |
| 13 | 0x6f4c74 | 0x6f4c7a | 3 | 1 |
| 14 | 0x6f4b43 | 0x6f4b54 | 1 | 2 |
| 15 | 0x6f4b56 | 0x6f4b58 | 1 | 1 |
| 16 | 0x6f4b5e | 0x6f4b6d | 2 | 2 |
| 17 | 0x6f4b85 | 0x6f4b8e | 1 | 2 |
| 18 | 0x6f4b90 | 0x6f4b92 | 1 | 1 |
| 19 | 0x6f4b96 | 0x6f4b9f | 2 | 1 |
| 20 | 0x6f4b6f | 0x6f4b80 | 1 | 1 |
| 21 | 0x6f4aac | 0x6f4abd | 1 | 2 |
| 22 | 0x6f4abf | 0x6f4ac1 | 1 | 1 |
| 23 | 0x6f4ac7 | 0x6f4ad6 | 2 | 2 |
| 24 | 0x6f4ae2 | 0x6f4aeb | 1 | 2 |
| 25 | 0x6f4aed | 0x6f4aef | 1 | 1 |
| 26 | 0x6f4af3 | 0x6f4af9 | 3 | 1 |
| 27 | 0x6f4afc | 0x6f4b0d | 3 | 2 |
| 28 | 0x6f4b13 | 0x6f4b15 | 1 | 1 |
| 29 | 0x6f4ba8 | 0x6f4bb7 | 2 | 2 |
| 30 | 0x6f4b1a | 0x6f4b23 | 1 | 2 |
| 31 | 0x6f4b25 | 0x6f4b27 | 1 | 1 |
| 32 | 0x6f4b2b | 0x6f4b34 | 2 | 1 |
| 33 | 0x6f4bbd | 0x6f4bce | 1 | 1 |
| 34 | 0x6f4c7d | 0x6f4c8f | 4 | 2 |
| 35 | 0x6f4c91 | 0x6f4ca3 | 1 | 2 |
| 36 | 0x6f4d0d | 0x6f4d11 | 2 | 2 |
| 37 | 0x6f4d74 | 0x6f4dcd | 1 | 1 |
| 38 | 0x6f4d13 | 0x6f4d72 | 1 | 1 |
| 39 | 0x6f4ca5 | 0x6f4d08 | 1 | 1 |
| 40 | 0x6f4dd3 | 0x6f4e28 | 3 | 2 |
| 41 | 0x6f4e3a | 0x6f4e3e | 1 | 2 |
| 42 | 0x6f4e50 | 0x6f4e54 | 1 | 2 |
| 43 | 0x6f4e56 | 0x6f4e60 | 1 | 1 |
| 44 | 0x6f4e40 | 0x6f4e4e | 1 | 1 |
| 45 | 0x6f4e2a | 0x6f4e38 | 1 | 1 |
| 46 | 0x6f4e64 | 0x6f4e97 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_60` | local | 9 |
| `fStack_64` | local | 5 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 5 |
| `fStack_7c` | local | 6 |
| `fStack_80` | local | 6 |
| `fStack_84` | local | 6 |
| `fVar2` | local | 15 |
| `fVar3` | local | 19 |
| `fVar4` | local | 12 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000024` | local | 9 |
| `in_stack_00000028` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar5` | local | 2 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `sVar1` | local | 2 |
| `uStack_30` | local | 11 |
| `uStack_34` | local | 11 |
| `uStack_3c` | local | 11 |
| `uStack_4` | local | 11 |
| `uStack_44` | local | 11 |
| `uStack_4c` | local | 11 |
| `uStack_50` | local | 11 |
| `uStack_70` | local | 3 |
| `uStack_74` | local | 3 |
| `uStack_78` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f49a0["FUN_006f49a0"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006f49a0
    FUN_006ca63e_caller["FUN_006ca63e"]
    FUN_006ca63e_caller --> FUN_006f49a0
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006f49a0 -->|"call"| FUN_0059c050_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006f49a0 -->|"call"| FUN_0059c790_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006f49a0 -->|"call"| FUN_00542ce0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f49a0 -->|"call"| FUN_0059c730_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006f49a0 -->|"call"| FUN_0059c810_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006f49a0 -->|"call"| FUN_00822130_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006f49a0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006f49a0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6f49cd` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6f49f2` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6f4a14` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f4a2b` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6f4a83` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6f4dd9` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6f4e68` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f4e7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ca69e` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac0d7` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
