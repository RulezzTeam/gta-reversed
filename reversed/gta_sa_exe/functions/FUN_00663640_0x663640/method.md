# Function: `FUN_00663640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663640` |
| **Signature** | `undefined FUN_00663640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x663640\n0x663649"]
    BB1["Block 1\n0x66364f\n0x663654"]
    BB2["Block 2\n0x663656\n0x663658"]
    BB3["Block 3\n0x66365a\n0x66365f"]
    BB4["Block 4\n0x663661\n0x663669"]
    BB5["Block 5\n0x66366d\n0x663683"]
    BB6["Block 6\n0x663777\n0x66378a"]
    BB7["Block 7\n0x6636b9\n0x6636bd"]
    BB8["Block 8\n0x663689\n0x6636a2"]
    BB9["Block 9\n0x6636fb\n0x663708"]
    BB10["Block 10\n0x66370e\n0x663721"]
    BB11["Block 11\n0x663723\n0x663732"]
    BB12["Block 12\n0x663734\n0x66373e"]
    BB13["Block 13\n0x663741\n0x663774"]
    BB14["Block 14\n0x6636a4\n0x6636b7"]
    BB15["Block 15\n0x6636b9\n0x6636bd"]
    BB16["Block 16\n0x6636c0\n0x6636d3"]
    BB17["Block 17\n0x6636d9\n0x6636e8"]
    BB18["Block 18\n0x6636ee\n0x6636f8"]
    BB19["Block 19\n0x663790\n0x663795"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663640 | 0x663649 | 0 | 2 |
| 1 | 0x66364f | 0x663654 | 1 | 2 |
| 2 | 0x663656 | 0x663658 | 1 | 2 |
| 3 | 0x66365a | 0x66365f | 1 | 2 |
| 4 | 0x663661 | 0x663669 | 1 | 1 |
| 5 | 0x66366d | 0x663683 | 2 | 2 |
| 6 | 0x663777 | 0x66378a | 2 | 2 |
| 7 | 0x6636b9 | 0x6636bd | 1 | 0 |
| 8 | 0x663689 | 0x6636a2 | 3 | 2 |
| 9 | 0x6636fb | 0x663708 | 1 | 2 |
| 10 | 0x66370e | 0x663721 | 1 | 2 |
| 11 | 0x663723 | 0x663732 | 1 | 2 |
| 12 | 0x663734 | 0x66373e | 1 | 0 |
| 13 | 0x663741 | 0x663774 | 2 | 0 |
| 14 | 0x6636a4 | 0x6636b7 | 1 | 2 |
| 15 | 0x6636b9 | 0x6636bd | 1 | 0 |
| 16 | 0x6636c0 | 0x6636d3 | 1 | 2 |
| 17 | 0x6636d9 | 0x6636e8 | 1 | 2 |
| 18 | 0x6636ee | 0x6636f8 | 1 | 0 |
| 19 | 0x663790 | 0x663795 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65f780, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65f930, 8) |
| call_arg | callee: (ram, 0x65f330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00663640["FUN_00663640"]
    FUN_0065f780_callee["FUN_0065f780"]
    FUN_00663640 -->|"call"| FUN_0065f780_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
    FUN_0065f930_callee["FUN_0065f930"]
    FUN_00663640 -->|"call"| FUN_0065f930_callee
    FUN_0065f330_callee["FUN_0065f330"]
    FUN_00663640 -->|"call"| FUN_0065f330_callee
    None_callee[""]
    FUN_00663640 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065f780` | `—` | `0x65f780` | `0x663690` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66369a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6636e3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6636f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x663700` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66372d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x663739` | Yes | No |  |
| `FUN_0065f930` | `—` | `0x65f930` | `0x663744` | No | No |  |
| `FUN_0065f330` | `—` | `0x65f330` | `0x663764` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x663785` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f9c0` | — | — | DATA | No | Yes |
