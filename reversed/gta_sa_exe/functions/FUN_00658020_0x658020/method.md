# Function: `FUN_00658020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658020` |
| **Signature** | `undefined FUN_00658020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x658020\n0x65802b"]
    BB1["Block 1\n0x658037\n0x65803a"]
    BB2["Block 2\n0x658040\n0x658045"]
    BB3["Block 3\n0x658061\n0x658066"]
    BB4["Block 4\n0x658068\n0x658076"]
    BB5["Block 5\n0x65807b\n0x6580c2"]
    BB6["Block 6\n0x6580e3\n0x6580ec"]
    BB7["Block 7\n0x658151\n0x658153"]
    BB8["Block 8\n0x658155\n0x658164"]
    BB9["Block 9\n0x658166\n0x658178"]
    BB10["Block 10\n0x65818c\n0x6581a0"]
    BB11["Block 11\n0x65817a\n0x658189"]
    BB12["Block 12\n0x6580ee\n0x6580f1"]
    BB13["Block 13\n0x6580f6\n0x658107"]
    BB14["Block 14\n0x658109\n0x65811b"]
    BB15["Block 15\n0x65811d\n0x65812c"]
    BB16["Block 16\n0x65812e\n0x658144"]
    BB17["Block 17\n0x658146\n0x65814e"]
    BB18["Block 18\n0x6580c4\n0x6580e0"]
    BB19["Block 19\n0x658047\n0x65805e"]
    BB20["Block 20\n0x65802d\n0x658034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658020 | 0x65802b | 0 | 2 |
| 1 | 0x658037 | 0x65803a | 1 | 2 |
| 2 | 0x658040 | 0x658045 | 1 | 2 |
| 3 | 0x658061 | 0x658066 | 1 | 2 |
| 4 | 0x658068 | 0x658076 | 1 | 1 |
| 5 | 0x65807b | 0x6580c2 | 2 | 2 |
| 6 | 0x6580e3 | 0x6580ec | 2 | 2 |
| 7 | 0x658151 | 0x658153 | 1 | 2 |
| 8 | 0x658155 | 0x658164 | 1 | 2 |
| 9 | 0x658166 | 0x658178 | 1 | 2 |
| 10 | 0x65818c | 0x6581a0 | 1 | 0 |
| 11 | 0x65817a | 0x658189 | 1 | 0 |
| 12 | 0x6580ee | 0x6580f1 | 1 | 1 |
| 13 | 0x6580f6 | 0x658107 | 3 | 2 |
| 14 | 0x658109 | 0x65811b | 1 | 2 |
| 15 | 0x65811d | 0x65812c | 1 | 2 |
| 16 | 0x65812e | 0x658144 | 1 | 1 |
| 17 | 0x658146 | 0x65814e | 4 | 0 |
| 18 | 0x6580c4 | 0x6580e0 | 1 | 0 |
| 19 | 0x658047 | 0x65805e | 1 | 0 |
| 20 | 0x65802d | 0x658034 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `cVar5` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar6` | local | 7 |
| `uStack_4` | local | 1 |
| `uStack_8` | local | 1 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x657ba0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00658020["FUN_00658020"]
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00658020 -->|"call"| thunk_FUN_00403788_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00658020 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00658020 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_00658020 -->|"call"| FUN_0059c670_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00658020 -->|"call"| thunk_FUN_00403788_callee
    FUN_00657ba0_callee["FUN_00657ba0"]
    FUN_00658020 -->|"call"| FUN_00657ba0_callee
    None_callee[""]
    FUN_00658020 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00658020 --->|"indirect"| None_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00658020 -->|"call"| thunk_FUN_00403788_callee
    None_callee[""]
    FUN_00658020 --->|"indirect"| None_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00658020 -->|"call"| thunk_FUN_00403788_callee
    thunk_FUN_00403788_callee["thunk_FUN_00403788"]
    FUN_00658020 -->|"call"| thunk_FUN_00403788_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x658054` | No | Yes | FUN_00403788 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x65806a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x658076` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x658087` | No | No |  |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x6580d6` | No | Yes | FUN_00403788 |
| `FUN_00657ba0` | `—` | `0x657ba0` | `0x6580f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6580ff` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x658127` | Yes | No |  |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x65813f` | No | Yes | FUN_00403788 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65815f` | Yes | No |  |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x65817f` | No | Yes | FUN_00403788 |
| `thunk_FUN_00403788` | `—` | `0x654c80` | `0x658196` | No | Yes | FUN_00403788 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f35c` | — | — | DATA | No | Yes |
