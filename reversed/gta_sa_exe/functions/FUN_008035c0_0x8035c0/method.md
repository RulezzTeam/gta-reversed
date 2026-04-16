# Function: `FUN_008035c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8035c0` |
| **Signature** | `undefined FUN_008035c0(void)` |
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
    BB0["Block 0\n0x8035c0\n0x8035d6"]
    BB1["Block 1\n0x8035dc\n0x8035e2"]
    BB2["Block 2\n0x8035e8\n0x8035ea"]
    BB3["Block 3\n0x803731\n0x803736"]
    BB4["Block 4\n0x8035f0\n0x8035fd"]
    BB5["Block 5\n0x803634\n0x80363f"]
    BB6["Block 6\n0x803641\n0x80364d"]
    BB7["Block 7\n0x8036e9\n0x8036ec"]
    BB8["Block 8\n0x8036ee\n0x80370b"]
    BB9["Block 9\n0x80370d\n0x803736"]
    BB10["Block 10\n0x803653\n0x803656"]
    BB11["Block 11\n0x803658\n0x803674"]
    BB12["Block 12\n0x803677\n0x80369f"]
    BB13["Block 13\n0x8036a1\n0x8036bd"]
    BB14["Block 14\n0x8036bf\n0x8036ca"]
    BB15["Block 15\n0x8035ff\n0x803602"]
    BB16["Block 16\n0x803604\n0x803621"]
    BB17["Block 17\n0x803623\n0x80362f"]
    BB18["Block 18\n0x8036cb\n0x8036e0"]
    BB19["Block 19\n0x8036e3\n0x8036e8"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8035c0 | 0x8035d6 | 0 | 2 |
| 1 | 0x8035dc | 0x8035e2 | 1 | 2 |
| 2 | 0x8035e8 | 0x8035ea | 1 | 2 |
| 3 | 0x803731 | 0x803736 | 2 | 0 |
| 4 | 0x8035f0 | 0x8035fd | 1 | 2 |
| 5 | 0x803634 | 0x80363f | 1 | 2 |
| 6 | 0x803641 | 0x80364d | 1 | 2 |
| 7 | 0x8036e9 | 0x8036ec | 1 | 2 |
| 8 | 0x8036ee | 0x80370b | 1 | 1 |
| 9 | 0x80370d | 0x803736 | 2 | 0 |
| 10 | 0x803653 | 0x803656 | 2 | 2 |
| 11 | 0x803658 | 0x803674 | 1 | 1 |
| 12 | 0x803677 | 0x80369f | 2 | 2 |
| 13 | 0x8036a1 | 0x8036bd | 1 | 1 |
| 14 | 0x8036bf | 0x8036ca | 2 | 1 |
| 15 | 0x8035ff | 0x803602 | 1 | 2 |
| 16 | 0x803604 | 0x803621 | 1 | 1 |
| 17 | 0x803623 | 0x80362f | 2 | 1 |
| 18 | 0x8036cb | 0x8036e0 | 2 | 1 |
| 19 | 0x8036e3 | 0x8036e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x802fd0, 8) |
| call_arg | callee: (ram, 0x802fd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x802a20, 8) |
| call_arg | callee: (ram, 0x802af0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008035c0["FUN_008035c0"]
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_008035c0
    FUN_00802fd0_callee["FUN_00802fd0"]
    FUN_008035c0 -->|"call"| FUN_00802fd0_callee
    FUN_00802fd0_callee["FUN_00802fd0"]
    FUN_008035c0 -->|"call"| FUN_00802fd0_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_008035c0 -->|"call"| FUN_00808740_callee
    FUN_00802a20_callee["FUN_00802a20"]
    FUN_008035c0 -->|"call"| FUN_00802a20_callee
    FUN_00802af0_callee["FUN_00802af0"]
    FUN_008035c0 -->|"call"| FUN_00802af0_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_008035c0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_008035c0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_008035c0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_008035c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4690` | `—` | `0x7f4690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00802fd0` | `—` | `0x802fd0` | `0x8035c8` | No | No |  |
| `FUN_00802fd0` | `—` | `0x802fd0` | `0x8035f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80360e` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x803629` | No | No |  |
| `FUN_00802a20` | `—` | `0x802a20` | `0x803635` | No | No |  |
| `FUN_00802af0` | `—` | `0x802af0` | `0x803643` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803662` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x80367d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803692` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8036aa` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x8036c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8036da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8036f8` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x803713` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803728` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f47ec` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
