# Function: `FUN_00749520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749520` |
| **Signature** | `undefined FUN_00749520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x749520\n0x749540"]
    BB1["Block 1\n0x749546\n0x74955e"]
    BB2["Block 2\n0x749560\n0x749566"]
    BB3["Block 3\n0x749569\n0x74956e"]
    BB4["Block 4\n0x749570\n0x749581"]
    BB5["Block 5\n0x749583\n0x74958e"]
    BB6["Block 6\n0x749590\n0x749596"]
    BB7["Block 7\n0x749599\n0x7495c3"]
    BB8["Block 8\n0x7495c9\n0x7495d1"]
    BB9["Block 9\n0x7495d1\n0x7495d1"]
    BB10["Block 10\n0x7495d3\n0x74960b"]
    BB11["Block 11\n0x749617\n0x74961f"]
    BB12["Block 12\n0x74961f\n0x74961f"]
    BB13["Block 13\n0x749621\n0x749659"]
    BB14["Block 14\n0x749665\n0x74966a"]
    BB15["Block 15\n0x74966c\n0x749672"]
    BB16["Block 16\n0x749675\n0x749693"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749520 | 0x749540 | 0 | 2 |
| 1 | 0x749546 | 0x74955e | 2 | 2 |
| 2 | 0x749560 | 0x749566 | 1 | 1 |
| 3 | 0x749569 | 0x74956e | 2 | 2 |
| 4 | 0x749570 | 0x749581 | 1 | 2 |
| 5 | 0x749583 | 0x74958e | 1 | 2 |
| 6 | 0x749590 | 0x749596 | 1 | 1 |
| 7 | 0x749599 | 0x7495c3 | 4 | 2 |
| 8 | 0x7495c9 | 0x7495d1 | 2 | 1 |
| 9 | 0x7495d1 | 0x7495d1 | 2 | 2 |
| 10 | 0x7495d3 | 0x74960b | 1 | 2 |
| 11 | 0x749617 | 0x74961f | 2 | 1 |
| 12 | 0x74961f | 0x74961f | 2 | 2 |
| 13 | 0x749621 | 0x749659 | 1 | 2 |
| 14 | 0x749665 | 0x74966a | 2 | 2 |
| 15 | 0x74966c | 0x749672 | 1 | 1 |
| 16 | 0x749675 | 0x749693 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 3 |
| `puVar2` | local | 8 |
| `puVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7520d0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7ee4b0, 8) |
| call_arg | callee: (ram, 0x7f08a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00749520["FUN_00749520"]
    FUN_00808740_callee["FUN_00808740"]
    FUN_00749520 -->|"call"| FUN_00808740_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00749520 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_00749520 -->|"call"| FUN_00807de0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_00749520 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_00749520 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00749520 -->|"call"| FUN_007f0910_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_00749520 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_00749520 --->|"indirect"| None_callee
    FUN_007520d0_callee["FUN_007520d0"]
    FUN_00749520 -->|"call"| FUN_007520d0_callee
    FUN_007ee4b0_callee["FUN_007ee4b0"]
    FUN_00749520 -->|"call"| FUN_007ee4b0_callee
    FUN_007f08a0_callee["FUN_007f08a0"]
    FUN_00749520 -->|"call"| FUN_007f08a0_callee
    None_callee[""]
    FUN_00749520 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x74952e` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x749551` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x749561` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x749571` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x749584` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x749591` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x74959a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7495af` | Yes | No |  |
| `FUN_007520d0` | `—` | `0x7520d0` | `0x749601` | No | No |  |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` | `0x74964f` | No | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x74966d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x749686` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74948d` | — | — | DATA | No | Yes |
