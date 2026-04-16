# Function: `FUN_006c5420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c5420` |
| **Signature** | `undefined FUN_006c5420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x6c5420\n0x6c546c"]
    BB1["Block 1\n0x6c5472\n0x6c5483"]
    BB2["Block 2\n0x6c5485\n0x6c5493"]
    BB3["Block 3\n0x6c5495\n0x6c54fc"]
    BB4["Block 4\n0x6c54ff\n0x6c550d"]
    BB5["Block 5\n0x6c5513\n0x6c551e"]
    BB6["Block 6\n0x6c5524\n0x6c5573"]
    BB7["Block 7\n0x6c5575\n0x6c557c"]
    BB8["Block 8\n0x6c557e\n0x6c5585"]
    BB9["Block 9\n0x6c5587\n0x6c558e"]
    BB10["Block 10\n0x6c5590\n0x6c559a"]
    BB11["Block 11\n0x6c559c\n0x6c55a4"]
    BB12["Block 12\n0x6c55a6\n0x6c55af"]
    BB13["Block 13\n0x6c55b8\n0x6c55ec"]
    BB14["Block 14\n0x6c55ee\n0x6c55f2"]
    BB15["Block 15\n0x6c55f4\n0x6c5600"]
    BB16["Block 16\n0x6c5605\n0x6c560e"]
    BB17["Block 17\n0x6c5610\n0x6c5615"]
    BB18["Block 18\n0x6c5617\n0x6c561c"]
    BB19["Block 19\n0x6c561e\n0x6c5623"]
    BB20["Block 20\n0x6c5625\n0x6c562a"]
    BB21["Block 21\n0x6c563a\n0x6c5646"]
    BB22["Block 22\n0x6c562c\n0x6c5638"]
    BB23["Block 23\n0x6c564c\n0x6c5669"]
    BB24["Block 24\n0x6c566b\n0x6c566b"]
    BB25["Block 25\n0x6c5671\n0x6c5682"]
    BB26["Block 26\n0x6c5684\n0x6c5684"]
    BB27["Block 27\n0x6c568a\n0x6c569b"]
    BB28["Block 28\n0x6c56a1\n0x6c56a1"]
    BB29["Block 29\n0x6c569d\n0x6c569f"]
    BB30["Block 30\n0x6c56a7\n0x6c56c4"]
    BB31["Block 31\n0x6c56c6\n0x6c56cc"]
    BB32["Block 32\n0x6c56d0\n0x6c56e1"]
    BB33["Block 33\n0x6c56e3\n0x6c56e3"]
    BB34["Block 34\n0x6c56e9\n0x6c56f1"]
    BB35["Block 35\n0x6c56f3\n0x6c5751"]
    BB36["Block 36\n0x6c5756\n0x6c575e"]
    BB37["Block 37\n0x6c5760\n0x6c57be"]
    BB38["Block 38\n0x6c57c3\n0x6c57cb"]
    BB39["Block 39\n0x6c57cd\n0x6c582b"]
    BB40["Block 40\n0x6c5830\n0x6c5838"]
    BB41["Block 41\n0x6c583a\n0x6c5898"]
    BB42["Block 42\n0x6c589d\n0x6c58d3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c5420 | 0x6c546c | 0 | 2 |
| 1 | 0x6c5472 | 0x6c5483 | 1 | 2 |
| 2 | 0x6c5485 | 0x6c5493 | 1 | 2 |
| 3 | 0x6c5495 | 0x6c54fc | 1 | 1 |
| 4 | 0x6c54ff | 0x6c550d | 4 | 2 |
| 5 | 0x6c5513 | 0x6c551e | 1 | 1 |
| 6 | 0x6c5524 | 0x6c5573 | 2 | 2 |
| 7 | 0x6c5575 | 0x6c557c | 1 | 1 |
| 8 | 0x6c557e | 0x6c5585 | 2 | 2 |
| 9 | 0x6c5587 | 0x6c558e | 1 | 2 |
| 10 | 0x6c5590 | 0x6c559a | 1 | 2 |
| 11 | 0x6c559c | 0x6c55a4 | 2 | 1 |
| 12 | 0x6c55a6 | 0x6c55af | 3 | 2 |
| 13 | 0x6c55b8 | 0x6c55ec | 2 | 2 |
| 14 | 0x6c55ee | 0x6c55f2 | 1 | 2 |
| 15 | 0x6c55f4 | 0x6c5600 | 1 | 1 |
| 16 | 0x6c5605 | 0x6c560e | 3 | 2 |
| 17 | 0x6c5610 | 0x6c5615 | 1 | 2 |
| 18 | 0x6c5617 | 0x6c561c | 1 | 2 |
| 19 | 0x6c561e | 0x6c5623 | 1 | 2 |
| 20 | 0x6c5625 | 0x6c562a | 1 | 2 |
| 21 | 0x6c563a | 0x6c5646 | 5 | 1 |
| 22 | 0x6c562c | 0x6c5638 | 1 | 1 |
| 23 | 0x6c564c | 0x6c5669 | 2 | 2 |
| 24 | 0x6c566b | 0x6c566b | 1 | 1 |
| 25 | 0x6c5671 | 0x6c5682 | 2 | 2 |
| 26 | 0x6c5684 | 0x6c5684 | 1 | 1 |
| 27 | 0x6c568a | 0x6c569b | 2 | 2 |
| 28 | 0x6c56a1 | 0x6c56a1 | 1 | 1 |
| 29 | 0x6c569d | 0x6c569f | 1 | 1 |
| 30 | 0x6c56a7 | 0x6c56c4 | 2 | 2 |
| 31 | 0x6c56c6 | 0x6c56cc | 1 | 1 |
| 32 | 0x6c56d0 | 0x6c56e1 | 2 | 2 |
| 33 | 0x6c56e3 | 0x6c56e3 | 1 | 1 |
| 34 | 0x6c56e9 | 0x6c56f1 | 2 | 2 |
| 35 | 0x6c56f3 | 0x6c5751 | 1 | 1 |
| 36 | 0x6c5756 | 0x6c575e | 2 | 2 |
| 37 | 0x6c5760 | 0x6c57be | 1 | 1 |
| 38 | 0x6c57c3 | 0x6c57cb | 2 | 2 |
| 39 | 0x6c57cd | 0x6c582b | 1 | 1 |
| 40 | 0x6c5830 | 0x6c5838 | 2 | 2 |
| 41 | 0x6c583a | 0x6c5898 | 1 | 1 |
| 42 | 0x6c589d | 0x6c58d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_3c` | local | 39 |
| `fStack_40` | local | 39 |
| `fStack_44` | local | 39 |
| `fStack_7c` | local | 10 |
| `fVar6` | local | 23 |
| `fVar7` | local | 13 |
| `fVar8` | local | 8 |
| `iStack_70` | local | 36 |
| `iStack_74` | local | 36 |
| `iStack_78` | local | 36 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 35 |
| `pvStack_2c` | local | 35 |
| `pvStack_c` | local | 35 |
| `sVar1` | local | 1 |
| `uStack_10` | local | 34 |
| `uStack_14` | local | 34 |
| `uStack_24` | local | 2 |
| `uStack_4` | local | 36 |
| `uStack_64` | local | 36 |
| `uStack_68` | local | 36 |
| `uStack_6c` | local | 36 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x6c45b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6aa290, 8) |
| call_arg | callee: (ram, 0x6b0690, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x70bda0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c5420["FUN_006c5420"]
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006c5420 -->|"call"| FUN_006d6480_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_006c5420 -->|"call"| FUN_0052cee0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006c5420 -->|"call"| FUN_0059c890_callee
    FUN_006c45b0_callee["FUN_006c45b0"]
    FUN_006c5420 -->|"call"| FUN_006c45b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c5420 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006c5420 --->|"indirect"| None_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006c5420 -->|"call"| FUN_004c7d20_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c5420 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c5420 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c5420 -->|"call"| thunk_FUN_00401a84_callee
    thunk_FUN_00401a84_callee["thunk_FUN_00401a84"]
    FUN_006c5420 -->|"call"| thunk_FUN_00401a84_callee
    FUN_006b0690_callee["FUN_006b0690"]
    FUN_006c5420 -->|"call"| FUN_006b0690_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006c5420 -->|"call"| FUN_0059bd10_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_006c5420 -->|"call"| FUN_0059b0e0_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006c5420 -->|"call"| FUN_0059bbb0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006c5420 -->|"call"| FUN_0059bd10_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_006c5420 -->|"call"| FUN_0059b0e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6c543d` | No | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x6c5489` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6c54ee` | No | No |  |
| `FUN_006c45b0` | `—` | `0x6c45b0` | `0x6c54f7` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6c5501` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c5518` | Yes | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6c554f` | No | No |  |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c55be` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c55c9` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c55d4` | No | Yes | FUN_00401a84 |
| `thunk_FUN_00401a84` | `—` | `0x6aa290` | `0x6c55df` | No | Yes | FUN_00401a84 |
| `FUN_006b0690` | `—` | `0x6b0690` | `0x6c5600` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c56fc` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x6c5724` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c5751` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c5769` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x6c5791` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c57be` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c57d6` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6c57fe` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c582b` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c5843` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6c586b` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c5898` | No | No |  |
| `FUN_0070bda0` | `—` | `0x70bda0` | `0x6c58a0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c58b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8716c4` | — | — | DATA | No | Yes |
