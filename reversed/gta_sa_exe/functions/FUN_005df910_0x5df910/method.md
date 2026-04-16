# Function: `FUN_005df910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df910` |
| **Signature** | `undefined FUN_005df910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5df910\n0x5df935"]
    BB1["Block 1\n0x5dfcc4\n0x5dfcd9"]
    BB2["Block 2\n0x5df93b\n0x5df989"]
    BB3["Block 3\n0x5df9e6\n0x5df9ec"]
    BB4["Block 4\n0x5dfa4e\n0x5dfa54"]
    BB5["Block 5\n0x5dfa78\n0x5dfa7e"]
    BB6["Block 6\n0x5dfa56\n0x5dfa76"]
    BB7["Block 7\n0x5df9ee\n0x5df9f5"]
    BB8["Block 8\n0x5df9fb\n0x5dfa02"]
    BB9["Block 9\n0x5dfa80\n0x5dfa9a"]
    BB10["Block 10\n0x5dfa04\n0x5dfa0b"]
    BB11["Block 11\n0x5dfa0d\n0x5dfa0d"]
    BB12["Block 12\n0x5dfa10\n0x5dfa1d"]
    BB13["Block 13\n0x5df98b\n0x5df992"]
    BB14["Block 14\n0x5df994\n0x5df994"]
    BB15["Block 15\n0x5df997\n0x5df9b4"]
    BB16["Block 16\n0x5df9b6\n0x5df9b9"]
    BB17["Block 17\n0x5df9bb\n0x5df9c1"]
    BB18["Block 18\n0x5df9c5\n0x5df9cc"]
    BB19["Block 19\n0x5df9ce\n0x5df9e4"]
    BB20["Block 20\n0x5dfa24\n0x5dfa2c"]
    BB21["Block 21\n0x5dfa9c\n0x5dfaa2"]
    BB22["Block 22\n0x5dfaa4\n0x5dfab4"]
    BB23["Block 23\n0x5dfab6\n0x5dfad1"]
    BB24["Block 24\n0x5dfad6\n0x5dfb18"]
    BB25["Block 25\n0x5dfa2e\n0x5dfa49"]
    BB26["Block 26\n0x5dfb1d\n0x5dfba3"]
    BB27["Block 27\n0x5dfc69\n0x5dfc69"]
    BB28["Block 28\n0x5dfba9\n0x5dfbaf"]
    BB29["Block 29\n0x5dfc10\n0x5dfc19"]
    BB30["Block 30\n0x5dfc6c\n0x5dfc6e"]
    BB31["Block 31\n0x5dfc7e\n0x5dfc7e"]
    BB32["Block 32\n0x5dfc70\n0x5dfc7c"]
    BB33["Block 33\n0x5dfc81\n0x5dfc81"]
    BB34["Block 34\n0x5dfc1b\n0x5dfc1d"]
    BB35["Block 35\n0x5dfc2d\n0x5dfc2d"]
    BB36["Block 36\n0x5dfc1f\n0x5dfc2b"]
    BB37["Block 37\n0x5dfc30\n0x5dfc67"]
    BB38["Block 38\n0x5dfbb1\n0x5dfbb6"]
    BB39["Block 39\n0x5dfbc6\n0x5dfbc6"]
    BB40["Block 40\n0x5dfbb8\n0x5dfbc4"]
    BB41["Block 41\n0x5dfbc9\n0x5dfc0e"]
    BB42["Block 42\n0x5dfc87\n0x5dfcd9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB38
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df910 | 0x5df935 | 0 | 2 |
| 1 | 0x5dfcc4 | 0x5dfcd9 | 1 | 0 |
| 2 | 0x5df93b | 0x5df989 | 1 | 2 |
| 3 | 0x5df9e6 | 0x5df9ec | 1 | 2 |
| 4 | 0x5dfa4e | 0x5dfa54 | 1 | 2 |
| 5 | 0x5dfa78 | 0x5dfa7e | 1 | 2 |
| 6 | 0x5dfa56 | 0x5dfa76 | 1 | 1 |
| 7 | 0x5df9ee | 0x5df9f5 | 1 | 2 |
| 8 | 0x5df9fb | 0x5dfa02 | 1 | 2 |
| 9 | 0x5dfa80 | 0x5dfa9a | 3 | 1 |
| 10 | 0x5dfa04 | 0x5dfa0b | 2 | 2 |
| 11 | 0x5dfa0d | 0x5dfa0d | 1 | 1 |
| 12 | 0x5dfa10 | 0x5dfa1d | 2 | 1 |
| 13 | 0x5df98b | 0x5df992 | 1 | 2 |
| 14 | 0x5df994 | 0x5df994 | 1 | 1 |
| 15 | 0x5df997 | 0x5df9b4 | 2 | 2 |
| 16 | 0x5df9b6 | 0x5df9b9 | 1 | 2 |
| 17 | 0x5df9bb | 0x5df9c1 | 1 | 1 |
| 18 | 0x5df9c5 | 0x5df9cc | 3 | 2 |
| 19 | 0x5df9ce | 0x5df9e4 | 1 | 1 |
| 20 | 0x5dfa24 | 0x5dfa2c | 5 | 2 |
| 21 | 0x5dfa9c | 0x5dfaa2 | 1 | 2 |
| 22 | 0x5dfaa4 | 0x5dfab4 | 1 | 2 |
| 23 | 0x5dfab6 | 0x5dfad1 | 1 | 1 |
| 24 | 0x5dfad6 | 0x5dfb18 | 2 | 1 |
| 25 | 0x5dfa2e | 0x5dfa49 | 1 | 1 |
| 26 | 0x5dfb1d | 0x5dfba3 | 3 | 2 |
| 27 | 0x5dfc69 | 0x5dfc69 | 1 | 1 |
| 28 | 0x5dfba9 | 0x5dfbaf | 1 | 2 |
| 29 | 0x5dfc10 | 0x5dfc19 | 1 | 2 |
| 30 | 0x5dfc6c | 0x5dfc6e | 2 | 2 |
| 31 | 0x5dfc7e | 0x5dfc7e | 1 | 1 |
| 32 | 0x5dfc70 | 0x5dfc7c | 1 | 1 |
| 33 | 0x5dfc81 | 0x5dfc81 | 2 | 1 |
| 34 | 0x5dfc1b | 0x5dfc1d | 1 | 2 |
| 35 | 0x5dfc2d | 0x5dfc2d | 1 | 1 |
| 36 | 0x5dfc1f | 0x5dfc2b | 1 | 1 |
| 37 | 0x5dfc30 | 0x5dfc67 | 2 | 1 |
| 38 | 0x5dfbb1 | 0x5dfbb6 | 1 | 2 |
| 39 | 0x5dfbc6 | 0x5dfbc6 | 1 | 1 |
| 40 | 0x5dfbb8 | 0x5dfbc4 | 1 | 1 |
| 41 | 0x5dfbc9 | 0x5dfc0e | 2 | 1 |
| 42 | 0x5dfc87 | 0x5dfcd9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_28` | local | 24 |
| `fStack_2c` | local | 24 |
| `fStack_30` | local | 24 |
| `fStack_70` | local | 24 |
| `fStack_74` | local | 24 |
| `fStack_ac` | local | 12 |
| `fStack_b0` | local | 12 |
| `fStack_b4` | local | 12 |
| `fStack_b8` | local | 25 |
| `fStack_bc` | local | 27 |
| `fStack_c0` | local | 26 |
| `fStack_c4` | local | 28 |
| `fVar4` | local | 9 |
| `iVar1` | local | 4 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 7 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 23 |
| `uStack_4` | local | 26 |
| `uStack_64` | local | 22 |
| `uStack_68` | local | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59acf0, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f610, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df910["FUN_005df910"]
    FUN_0063c770_caller["FUN_0063c770"]
    FUN_0063c770_caller --> FUN_005df910
    FUN_004b4ac0_caller["FUN_004b4ac0"]
    FUN_004b4ac0_caller --> FUN_005df910
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_005df910
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_005df910 -->|"call"| FUN_0059bcf0_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_005df910 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005df910 -->|"call"| FUN_0059bbc0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_005df910 -->|"call"| FUN_0059bd10_callee
    FUN_0059acf0_callee["FUN_0059acf0"]
    FUN_005df910 -->|"call"| FUN_0059acf0_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_005df910 -->|"call"| FUN_0059af40_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_005df910 -->|"call"| FUN_0059b2c0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_005df910 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005df910 -->|"call"| FUN_0059c790_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_005df910 -->|"call"| FUN_0059ae70_callee
    None_callee[""]
    FUN_005df910 -->|"call"| None_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_005df910 -->|"call"| FUN_0059af40_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_005df910 -->|"call"| FUN_0059b390_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_005df910 -->|"call"| thunk_FUN_0156ff00_callee
    None_callee[""]
    FUN_005df910 -->|"call"| None_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_005df910 -->|"call"| FUN_0059af40_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_005df910 -->|"call"| FUN_0059b390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063c770` | `—` | `0x63c770` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_00520e65` | `—` | `0x520e65` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x5df955` | No | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x5dfa2e` | No | Yes | FUN_004019fc |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5dfa44` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x5dfac0` | No | No |  |
| `FUN_0059acf0` | `—` | `0x59acf0` | `0x5dfad1` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5dfae8` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x5dfafe` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5dfb18` | No | Yes | FUN_0156ff00 |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5dfb2f` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x5dfb85` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5dfbc2` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5dfbdf` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x5dfbed` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5dfc09` | No | Yes | FUN_0156ff00 |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5dfc29` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5dfc46` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x5dfc54` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5dfc62` | No | Yes | FUN_0156ff00 |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5dfc7a` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5dfc9a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5dfcab` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5dfcbf` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521255` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4aed` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c82e` | FUN_0063c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646949` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646abb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646cde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647322` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6475ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648d19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648e69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c113` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dcd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005df910 | — | READ | Yes | Yes |
