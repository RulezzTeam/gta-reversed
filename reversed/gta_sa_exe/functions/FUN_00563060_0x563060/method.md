# Function: `FUN_00563060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563060` |
| **Signature** | `undefined FUN_00563060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x563060\n0x563070"]
    BB1["Block 1\n0x563072\n0x563074"]
    BB2["Block 2\n0x563077\n0x56307d"]
    BB3["Block 3\n0x56307f\n0x563080"]
    BB4["Block 4\n0x563086\n0x563090"]
    BB5["Block 5\n0x563092\n0x563095"]
    BB6["Block 6\n0x56309f\n0x5630a6"]
    BB7["Block 7\n0x563097\n0x56309b"]
    BB8["Block 8\n0x5630a9\n0x5630af"]
    BB9["Block 9\n0x5630b2\n0x5630ba"]
    BB10["Block 10\n0x5630c0\n0x5630c3"]
    BB11["Block 11\n0x5630d5\n0x5630e3"]
    BB12["Block 12\n0x5630c5\n0x5630cc"]
    BB13["Block 13\n0x5630ce\n0x5630d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563060 | 0x563070 | 0 | 2 |
| 1 | 0x563072 | 0x563074 | 1 | 0 |
| 2 | 0x563077 | 0x56307d | 1 | 2 |
| 3 | 0x56307f | 0x563080 | 1 | 1 |
| 4 | 0x563086 | 0x563090 | 2 | 1 |
| 5 | 0x563092 | 0x563095 | 2 | 2 |
| 6 | 0x56309f | 0x5630a6 | 1 | 1 |
| 7 | 0x563097 | 0x56309b | 1 | 2 |
| 8 | 0x5630a9 | 0x5630af | 2 | 2 |
| 9 | 0x5630b2 | 0x5630ba | 2 | 1 |
| 10 | 0x5630c0 | 0x5630c3 | 2 | 2 |
| 11 | 0x5630d5 | 0x5630e3 | 1 | 0 |
| 12 | 0x5630c5 | 0x5630cc | 1 | 2 |
| 13 | 0x5630ce | 0x5630d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562fb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x562b00, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00563060["FUN_00563060"]
    FUN_0068bbd0_caller["FUN_0068bbd0"]
    FUN_0068bbd0_caller --> FUN_00563060
    FUN_00562fb0_callee["FUN_00562fb0"]
    FUN_00563060 -->|"call"| FUN_00562fb0_callee
    FUN_00562b00_callee["FUN_00562b00"]
    FUN_00563060 -->|"call"| FUN_00562b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bbd0` | `—` | `0x68bbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562fb0` | `—` | `0x562fb0` | `0x563069` | No | No |  |
| `FUN_00562b00` | `—` | `0x562b00` | `0x563088` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68bd5b` | FUN_0068bbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
