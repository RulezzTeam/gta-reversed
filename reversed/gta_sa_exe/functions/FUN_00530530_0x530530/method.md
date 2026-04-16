# Function: `FUN_00530530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530530` |
| **Signature** | `undefined FUN_00530530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x530530\n0x530543"]
    BB1["Block 1\n0x530549\n0x53056c"]
    BB2["Block 2\n0x530572\n0x530591"]
    BB3["Block 3\n0x530597\n0x53059d"]
    BB4["Block 4\n0x5305a0\n0x5305a0"]
    BB5["Block 5\n0x5305a2\n0x5305b8"]
    BB6["Block 6\n0x53062a\n0x530633"]
    BB7["Block 7\n0x5305ba\n0x5305cb"]
    BB8["Block 8\n0x5305cd\n0x5305d1"]
    BB9["Block 9\n0x5305d3\n0x5305ee"]
    BB10["Block 10\n0x5305f0\n0x5305f2"]
    BB11["Block 11\n0x5305f7\n0x530611"]
    BB12["Block 12\n0x530613\n0x53061c"]
    BB13["Block 13\n0x53061e\n0x530627"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530530 | 0x530543 | 0 | 2 |
| 1 | 0x530549 | 0x53056c | 1 | 2 |
| 2 | 0x530572 | 0x530591 | 1 | 2 |
| 3 | 0x530597 | 0x53059d | 1 | 1 |
| 4 | 0x5305a0 | 0x5305a0 | 2 | 1 |
| 5 | 0x5305a2 | 0x5305b8 | 2 | 2 |
| 6 | 0x53062a | 0x530633 | 1 | 0 |
| 7 | 0x5305ba | 0x5305cb | 1 | 2 |
| 8 | 0x5305cd | 0x5305d1 | 1 | 2 |
| 9 | 0x5305d3 | 0x5305ee | 1 | 1 |
| 10 | 0x5305f0 | 0x5305f2 | 2 | 1 |
| 11 | 0x5305f7 | 0x530611 | 2 | 2 |
| 12 | 0x530613 | 0x53061c | 1 | 2 |
| 13 | 0x53061e | 0x530627 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_38` | local | 15 |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |
| `iVar4` | local | 3 |
| `param_1` | param | 16 |
| `puVar3` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x530500, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00530530["FUN_00530530"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00530530
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00530530
    FUN_00538950_callee["FUN_00538950"]
    FUN_00530530 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_00530530 -->|"call"| _strncmp_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_00530530 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00530530 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00530530 -->|"call"| FUN_00538950_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_00530530 -->|"call"| FUN_00538990_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_00530530 -->|"call"| FUN_00538990_callee
    FUN_00530500_callee["FUN_00530500"]
    FUN_00530530 -->|"call"| FUN_00530500_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_00530530 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00530530 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` | `0x530551` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x530562` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x530575` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x530582` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5305aa` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x5305bf` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x5305d7` | No | No |  |
| `FUN_00530500` | `—` | `0x530500` | `0x5305e4` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x5305fc` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x530605` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7489b8` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c990` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
