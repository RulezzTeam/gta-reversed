# Function: `FUN_006117f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6117f0` |
| **Signature** | `undefined FUN_006117f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6117f0\n0x611809"]
    BB1["Block 1\n0x611810\n0x61181c"]
    BB2["Block 2\n0x61183e\n0x611859"]
    BB3["Block 3\n0x61181d\n0x61182c"]
    BB4["Block 4\n0x61187a\n0x611883"]
    BB5["Block 5\n0x61186a\n0x611879"]
    BB6["Block 6\n0x61182d\n0x61183d"]
    BB7["Block 7\n0x611886\n0x611886"]
    BB8["Block 8\n0x61185a\n0x611869"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB4 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6117f0 | 0x611809 | 0 | 8 |
| 1 | 0x611810 | 0x61181c | 1 | 0 |
| 2 | 0x61183e | 0x611859 | 1 | 0 |
| 3 | 0x61181d | 0x61182c | 1 | 0 |
| 4 | 0x61187a | 0x611883 | 1 | 1 |
| 5 | 0x61186a | 0x611879 | 1 | 0 |
| 6 | 0x61182d | 0x61183d | 1 | 0 |
| 7 | 0x611886 | 0x611886 | 2 | 0 |
| 8 | 0x61185a | 0x611869 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x407d50, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006117f0["FUN_006117f0"]
    FUN_01563b30_caller["FUN_01563b30"]
    FUN_01563b30_caller --> FUN_006117f0
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_00407d50_callee["FUN_00407d50"]
    FUN_006117f0 -->|"call"| FUN_00407d50_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006117f0 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563b30` | `—` | `0x1563b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611814` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611824` | No | No |  |
| `FUN_00407d50` | `—` | `0x407d50` | `0x61182f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611835` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611845` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611851` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611861` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x611871` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61187e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1563cd2` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
