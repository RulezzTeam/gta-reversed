# Function: `FUN_0043fa00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43fa00` |
| **Signature** | `undefined FUN_0043fa00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x43fa00\n0x43fa2e"]
    BB1["Block 1\n0x43fa30\n0x43fa48"]
    BB2["Block 2\n0x43fa49\n0x43fa5d"]
    BB3["Block 3\n0x43fa5f\n0x43fa6c"]
    BB4["Block 4\n0x43fa75\n0x43fa7b"]
    BB5["Block 5\n0x43fa7d\n0x43fa87"]
    BB6["Block 6\n0x43fa89\n0x43fa8b"]
    BB7["Block 7\n0x43fa92\n0x43fa99"]
    BB8["Block 8\n0x43fa9b\n0x43fa9f"]
    BB9["Block 9\n0x43faa1\n0x43faa1"]
    BB10["Block 10\n0x43faa7\n0x43fb8a"]
    BB11["Block 11\n0x43fb9a\n0x43fb9a"]
    BB12["Block 12\n0x43fb8c\n0x43fb98"]
    BB13["Block 13\n0x43fb9d\n0x43fc0e"]
    BB14["Block 14\n0x43fc10\n0x43fc52"]
    BB15["Block 15\n0x43fc54\n0x43fc61"]
    BB16["Block 16\n0x43fc71\n0x43fc79"]
    BB17["Block 17\n0x43fc63\n0x43fc6f"]
    BB18["Block 18\n0x43fc7d\n0x43fc8a"]
    BB19["Block 19\n0x43fc9a\n0x43fca2"]
    BB20["Block 20\n0x43fc8c\n0x43fc98"]
    BB21["Block 21\n0x43fca6\n0x43fcbb"]
    BB22["Block 22\n0x43fcbd\n0x43fccd"]
    BB23["Block 23\n0x43fccf\n0x43fcdc"]
    BB24["Block 24\n0x43fce2\n0x43fce7"]
    BB25["Block 25\n0x43fcde\n0x43fce0"]
    BB26["Block 26\n0x43fce9\n0x43fcf1"]
    BB27["Block 27\n0x43fcf3\n0x43fcf3"]
    BB28["Block 28\n0x43fcf6\n0x43fcfa"]
    BB29["Block 29\n0x43fcfe\n0x43fd48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43fa00 | 0x43fa2e | 0 | 2 |
| 1 | 0x43fa30 | 0x43fa48 | 1 | 0 |
| 2 | 0x43fa49 | 0x43fa5d | 1 | 2 |
| 3 | 0x43fa5f | 0x43fa6c | 1 | 1 |
| 4 | 0x43fa75 | 0x43fa7b | 2 | 2 |
| 5 | 0x43fa7d | 0x43fa87 | 1 | 2 |
| 6 | 0x43fa89 | 0x43fa8b | 1 | 1 |
| 7 | 0x43fa92 | 0x43fa99 | 3 | 2 |
| 8 | 0x43fa9b | 0x43fa9f | 1 | 2 |
| 9 | 0x43faa1 | 0x43faa1 | 2 | 1 |
| 10 | 0x43faa7 | 0x43fb8a | 2 | 2 |
| 11 | 0x43fb9a | 0x43fb9a | 1 | 1 |
| 12 | 0x43fb8c | 0x43fb98 | 1 | 1 |
| 13 | 0x43fb9d | 0x43fc0e | 2 | 1 |
| 14 | 0x43fc10 | 0x43fc52 | 2 | 2 |
| 15 | 0x43fc54 | 0x43fc61 | 1 | 2 |
| 16 | 0x43fc71 | 0x43fc79 | 1 | 1 |
| 17 | 0x43fc63 | 0x43fc6f | 1 | 1 |
| 18 | 0x43fc7d | 0x43fc8a | 2 | 2 |
| 19 | 0x43fc9a | 0x43fca2 | 1 | 1 |
| 20 | 0x43fc8c | 0x43fc98 | 1 | 1 |
| 21 | 0x43fca6 | 0x43fcbb | 2 | 2 |
| 22 | 0x43fcbd | 0x43fccd | 1 | 2 |
| 23 | 0x43fccf | 0x43fcdc | 1 | 2 |
| 24 | 0x43fce2 | 0x43fce7 | 1 | 1 |
| 25 | 0x43fcde | 0x43fce0 | 1 | 1 |
| 26 | 0x43fce9 | 0x43fcf1 | 2 | 2 |
| 27 | 0x43fcf3 | 0x43fcf3 | 1 | 1 |
| 28 | 0x43fcf6 | 0x43fcfa | 2 | 1 |
| 29 | 0x43fcfe | 0x43fd48 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | local | 1 |
| `fStack_64` | local | 7 |
| `fStack_68` | local | 7 |
| `fStack_6c` | local | 7 |
| `fStack_70` | local | 7 |
| `fStack_78` | local | 13 |
| `fStack_7c` | local | 13 |
| `fStack_84` | local | 12 |
| `fStack_88` | local | 10 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 3 |
| `param_14` | param | 1 |
| `param_15` | param | 5 |
| `param_16` | param | 5 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 18 |
| `uStack_10` | local | 13 |
| `uStack_14` | local | 13 |
| `uStack_4` | local | 18 |
| `uStack_74` | local | 13 |
| `uStack_80` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_8 | undefined4 |
| parameter | param_10 | float |
| parameter | param_9 | undefined4 |
| parameter | param_12 | char |
| parameter | param_11 | undefined4 |
| parameter | param_14 | char |
| parameter | param_13 | ushort |
| parameter | param_16 | char |
| parameter | param_15 | char |
| parameter | param_18 | char * |
| parameter | param_17 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43f7d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x10000213, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000217, 4) |
| global_write | addr: (unique, 0x1000021b, 4) |
| global_write | addr: (unique, 0x1000021f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000223, 4) |
| global_write | addr: (unique, 0x100001eb, 4) |
| global_write | addr: (unique, 0x100001ef, 4) |
| global_write | addr: (unique, 0x100001f3, 4) |
| global_write | addr: (unique, 0x100001f7, 4) |
| global_write | addr: (unique, 0x10000227, 4) |
| global_write | addr: (unique, 0x1000022b, 4) |
| global_write | addr: (unique, 0x1000022f, 4) |
| global_write | addr: (unique, 0x10000233, 4) |
| global_write | addr: (unique, 0x10000237, 4) |
| global_write | addr: (unique, 0x1000023b, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043fa00["FUN_0043fa00"]
    FUN_005b8030_caller["FUN_005b8030"]
    FUN_005b8030_caller --> FUN_0043fa00
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_0043fa00
    thunk_FUN_015651d0_callee["thunk_FUN_015651d0"]
    FUN_0043fa00 -->|"call"| thunk_FUN_015651d0_callee
    _rand_callee["_rand"]
    FUN_0043fa00 -->|"call"| _rand_callee
    _strncpy_callee["_strncpy"]
    FUN_0043fa00 -->|"call"| _strncpy_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_0043fa00 -->|"call"| FUN_0059b0e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0043fa00 -->|"call"| FUN_0059c890_callee
    FUN_00552cd0_callee["FUN_00552cd0"]
    FUN_0043fa00 -->|"call"| FUN_00552cd0_callee
    FUN_0043efd0_callee["FUN_0043efd0"]
    FUN_0043fa00 -->|"call"| FUN_0043efd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0043fa00 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8030` | `—` | `0x5b8030` |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015651d0` | `—` | `0x43f7d0` | `0x43fa23` | No | Yes | FUN_015651d0 |
| `_rand` | `—` | `0x821b1e` | `0x43fa7d` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x43fb90` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x43fc00` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x43fc1b` | No | No |  |
| `FUN_00552cd0` | `—` | `0x552cd0` | `0x43fcb2` | No | No |  |
| `FUN_0043efd0` | `—` | `0x43efd0` | `0x43fcc2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x43fd29` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 395 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533a8d` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b812d` | FUN_005b8030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0043fa00 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
