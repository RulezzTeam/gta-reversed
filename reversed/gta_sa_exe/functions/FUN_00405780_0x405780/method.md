# Function: `FUN_00405780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405780` |
| **Signature** | `undefined FUN_00405780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x405780\n0x405795"]
    BB1["Block 1\n0x4057a0\n0x4057ac"]
    BB2["Block 2\n0x4057ae\n0x4057b2"]
    BB3["Block 3\n0x4057b4\n0x4057bf"]
    BB4["Block 4\n0x4057c1\n0x4057cc"]
    BB5["Block 5\n0x4057ce\n0x4057d5"]
    BB6["Block 6\n0x405807\n0x405822"]
    BB7["Block 7\n0x4057d7\n0x4057ec"]
    BB8["Block 8\n0x4057ee\n0x4057ee"]
    BB9["Block 9\n0x4057f0\n0x405805"]
    BB10["Block 10\n0x405825\n0x405833"]
    BB11["Block 11\n0x405839\n0x405840"]
    BB12["Block 12\n0x4057ee\n0x4057ee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405780 | 0x405795 | 0 | 1 |
| 1 | 0x4057a0 | 0x4057ac | 2 | 2 |
| 2 | 0x4057ae | 0x4057b2 | 1 | 2 |
| 3 | 0x4057b4 | 0x4057bf | 1 | 2 |
| 4 | 0x4057c1 | 0x4057cc | 1 | 2 |
| 5 | 0x4057ce | 0x4057d5 | 2 | 2 |
| 6 | 0x405807 | 0x405822 | 1 | 1 |
| 7 | 0x4057d7 | 0x4057ec | 1 | 1 |
| 8 | 0x4057ee | 0x4057ee | 2 | 2 |
| 9 | 0x4057f0 | 0x405805 | 1 | 1 |
| 10 | 0x405825 | 0x405833 | 5 | 2 |
| 11 | 0x405839 | 0x405840 | 1 | 0 |
| 12 | 0x4057ee | 0x4057ee | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_38` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `pfVar2` | local | 4 |
| `pfVar5` | local | 1 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b2ac0, 8) |
| call_arg | callee: (ram, 0x5b2ef0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x552cd0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405780["FUN_00405780"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_00405780
    thunk_FUN_0040220f_callee["thunk_FUN_0040220f"]
    FUN_00405780 -->|"call"| thunk_FUN_0040220f_callee
    FUN_005b2ef0_callee["FUN_005b2ef0"]
    FUN_00405780 -->|"call"| FUN_005b2ef0_callee
    FUN_00552cd0_callee["FUN_00552cd0"]
    FUN_00405780 -->|"call"| FUN_00552cd0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00405780 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00405780 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00405780 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `—` | `0x5b2ac0` | `0x4057ce` | No | Yes | FUN_0040220f |
| `FUN_005b2ef0` | `—` | `0x5b2ef0` | `0x4057dd` | No | No |  |
| `FUN_00552cd0` | `—` | `0x552cd0` | `0x4057fc` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x405810` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x405817` | No | Yes | FUN_0040ea15 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40581d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 13 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b930f` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
