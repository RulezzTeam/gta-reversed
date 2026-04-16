# Function: `FUN_00504470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504470` |
| **Signature** | `undefined FUN_00504470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x504470\n0x504489"]
    BB1["Block 1\n0x5044b5\n0x5044df"]
    BB2["Block 2\n0x5044e1\n0x5044e6"]
    BB3["Block 3\n0x5044ed\n0x5044ed"]
    BB4["Block 4\n0x5044e8\n0x5044eb"]
    BB5["Block 5\n0x5044f0\n0x50454c"]
    BB6["Block 6\n0x504551\n0x504564"]
    BB7["Block 7\n0x50457e\n0x504586"]
    BB8["Block 8\n0x504588\n0x50458d"]
    BB9["Block 9\n0x504594\n0x504594"]
    BB10["Block 10\n0x50458f\n0x504592"]
    BB11["Block 11\n0x504597\n0x504600"]
    BB12["Block 12\n0x504566\n0x50457b"]
    BB13["Block 13\n0x50448b\n0x504497"]
    BB14["Block 14\n0x504605\n0x504609"]
    BB15["Block 15\n0x50449d\n0x5044b2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504470 | 0x504489 | 0 | 2 |
| 1 | 0x5044b5 | 0x5044df | 1 | 2 |
| 2 | 0x5044e1 | 0x5044e6 | 1 | 2 |
| 3 | 0x5044ed | 0x5044ed | 1 | 1 |
| 4 | 0x5044e8 | 0x5044eb | 1 | 1 |
| 5 | 0x5044f0 | 0x50454c | 2 | 1 |
| 6 | 0x504551 | 0x504564 | 2 | 2 |
| 7 | 0x50457e | 0x504586 | 1 | 2 |
| 8 | 0x504588 | 0x50458d | 1 | 2 |
| 9 | 0x504594 | 0x504594 | 1 | 1 |
| 10 | 0x50458f | 0x504592 | 1 | 1 |
| 11 | 0x504597 | 0x504600 | 2 | 1 |
| 12 | 0x504566 | 0x50457b | 1 | 0 |
| 13 | 0x50448b | 0x504497 | 1 | 2 |
| 14 | 0x504605 | 0x504609 | 3 | 0 |
| 15 | 0x50449d | 0x5044b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 1 |
| `puVar2` | local | 6 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00504470["FUN_00504470"]
    FUN_00504f80_caller["FUN_00504f80"]
    FUN_00504f80_caller --> FUN_00504470
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00504470 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00504470 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00504470 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00504470 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00504470 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00504470 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00504470 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00504470 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00504470 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00504470 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00504470 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x504482` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x504490` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5044a9` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x504539` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x504541` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50454c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50455d` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x504572` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5045e6` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x5045ee` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x504600` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x505162` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
