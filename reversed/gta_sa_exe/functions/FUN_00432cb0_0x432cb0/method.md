# Function: `FUN_00432cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432cb0` |
| **Signature** | `undefined FUN_00432cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x432cb0\n0x432ccf"]
    BB1["Block 1\n0x432d31\n0x432d39"]
    BB2["Block 2\n0x432d3b\n0x432d46"]
    BB3["Block 3\n0x432d4d\n0x432d4d"]
    BB4["Block 4\n0x432d48\n0x432d4b"]
    BB5["Block 5\n0x432d50\n0x432d60"]
    BB6["Block 6\n0x432d63\n0x432d67"]
    BB7["Block 7\n0x432d0f\n0x432d30"]
    BB8["Block 8\n0x432ce4\n0x432d0e"]
    BB9["Block 9\n0x432cd6\n0x432ce3"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB6
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432cb0 | 0x432ccf | 0 | 5 |
| 1 | 0x432d31 | 0x432d39 | 1 | 2 |
| 2 | 0x432d3b | 0x432d46 | 1 | 2 |
| 3 | 0x432d4d | 0x432d4d | 1 | 1 |
| 4 | 0x432d48 | 0x432d4b | 1 | 1 |
| 5 | 0x432d50 | 0x432d60 | 2 | 1 |
| 6 | 0x432d63 | 0x432d67 | 3 | 0 |
| 7 | 0x432d0f | 0x432d30 | 1 | 0 |
| 8 | 0x432ce4 | 0x432d0e | 1 | 0 |
| 9 | 0x432cd6 | 0x432ce3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x42f870, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x42f870, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x42f870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00432cb0["FUN_00432cb0"]
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> FUN_00432cb0
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_00432cb0
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_00432cb0 -->|"call"| FUN_0042f5a0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00432cb0 -->|"call"| FUN_0056e010_callee
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_00432cb0 -->|"call"| thunk_FUN_0156a4a0_callee
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_00432cb0 -->|"call"| thunk_FUN_0156a4a0_callee
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_00432cb0 -->|"call"| thunk_FUN_0156a4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00437c2e` | `—` | `0x437c2e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x432cd7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x432cf8` | No | No |  |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x432d02` | No | Yes | FUN_0156a4a0 |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x432d24` | No | Yes | FUN_0156a4a0 |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x432d5b` | No | Yes | FUN_0156a4a0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4343e0` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437d51` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
