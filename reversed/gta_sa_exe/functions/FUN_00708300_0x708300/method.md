# Function: `FUN_00708300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708300` |
| **Signature** | `undefined FUN_00708300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x708300\n0x708366"]
    BB1["Block 1\n0x708370\n0x70837b"]
    BB2["Block 2\n0x70837d\n0x708382"]
    BB3["Block 3\n0x708386\n0x70838e"]
    BB4["Block 4\n0x708394\n0x708399"]
    BB5["Block 5\n0x70839f\n0x7083c2"]
    BB6["Block 6\n0x7083d0\n0x7083d5"]
    BB7["Block 7\n0x7083db\n0x7083e0"]
    BB8["Block 8\n0x7083e6\n0x7083ec"]
    BB9["Block 9\n0x7083f2\n0x708443"]
    BB10["Block 10\n0x708445\n0x708447"]
    BB11["Block 11\n0x708449\n0x70845d"]
    BB12["Block 12\n0x70845f\n0x708474"]
    BB13["Block 13\n0x708479\n0x708483"]
    BB14["Block 14\n0x708488\n0x708491"]
    BB15["Block 15\n0x708493\n0x708495"]
    BB16["Block 16\n0x708497\n0x7084ab"]
    BB17["Block 17\n0x7084ad\n0x7084c2"]
    BB18["Block 18\n0x7084c7\n0x7084d1"]
    BB19["Block 19\n0x7084d6\n0x708522"]
    BB20["Block 20\n0x708528\n0x70855c"]
    BB21["Block 21\n0x708562\n0x7085b6"]
    BB22["Block 22\n0x7085bc\n0x7085ca"]
    BB23["Block 23\n0x7085cc\n0x7085d7"]
    BB24["Block 24\n0x7085e0\n0x7085f7"]
    BB25["Block 25\n0x7085f9\n0x708603"]
    BB26["Block 26\n0x708609\n0x70860d"]
    BB27["Block 27\n0x708611\n0x70861e"]
    BB28["Block 28\n0x708624\n0x70862d"]
    BB29["Block 29\n0x70862f\n0x708642"]
    BB30["Block 30\n0x708644\n0x70865a"]
    BB31["Block 31\n0x70865f\n0x708665"]
    BB32["Block 32\n0x70866b\n0x708678"]
    BB33["Block 33\n0x70867e\n0x7086a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB9
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB6
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708300 | 0x708366 | 0 | 1 |
| 1 | 0x708370 | 0x70837b | 2 | 2 |
| 2 | 0x70837d | 0x708382 | 1 | 1 |
| 3 | 0x708386 | 0x70838e | 2 | 2 |
| 4 | 0x708394 | 0x708399 | 1 | 2 |
| 5 | 0x70839f | 0x7083c2 | 1 | 2 |
| 6 | 0x7083d0 | 0x7083d5 | 2 | 2 |
| 7 | 0x7083db | 0x7083e0 | 1 | 2 |
| 8 | 0x7083e6 | 0x7083ec | 1 | 2 |
| 9 | 0x7083f2 | 0x708443 | 2 | 2 |
| 10 | 0x708445 | 0x708447 | 1 | 2 |
| 11 | 0x708449 | 0x70845d | 1 | 2 |
| 12 | 0x70845f | 0x708474 | 1 | 1 |
| 13 | 0x708479 | 0x708483 | 3 | 1 |
| 14 | 0x708488 | 0x708491 | 2 | 2 |
| 15 | 0x708493 | 0x708495 | 1 | 2 |
| 16 | 0x708497 | 0x7084ab | 1 | 2 |
| 17 | 0x7084ad | 0x7084c2 | 1 | 1 |
| 18 | 0x7084c7 | 0x7084d1 | 3 | 1 |
| 19 | 0x7084d6 | 0x708522 | 2 | 2 |
| 20 | 0x708528 | 0x70855c | 1 | 1 |
| 21 | 0x708562 | 0x7085b6 | 2 | 2 |
| 22 | 0x7085bc | 0x7085ca | 2 | 2 |
| 23 | 0x7085cc | 0x7085d7 | 1 | 1 |
| 24 | 0x7085e0 | 0x7085f7 | 2 | 2 |
| 25 | 0x7085f9 | 0x708603 | 2 | 2 |
| 26 | 0x708609 | 0x70860d | 1 | 1 |
| 27 | 0x708611 | 0x70861e | 4 | 2 |
| 28 | 0x708624 | 0x70862d | 2 | 2 |
| 29 | 0x70862f | 0x708642 | 1 | 2 |
| 30 | 0x708644 | 0x70865a | 1 | 1 |
| 31 | 0x70865f | 0x708665 | 3 | 1 |
| 32 | 0x70866b | 0x708678 | 3 | 2 |
| 33 | 0x70867e | 0x7086a0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_15` | local | 32 |
| `bStack_16` | local | 32 |
| `bStack_17` | local | 32 |
| `iStack_c` | local | 35 |
| `iVar10` | local | 5 |
| `iVar2` | local | 3 |
| `iVar4` | local | 4 |
| `pbVar5` | local | 3 |
| `pbVar6` | local | 1 |
| `pcStack_10` | local | 27 |
| `pcVar11` | local | 9 |
| `pfVar3` | local | 3 |
| `pfVar8` | local | 3 |
| `piStack_14` | local | 35 |
| `piVar9` | local | 8 |
| `puStack_4` | local | 33 |
| `puVar1` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_8` | local | 36 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x707460, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x707850, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7077a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00708300["FUN_00708300"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00708300
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    FUN_00707460_callee["FUN_00707460"]
    FUN_00708300 -->|"call"| FUN_00707460_callee
    None_callee[""]
    FUN_00708300 --->|"indirect"| None_callee
    FUN_00707850_callee["FUN_00707850"]
    FUN_00708300 -->|"call"| FUN_00707850_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00708300 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00708300 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00708300 -->|"call"| FUN_007ef520_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00708300 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00708300 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00708300 -->|"call"| FUN_007ef520_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00708300 -->|"call"| FUN_00821b40_callee
    FUN_007077a0_callee["FUN_007077a0"]
    FUN_00708300 -->|"call"| FUN_007077a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70831d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70832a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x708337` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x708342` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70834e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70835b` | Yes | No |  |
| `FUN_00707460` | `—` | `0x707460` | `0x7083a4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7083b6` | Yes | No |  |
| `FUN_00707850` | `—` | `0x707850` | `0x70841f` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x708453` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70846c` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x708474` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7084a1` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7084ba` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x7084c2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x708518` | No | No |  |
| `FUN_007077a0` | `—` | `0x7077a0` | `0x7085f9` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x708638` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x708652` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x70865a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x708687` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x708693` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e0c3` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00708300 | — | READ | Yes | Yes |
