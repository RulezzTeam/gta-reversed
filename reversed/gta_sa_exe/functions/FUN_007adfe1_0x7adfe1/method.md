# Function: `FUN_007adfe1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7adfe1` |
| **Signature** | `undefined FUN_007adfe1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7adfe1\n0x7adffe"]
    BB1["Block 1\n0x7ae000\n0x7ae006"]
    BB2["Block 2\n0x7ae008\n0x7ae00e"]
    BB3["Block 3\n0x7ae010\n0x7ae016"]
    BB4["Block 4\n0x7ae018\n0x7ae01e"]
    BB5["Block 5\n0x7ae020\n0x7ae026"]
    BB6["Block 6\n0x7ae028\n0x7ae02c"]
    BB7["Block 7\n0x7ae02e\n0x7ae046"]
    BB8["Block 8\n0x7ae050\n0x7ae063"]
    BB9["Block 9\n0x7ae065\n0x7ae06e"]
    BB10["Block 10\n0x7ae071\n0x7ae07f"]
    BB11["Block 11\n0x7ae081\n0x7ae081"]
    BB12["Block 12\n0x7ae084\n0x7ae08b"]
    BB13["Block 13\n0x7ae08d\n0x7ae09c"]
    BB14["Block 14\n0x7ae09e\n0x7ae0a7"]
    BB15["Block 15\n0x7ae0a9\n0x7ae0b2"]
    BB16["Block 16\n0x7ae0b4\n0x7ae0b7"]
    BB17["Block 17\n0x7ae0b9\n0x7ae0b9"]
    BB18["Block 18\n0x7ae0c0\n0x7ae0c9"]
    BB19["Block 19\n0x7ae0d3\n0x7ae0d7"]
    BB20["Block 20\n0x7ae0d9\n0x7ae0dc"]
    BB21["Block 21\n0x7ae0de\n0x7ae0e5"]
    BB22["Block 22\n0x7ae0e7\n0x7ae0eb"]
    BB23["Block 23\n0x7ae0ed\n0x7ae0fa"]
    BB24["Block 24\n0x7ae0fc\n0x7ae108"]
    BB25["Block 25\n0x7ae10a\n0x7ae10f"]
    BB26["Block 26\n0x7ae111\n0x7ae111"]
    BB27["Block 27\n0x7ae114\n0x7ae119"]
    BB28["Block 28\n0x7ae0cb\n0x7ae2a3"]
    BB29["Block 29\n0x7ae11b\n0x7ae122"]
    BB30["Block 30\n0x7ae124\n0x7ae130"]
    BB31["Block 31\n0x7ae132\n0x7ae13c"]
    BB32["Block 32\n0x7ae14c\n0x7ae150"]
    BB33["Block 33\n0x7ae13e\n0x7ae14a"]
    BB34["Block 34\n0x7ae153\n0x7ae155"]
    BB35["Block 35\n0x7ae157\n0x7ae2a3"]
    BB36["Block 36\n0x7ae161\n0x7ae186"]
    BB37["Block 37\n0x7ae188\n0x7ae2a3"]
    BB38["Block 38\n0x7ae199\n0x7ae1a7"]
    BB39["Block 39\n0x7ae1aa\n0x7ae1aa"]
    BB40["Block 40\n0x7ae1aa\n0x7ae1aa"]
    BB41["Block 41\n0x7ae1ac\n0x7ae1b1"]
    BB42["Block 42\n0x7ae1b5\n0x7ae1b5"]
    BB43["Block 43\n0x7ae1b5\n0x7ae1b5"]
    BB44["Block 44\n0x7ae1b7\n0x7ae1b7"]
    BB45["Block 45\n0x7ae1b9\n0x7ae1d3"]
    BB46["Block 46\n0x7ae1d8\n0x7ae1e1"]
    BB47["Block 47\n0x7ae1e3\n0x7ae1e3"]
    BB48["Block 48\n0x7ae1ea\n0x7ae1f2"]
    BB49["Block 49\n0x7ae1f4\n0x7ae21d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7adfe1 | 0x7adffe | 0 | 2 |
| 1 | 0x7ae000 | 0x7ae006 | 1 | 2 |
| 2 | 0x7ae008 | 0x7ae00e | 1 | 2 |
| 3 | 0x7ae010 | 0x7ae016 | 1 | 2 |
| 4 | 0x7ae018 | 0x7ae01e | 1 | 2 |
| 5 | 0x7ae020 | 0x7ae026 | 1 | 2 |
| 6 | 0x7ae028 | 0x7ae02c | 6 | 2 |
| 7 | 0x7ae02e | 0x7ae046 | 1 | 2 |
| 8 | 0x7ae050 | 0x7ae063 | 1 | 2 |
| 9 | 0x7ae065 | 0x7ae06e | 1 | 1 |
| 10 | 0x7ae071 | 0x7ae07f | 2 | 2 |
| 11 | 0x7ae081 | 0x7ae081 | 1 | 1 |
| 12 | 0x7ae084 | 0x7ae08b | 2 | 2 |
| 13 | 0x7ae08d | 0x7ae09c | 2 | 2 |
| 14 | 0x7ae09e | 0x7ae0a7 | 1 | 2 |
| 15 | 0x7ae0a9 | 0x7ae0b2 | 1 | 2 |
| 16 | 0x7ae0b4 | 0x7ae0b7 | 1 | 2 |
| 17 | 0x7ae0b9 | 0x7ae0b9 | 1 | 1 |
| 18 | 0x7ae0c0 | 0x7ae0c9 | 5 | 2 |
| 19 | 0x7ae0d3 | 0x7ae0d7 | 1 | 2 |
| 20 | 0x7ae0d9 | 0x7ae0dc | 1 | 2 |
| 21 | 0x7ae0de | 0x7ae0e5 | 2 | 2 |
| 22 | 0x7ae0e7 | 0x7ae0eb | 1 | 2 |
| 23 | 0x7ae0ed | 0x7ae0fa | 1 | 2 |
| 24 | 0x7ae0fc | 0x7ae108 | 2 | 2 |
| 25 | 0x7ae10a | 0x7ae10f | 1 | 2 |
| 26 | 0x7ae111 | 0x7ae111 | 1 | 1 |
| 27 | 0x7ae114 | 0x7ae119 | 2 | 2 |
| 28 | 0x7ae0cb | 0x7ae2a3 | 1 | 0 |
| 29 | 0x7ae11b | 0x7ae122 | 1 | 2 |
| 30 | 0x7ae124 | 0x7ae130 | 2 | 2 |
| 31 | 0x7ae132 | 0x7ae13c | 1 | 2 |
| 32 | 0x7ae14c | 0x7ae150 | 1 | 1 |
| 33 | 0x7ae13e | 0x7ae14a | 1 | 1 |
| 34 | 0x7ae153 | 0x7ae155 | 2 | 2 |
| 35 | 0x7ae157 | 0x7ae2a3 | 1 | 0 |
| 36 | 0x7ae161 | 0x7ae186 | 1 | 2 |
| 37 | 0x7ae188 | 0x7ae2a3 | 1 | 0 |
| 38 | 0x7ae199 | 0x7ae1a7 | 1 | 1 |
| 39 | 0x7ae1aa | 0x7ae1aa | 2 | 2 |
| 40 | 0x7ae1aa | 0x7ae1aa | 1 | 1 |
| 41 | 0x7ae1ac | 0x7ae1b1 | 1 | 1 |
| 42 | 0x7ae1b5 | 0x7ae1b5 | 2 | 2 |
| 43 | 0x7ae1b5 | 0x7ae1b5 | 1 | 1 |
| 44 | 0x7ae1b7 | 0x7ae1b7 | 1 | 2 |
| 45 | 0x7ae1b9 | 0x7ae1d3 | 1 | 1 |
| 46 | 0x7ae1d8 | 0x7ae1e1 | 2 | 2 |
| 47 | 0x7ae1e3 | 0x7ae1e3 | 1 | 1 |
| 48 | 0x7ae1ea | 0x7ae1f2 | 2 | 2 |
| 49 | 0x7ae1f4 | 0x7ae21d | 2 | 2 |
| 50 | 0x7ae21f | 0x7ae22a | 1 | 1 |
| 51 | 0x7ae22d | 0x7ae236 | 2 | 2 |
| 52 | 0x7ae2a1 | 0x7ae2cf | 1 | 0 |
| 53 | 0x7ae238 | 0x7ae241 | 1 | 2 |
| 54 | 0x7ae243 | 0x7ae24f | 2 | 2 |
| 55 | 0x7ae251 | 0x7ae265 | 2 | 1 |
| 56 | 0x7ae268 | 0x7ae268 | 2 | 2 |
| 57 | 0x7ae268 | 0x7ae268 | 1 | 1 |
| 58 | 0x7ae26a | 0x7ae26c | 1 | 1 |
| 59 | 0x7ae26f | 0x7ae26f | 2 | 2 |
| 60 | 0x7ae26f | 0x7ae26f | 1 | 1 |
| 61 | 0x7ae271 | 0x7ae27f | 1 | 2 |
| 62 | 0x7ae281 | 0x7ae288 | 1 | 1 |
| 63 | 0x7ae28b | 0x7ae2a3 | 2 | 0 |
| 64 | 0x7ae0cb | 0x7ae2a3 | 6 | 0 |
| 65 | 0x7ae048 | 0x7ae2a3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 3 |
| `iVar10` | local | 9 |
| `iVar2` | local | 2 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 6 |
| `piVar4` | local | 1 |
| `piVar8` | local | 5 |
| `puVar1` | local | 1 |
| `puVar12` | local | 12 |
| `puVar13` | local | 12 |
| `puVar3` | local | 1 |
| `pvVar9` | local | 1 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 9 |
| `uVar11` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000027e, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000302, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007adfe1["FUN_007adfe1"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007adfe1
    operator_new_callee["operator_new"]
    FUN_007adfe1 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007adfe1 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007adfe1 -->|"call"| FUN_00785202_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007adfe1 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007adfe1 -->|"call"| FUN_00784bd1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007adfe1 -->|"call"| FUN_007899a1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007adfe1 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7ae134` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7ae140` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7ae17c` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ae18c` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ae283` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7ae2b8` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ae2c5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5b99` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8cc1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab753` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
