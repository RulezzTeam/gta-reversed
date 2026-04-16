# Function: `FUN_005fffd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fffd0` |
| **Signature** | `undefined FUN_005fffd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5fffd0\n0x600006"]
    BB1["Block 1\n0x600008\n0x60000b"]
    BB2["Block 2\n0x60000d\n0x60001e"]
    BB3["Block 3\n0x600169\n0x60017a"]
    BB4["Block 4\n0x600024\n0x600027"]
    BB5["Block 5\n0x600169\n0x60017a"]
    BB6["Block 6\n0x60002d\n0x600034"]
    BB7["Block 7\n0x600045\n0x600057"]
    BB8["Block 8\n0x600036\n0x600043"]
    BB9["Block 9\n0x60005b\n0x600064"]
    BB10["Block 10\n0x60006b\n0x60006b"]
    BB11["Block 11\n0x600066\n0x600069"]
    BB12["Block 12\n0x60006e\n0x6000a5"]
    BB13["Block 13\n0x6000ab\n0x6000af"]
    BB14["Block 14\n0x6000b1\n0x6000cc"]
    BB15["Block 15\n0x6000ce\n0x6000df"]
    BB16["Block 16\n0x600169\n0x60017a"]
    BB17["Block 17\n0x6000e9\n0x6000f9"]
    BB18["Block 18\n0x6000fb\n0x60010b"]
    BB19["Block 19\n0x600120\n0x600129"]
    BB20["Block 20\n0x60010d\n0x60011e"]
    BB21["Block 21\n0x60012e\n0x600145"]
    BB22["Block 22\n0x600147\n0x600153"]
    BB23["Block 23\n0x600157\n0x600163"]
    BB24["Block 24\n0x600169\n0x60017a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fffd0 | 0x600006 | 0 | 2 |
| 1 | 0x600008 | 0x60000b | 1 | 2 |
| 2 | 0x60000d | 0x60001e | 1 | 2 |
| 3 | 0x600169 | 0x60017a | 1 | 0 |
| 4 | 0x600024 | 0x600027 | 2 | 2 |
| 5 | 0x600169 | 0x60017a | 1 | 0 |
| 6 | 0x60002d | 0x600034 | 2 | 2 |
| 7 | 0x600045 | 0x600057 | 1 | 1 |
| 8 | 0x600036 | 0x600043 | 1 | 1 |
| 9 | 0x60005b | 0x600064 | 2 | 2 |
| 10 | 0x60006b | 0x60006b | 1 | 1 |
| 11 | 0x600066 | 0x600069 | 1 | 1 |
| 12 | 0x60006e | 0x6000a5 | 2 | 2 |
| 13 | 0x6000ab | 0x6000af | 1 | 2 |
| 14 | 0x6000b1 | 0x6000cc | 1 | 2 |
| 15 | 0x6000ce | 0x6000df | 1 | 2 |
| 16 | 0x600169 | 0x60017a | 1 | 0 |
| 17 | 0x6000e9 | 0x6000f9 | 3 | 2 |
| 18 | 0x6000fb | 0x60010b | 1 | 2 |
| 19 | 0x600120 | 0x600129 | 1 | 1 |
| 20 | 0x60010d | 0x60011e | 1 | 1 |
| 21 | 0x60012e | 0x600145 | 2 | 2 |
| 22 | 0x600147 | 0x600153 | 1 | 1 |
| 23 | 0x600157 | 0x600163 | 2 | 1 |
| 24 | 0x600169 | 0x60017a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_58` | local | 14 |
| `fStack_5c` | local | 14 |
| `fStack_60` | local | 14 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 5 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_4` | local | 15 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x6f9f60, 8) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ebb00, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59aed0, 8) |
| call_arg | callee: (ram, 0x5ea220, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fffd0["FUN_005fffd0"]
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_005fffd0
    FUN_006034b0_caller["FUN_006034b0"]
    FUN_006034b0_caller --> FUN_005fffd0
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_005fffd0 -->|"call"| FUN_005334f0_callee
    FUN_006f9f60_callee["FUN_006f9f60"]
    FUN_005fffd0 -->|"call"| FUN_006f9f60_callee
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_005fffd0 -->|"call"| FUN_005ee190_callee
    FUN_005ebb00_callee["FUN_005ebb00"]
    FUN_005fffd0 -->|"call"| FUN_005ebb00_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_005fffd0 -->|"call"| FUN_00411990_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005fffd0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059aed0_callee["FUN_0059aed0"]
    FUN_005fffd0 -->|"call"| FUN_0059aed0_callee
    FUN_005ea220_callee["FUN_005ea220"]
    FUN_005fffd0 -->|"call"| FUN_005ea220_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005fffd0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006060a0` | `—` | `0x6060a0` |
| `FUN_006034b0` | `—` | `0x6034b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x60003e` | No | No |  |
| `FUN_006f9f60` | `—` | `0x6f9f60` | `0x6000b2` | No | No |  |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x6000eb` | No | No |  |
| `FUN_005ebb00` | `—` | `0x5ebb00` | `0x6000f2` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x60010f` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x600119` | No | No |  |
| `FUN_0059aed0` | `—` | `0x59aed0` | `0x600129` | No | No |  |
| `FUN_005ea220` | `—` | `0x5ea220` | `0x60013b` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x600163` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606463` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603543` | FUN_006034b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fffd0 | — | READ | Yes | Yes |
