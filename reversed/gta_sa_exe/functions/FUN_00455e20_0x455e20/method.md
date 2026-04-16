# Function: `FUN_00455e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455e20` |
| **Signature** | `undefined FUN_00455e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x455e20\n0x455e30"]
    BB1["Block 1\n0x455e37\n0x455e37"]
    BB2["Block 2\n0x455e32\n0x455e35"]
    BB3["Block 3\n0x455e3a\n0x455e55"]
    BB4["Block 4\n0x455e5c\n0x455e5c"]
    BB5["Block 5\n0x455e57\n0x455e5a"]
    BB6["Block 6\n0x455e61\n0x455e98"]
    BB7["Block 7\n0x455e9e\n0x455f65"]
    BB8["Block 8\n0x455f69\n0x455fa0"]
    BB9["Block 9\n0x455fa2\n0x455fb0"]
    BB10["Block 10\n0x455fb5\n0x455fc1"]
    BB11["Block 11\n0x455fc3\n0x455fd1"]
    BB12["Block 12\n0x455fd6\n0x455fe3"]
    BB13["Block 13\n0x455fe5\n0x455ff3"]
    BB14["Block 14\n0x455ff8\n0x456001"]
    BB15["Block 15\n0x456003\n0x456011"]
    BB16["Block 16\n0x456016\n0x456027"]
    BB17["Block 17\n0x456029\n0x456037"]
    BB18["Block 18\n0x45603c\n0x456049"]
    BB19["Block 19\n0x45604b\n0x456059"]
    BB20["Block 20\n0x45605e\n0x456067"]
    BB21["Block 21\n0x456069\n0x456077"]
    BB22["Block 22\n0x45607c\n0x456085"]
    BB23["Block 23\n0x456087\n0x456095"]
    BB24["Block 24\n0x45609a\n0x4560a3"]
    BB25["Block 25\n0x4560c8\n0x4560d7"]
    BB26["Block 26\n0x4560a5\n0x4560c7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455e20 | 0x455e30 | 0 | 2 |
| 1 | 0x455e37 | 0x455e37 | 1 | 1 |
| 2 | 0x455e32 | 0x455e35 | 1 | 1 |
| 3 | 0x455e3a | 0x455e55 | 2 | 2 |
| 4 | 0x455e5c | 0x455e5c | 1 | 1 |
| 5 | 0x455e57 | 0x455e5a | 1 | 1 |
| 6 | 0x455e61 | 0x455e98 | 2 | 2 |
| 7 | 0x455e9e | 0x455f65 | 1 | 1 |
| 8 | 0x455f69 | 0x455fa0 | 2 | 2 |
| 9 | 0x455fa2 | 0x455fb0 | 1 | 1 |
| 10 | 0x455fb5 | 0x455fc1 | 2 | 2 |
| 11 | 0x455fc3 | 0x455fd1 | 1 | 1 |
| 12 | 0x455fd6 | 0x455fe3 | 2 | 2 |
| 13 | 0x455fe5 | 0x455ff3 | 1 | 1 |
| 14 | 0x455ff8 | 0x456001 | 2 | 2 |
| 15 | 0x456003 | 0x456011 | 1 | 1 |
| 16 | 0x456016 | 0x456027 | 2 | 2 |
| 17 | 0x456029 | 0x456037 | 1 | 1 |
| 18 | 0x45603c | 0x456049 | 2 | 2 |
| 19 | 0x45604b | 0x456059 | 1 | 1 |
| 20 | 0x45605e | 0x456067 | 2 | 2 |
| 21 | 0x456069 | 0x456077 | 1 | 1 |
| 22 | 0x45607c | 0x456085 | 2 | 2 |
| 23 | 0x456087 | 0x456095 | 1 | 1 |
| 24 | 0x45609a | 0x4560a3 | 2 | 2 |
| 25 | 0x4560c8 | 0x4560d7 | 1 | 0 |
| 26 | 0x4560a5 | 0x4560c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 31 |
| `fStack_8` | local | 31 |
| `fStack_c` | local | 31 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00455e20["FUN_00455e20"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00455e20
    None_callee[""]
    FUN_00455e20 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455e20 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_00455e20 -->|"call"| thunk_FUN_00401efa_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_00455e20 -->|"call"| FUN_006fc580_callee
    None_callee[""]
    FUN_00455e20 -->|"call"| None_callee
    None_callee[""]
    FUN_00455e20 -->|"call"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00455e20 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00455e20 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00455e20 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00455e20 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00455e20 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00455e20 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x455ec5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x455eeb` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x455f23` | No | Yes | FUN_00401efa |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x455f59` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x455f94` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x455f9a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455fa4` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455fb0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455fc5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455fd1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455fe7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455ff3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456005` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456011` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45602b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456037` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45604d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456059` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45606b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456077` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456089` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456095` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4560a7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4560b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536187` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
