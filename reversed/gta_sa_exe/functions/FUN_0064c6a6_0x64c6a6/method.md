# Function: `FUN_0064c6a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c6a6` |
| **Signature** | `undefined FUN_0064c6a6(void)` |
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
    BB0["Block 0\n0x64c6a6\n0x64c6c4"]
    BB1["Block 1\n0x64c7a9\n0x64c7af"]
    BB2["Block 2\n0x64c7cd\n0x64c7e5"]
    BB3["Block 3\n0x64c7e7\n0x64c809"]
    BB4["Block 4\n0x64c6ca\n0x64c6ca"]
    BB5["Block 5\n0x64c76e\n0x64c786"]
    BB6["Block 6\n0x64c788\n0x64c7a6"]
    BB7["Block 7\n0x64c6d0\n0x64c6d6"]
    BB8["Block 8\n0x64c72a\n0x64c742"]
    BB9["Block 9\n0x64c744\n0x64c76b"]
    BB10["Block 10\n0x64c6d8\n0x64c6db"]
    BB11["Block 11\n0x64c6e1\n0x64c6f9"]
    BB12["Block 12\n0x64c6ff\n0x64c727"]
    BB13["Block 13\n0x64c7bb\n0x64c7ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c6a6 | 0x64c6c4 | 0 | 2 |
| 1 | 0x64c7a9 | 0x64c7af | 1 | 2 |
| 2 | 0x64c7cd | 0x64c7e5 | 1 | 2 |
| 3 | 0x64c7e7 | 0x64c809 | 1 | 0 |
| 4 | 0x64c6ca | 0x64c6ca | 1 | 2 |
| 5 | 0x64c76e | 0x64c786 | 1 | 2 |
| 6 | 0x64c788 | 0x64c7a6 | 1 | 0 |
| 7 | 0x64c6d0 | 0x64c6d6 | 1 | 2 |
| 8 | 0x64c72a | 0x64c742 | 1 | 2 |
| 9 | 0x64c744 | 0x64c76b | 1 | 0 |
| 10 | 0x64c6d8 | 0x64c6db | 1 | 2 |
| 11 | 0x64c6e1 | 0x64c6f9 | 1 | 2 |
| 12 | 0x64c6ff | 0x64c727 | 1 | 0 |
| 13 | 0x64c7bb | 0x64c7ca | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x648230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6483b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x648d60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064c6a6["FUN_0064c6a6"]
    FUN_0040375d_caller["FUN_0040375d"]
    FUN_0040375d_caller --> FUN_0064c6a6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c6a6 -->|"call"| FUN_0061a5a0_callee
    FUN_00648230_callee["FUN_00648230"]
    FUN_0064c6a6 -->|"call"| FUN_00648230_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c6a6 -->|"call"| FUN_0061a5a0_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0064c6a6 -->|"call"| FUN_006478b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c6a6 -->|"call"| FUN_0061a5a0_callee
    FUN_006483b0_callee["FUN_006483b0"]
    FUN_0064c6a6 -->|"call"| FUN_006483b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c6a6 -->|"call"| FUN_0061a5a0_callee
    FUN_00648d60_callee["FUN_00648d60"]
    FUN_0064c6a6 -->|"call"| FUN_00648d60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040375d` | `—` | `0x40375d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c6e3` | No | No |  |
| `FUN_00648230` | `—` | `0x648230` | `0x64c713` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c72c` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x64c757` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c770` | No | No |  |
| `FUN_006483b0` | `—` | `0x6483b0` | `0x64c792` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c7cf` | No | No |  |
| `FUN_00648d60` | `—` | `0x648d60` | `0x64c7f5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403763` | FUN_0040375d | — | UNCONDITIONAL_CALL | Yes | Yes |
