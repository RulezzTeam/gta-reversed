# Function: `FUN_006d13a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d13a0` |
| **Signature** | `undefined FUN_006d13a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d13a0\n0x6d13b2"]
    BB1["Block 1\n0x6d1442\n0x6d1476"]
    BB2["Block 2\n0x6d13b8\n0x6d1440"]
    BB3["Block 3\n0x6d147b\n0x6d1485"]
    BB4["Block 4\n0x6d1487\n0x6d148d"]
    BB5["Block 5\n0x6d1490\n0x6d1493"]
    BB6["Block 6\n0x6d14ae\n0x6d14cc"]
    BB7["Block 7\n0x6d1495\n0x6d14a2"]
    BB8["Block 8\n0x6d14a4\n0x6d14ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d13a0 | 0x6d13b2 | 0 | 2 |
| 1 | 0x6d1442 | 0x6d1476 | 1 | 1 |
| 2 | 0x6d13b8 | 0x6d1440 | 1 | 1 |
| 3 | 0x6d147b | 0x6d1485 | 2 | 2 |
| 4 | 0x6d1487 | 0x6d148d | 1 | 1 |
| 5 | 0x6d1490 | 0x6d1493 | 2 | 2 |
| 6 | 0x6d14ae | 0x6d14cc | 1 | 0 |
| 7 | 0x6d1495 | 0x6d14a2 | 1 | 2 |
| 8 | 0x6d14a4 | 0x6d14ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x65da70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d13a0["FUN_006d13a0"]
    FUN_006d14d0_caller["FUN_006d14d0"]
    FUN_006d14d0_caller --> FUN_006d13a0
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_006d13a0
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d13a0 -->|"call"| FUN_00542a50_callee
    FUN_0065da70_callee["FUN_0065da70"]
    FUN_006d13a0 -->|"call"| FUN_0065da70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006d13a0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d14d0` | `—` | `0x6d14d0` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d143b` | No | No |  |
| `FUN_0065da70` | `—` | `0x65da70` | `0x6d1476` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6d14ba` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b810` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d14e5` | FUN_006d14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
