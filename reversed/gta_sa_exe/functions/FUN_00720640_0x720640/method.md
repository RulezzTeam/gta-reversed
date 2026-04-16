# Function: `FUN_00720640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720640` |
| **Signature** | `undefined FUN_00720640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x720640\n0x7206a2"]
    BB1["Block 1\n0x7206a6\n0x7206af"]
    BB2["Block 2\n0x7206b5\n0x7206bd"]
    BB3["Block 3\n0x7206c3\n0x7206da"]
    BB4["Block 4\n0x7206e1\n0x7206e7"]
    BB5["Block 5\n0x7206f4\n0x7206fe"]
    BB6["Block 6\n0x7206e9\n0x7206f2"]
    BB7["Block 7\n0x720700\n0x720700"]
    BB8["Block 8\n0x72070a\n0x72076d"]
    BB9["Block 9\n0x72076f\n0x720778"]
    BB10["Block 10\n0x720791\n0x720791"]
    BB11["Block 11\n0x72077a\n0x72078f"]
    BB12["Block 12\n0x720796\n0x7207a5"]
    BB13["Block 13\n0x7207ab\n0x7207d5"]
    BB14["Block 14\n0x7207e0\n0x7207ea"]
    BB15["Block 15\n0x7207ec\n0x7207f0"]
    BB16["Block 16\n0x7207f2\n0x7207f7"]
    BB17["Block 17\n0x7207f9\n0x7207f9"]
    BB18["Block 18\n0x7207fb\n0x72088b"]
    BB19["Block 19\n0x720895\n0x7208b6"]
    BB20["Block 20\n0x7208b8\n0x7208d1"]
    BB21["Block 21\n0x7208d6\n0x7208e6"]
    BB22["Block 22\n0x7208ec\n0x72091c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720640 | 0x7206a2 | 0 | 1 |
| 1 | 0x7206a6 | 0x7206af | 2 | 2 |
| 2 | 0x7206b5 | 0x7206bd | 1 | 2 |
| 3 | 0x7206c3 | 0x7206da | 1 | 5 |
| 4 | 0x7206e1 | 0x7206e7 | 1 | 1 |
| 5 | 0x7206f4 | 0x7206fe | 1 | 1 |
| 6 | 0x7206e9 | 0x7206f2 | 1 | 1 |
| 7 | 0x720700 | 0x720700 | 1 | 1 |
| 8 | 0x72070a | 0x72076d | 5 | 2 |
| 9 | 0x72076f | 0x720778 | 1 | 2 |
| 10 | 0x720791 | 0x720791 | 2 | 1 |
| 11 | 0x72077a | 0x72078f | 1 | 1 |
| 12 | 0x720796 | 0x7207a5 | 2 | 2 |
| 13 | 0x7207ab | 0x7207d5 | 1 | 1 |
| 14 | 0x7207e0 | 0x7207ea | 2 | 2 |
| 15 | 0x7207ec | 0x7207f0 | 1 | 2 |
| 16 | 0x7207f2 | 0x7207f7 | 1 | 2 |
| 17 | 0x7207f9 | 0x7207f9 | 2 | 1 |
| 18 | 0x7207fb | 0x72088b | 3 | 2 |
| 19 | 0x720895 | 0x7208b6 | 2 | 2 |
| 20 | 0x7208b8 | 0x7208d1 | 1 | 1 |
| 21 | 0x7208d6 | 0x7208e6 | 4 | 2 |
| 22 | 0x7208ec | 0x72091c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `bVar8` | local | 1 |
| `cVar4` | local | 1 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar5` | local | 1 |
| `iStack_18` | local | 3 |
| `iVar12` | local | 3 |
| `pfVar10` | local | 3 |
| `pfVar13` | local | 3 |
| `pfVar15` | local | 3 |
| `piStack_10` | local | 3 |
| `sVar14` | local | 3 |
| `sVar9` | local | 3 |
| `uStack_1c` | local | 1 |
| `uVar6` | local | 1 |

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
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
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
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00720640["FUN_00720640"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00720640
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00720640 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00720640 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00720640 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00720640 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00720640 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00720640 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00720640 -->|"call"| FUN_007ef520_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00720640 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x720650` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72065d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72066a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x720676` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x720683` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x720697` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x720731` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x720749` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x720761` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x720895` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7208ac` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7208c9` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x7208d1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7208f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x720903` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72090f` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c79a88` | `0xc79a88` | .data | 55 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e175` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
