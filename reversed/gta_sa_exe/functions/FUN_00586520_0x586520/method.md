# Function: `FUN_00586520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586520` |
| **Signature** | `undefined FUN_00586520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x586520\n0x58652b"]
    BB1["Block 1\n0x58652d\n0x586530"]
    BB2["Block 2\n0x586532\n0x586532"]
    BB3["Block 3\n0x586534\n0x58653a"]
    BB4["Block 4\n0x586540\n0x586543"]
    BB5["Block 5\n0x586549\n0x58654b"]
    BB6["Block 6\n0x586551\n0x586561"]
    BB7["Block 7\n0x586567\n0x586574"]
    BB8["Block 8\n0x58657a\n0x58657f"]
    BB9["Block 9\n0x586576\n0x586578"]
    BB10["Block 10\n0x586582\n0x586586"]
    BB11["Block 11\n0x58658c\n0x586597"]
    BB12["Block 12\n0x58659d\n0x58663d"]
    BB13["Block 13\n0x586640\n0x586643"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586520 | 0x58652b | 0 | 2 |
| 1 | 0x58652d | 0x586530 | 1 | 2 |
| 2 | 0x586532 | 0x586532 | 2 | 1 |
| 3 | 0x586534 | 0x58653a | 2 | 2 |
| 4 | 0x586540 | 0x586543 | 1 | 2 |
| 5 | 0x586549 | 0x58654b | 1 | 2 |
| 6 | 0x586551 | 0x586561 | 1 | 2 |
| 7 | 0x586567 | 0x586574 | 1 | 2 |
| 8 | 0x58657a | 0x58657f | 1 | 1 |
| 9 | 0x586576 | 0x586578 | 1 | 1 |
| 10 | 0x586582 | 0x586586 | 2 | 2 |
| 11 | 0x58658c | 0x586597 | 1 | 2 |
| 12 | 0x58659d | 0x58663d | 1 | 1 |
| 13 | 0x586640 | 0x586643 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `puVar4` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 3 |
| `uVar7` | local | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734940, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727420, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00586520["FUN_00586520"]
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00586520
    FUN_00734940_callee["FUN_00734940"]
    FUN_00586520 -->|"call"| FUN_00734940_callee
    None_callee[""]
    FUN_00586520 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586520 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586520 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586520 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586520 -->|"call"| FUN_007170c0_callee
    FUN_00727420_callee["FUN_00727420"]
    FUN_00586520 -->|"call"| FUN_00727420_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00586520 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734940` | `—` | `0x734940` | `0x58658d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5865a7` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5865c5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5865e3` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x586601` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58661f` | No | No |  |
| `FUN_00727420` | `—` | `0x727420` | `0x58662a` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x586638` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 29 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5756e0` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
