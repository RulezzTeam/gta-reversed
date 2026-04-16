# Function: `FUN_00583670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583670` |
| **Signature** | `undefined FUN_00583670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x583670\n0x58367a"]
    BB1["Block 1\n0x583694\n0x5836a1"]
    BB2["Block 2\n0x5837e0\n0x5837e7"]
    BB3["Block 3\n0x5837f5\n0x5837f5"]
    BB4["Block 4\n0x5837e9\n0x5837f3"]
    BB5["Block 5\n0x5837fb\n0x583816"]
    BB6["Block 6\n0x5836a7\n0x5836bd"]
    BB7["Block 7\n0x583704\n0x58370f"]
    BB8["Block 8\n0x583716\n0x583716"]
    BB9["Block 9\n0x583711\n0x583714"]
    BB10["Block 10\n0x583719\n0x583753"]
    BB11["Block 11\n0x5836bf\n0x5836ca"]
    BB12["Block 12\n0x5836cc\n0x5836da"]
    BB13["Block 13\n0x5836df\n0x583702"]
    BB14["Block 14\n0x583757\n0x583763"]
    BB15["Block 15\n0x583765\n0x58377d"]
    BB16["Block 16\n0x58377f\n0x58378d"]
    BB17["Block 17\n0x583792\n0x5837b0"]
    BB18["Block 18\n0x5837b5\n0x5837df"]
    BB19["Block 19\n0x58367c\n0x583693"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583670 | 0x58367a | 0 | 2 |
| 1 | 0x583694 | 0x5836a1 | 1 | 2 |
| 2 | 0x5837e0 | 0x5837e7 | 1 | 2 |
| 3 | 0x5837f5 | 0x5837f5 | 1 | 1 |
| 4 | 0x5837e9 | 0x5837f3 | 1 | 1 |
| 5 | 0x5837fb | 0x583816 | 2 | 0 |
| 6 | 0x5836a7 | 0x5836bd | 1 | 2 |
| 7 | 0x583704 | 0x58370f | 1 | 2 |
| 8 | 0x583716 | 0x583716 | 1 | 1 |
| 9 | 0x583711 | 0x583714 | 1 | 1 |
| 10 | 0x583719 | 0x583753 | 2 | 1 |
| 11 | 0x5836bf | 0x5836ca | 1 | 2 |
| 12 | 0x5836cc | 0x5836da | 1 | 1 |
| 13 | 0x5836df | 0x583702 | 2 | 1 |
| 14 | 0x583757 | 0x583763 | 2 | 2 |
| 15 | 0x583765 | 0x58377d | 1 | 2 |
| 16 | 0x58377f | 0x58378d | 1 | 1 |
| 17 | 0x583792 | 0x5837b0 | 2 | 1 |
| 18 | 0x5837b5 | 0x5837df | 2 | 0 |
| 19 | 0x58367c | 0x583693 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 5 |
| `fVar4` | local | 6 |
| `fVar5` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583670["FUN_00583670"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00583670
    FUN_00585960_caller["FUN_00585960"]
    FUN_00585960_caller --> FUN_00583670
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00583670 -->|"call"| FUN_0050ae90_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00583670 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00583670 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00583670 -->|"call"| FUN_0059c910_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00583670 -->|"call"| FUN_0050ae90_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00583670 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00583670 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00583670 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
    None_callee[""]
    FUN_00583670 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_00585960` | `—` | `0x585960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x583699` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5836ce` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5836da` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5836fd` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x58375c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x583781` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x58378d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5837b0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5837c0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5837c4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5837ce` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5837f1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x583803` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x58380b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585963` | FUN_00585960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b03` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00583670 | — | READ | Yes | Yes |
