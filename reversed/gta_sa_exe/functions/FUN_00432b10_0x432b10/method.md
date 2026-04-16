# Function: `FUN_00432b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432b10` |
| **Signature** | `undefined FUN_00432b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x432b10\n0x432b66"]
    BB1["Block 1\n0x432b68\n0x432b6a"]
    BB2["Block 2\n0x432b6c\n0x432b6c"]
    BB3["Block 3\n0x432b73\n0x432b8d"]
    BB4["Block 4\n0x432be7\n0x432bf5"]
    BB5["Block 5\n0x432bf7\n0x432bf7"]
    BB6["Block 6\n0x432bfa\n0x432c02"]
    BB7["Block 7\n0x432c04\n0x432c04"]
    BB8["Block 8\n0x432c07\n0x432c0c"]
    BB9["Block 9\n0x432c13\n0x432c13"]
    BB10["Block 10\n0x432c0e\n0x432c11"]
    BB11["Block 11\n0x432c16\n0x432c30"]
    BB12["Block 12\n0x432c31\n0x432c3f"]
    BB13["Block 13\n0x432c40\n0x432c50"]
    BB14["Block 14\n0x432b94\n0x432be6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432b10 | 0x432b66 | 0 | 2 |
| 1 | 0x432b68 | 0x432b6a | 1 | 2 |
| 2 | 0x432b6c | 0x432b6c | 1 | 1 |
| 3 | 0x432b73 | 0x432b8d | 3 | 4 |
| 4 | 0x432be7 | 0x432bf5 | 1 | 2 |
| 5 | 0x432bf7 | 0x432bf7 | 1 | 1 |
| 6 | 0x432bfa | 0x432c02 | 2 | 2 |
| 7 | 0x432c04 | 0x432c04 | 1 | 1 |
| 8 | 0x432c07 | 0x432c0c | 2 | 2 |
| 9 | 0x432c13 | 0x432c13 | 1 | 1 |
| 10 | 0x432c0e | 0x432c11 | 1 | 1 |
| 11 | 0x432c16 | 0x432c30 | 2 | 0 |
| 12 | 0x432c31 | 0x432c3f | 1 | 0 |
| 13 | 0x432c40 | 0x432c50 | 1 | 0 |
| 14 | 0x432b94 | 0x432be6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 5 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `puVar6` | local | 4 |
| `uVar3` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x426ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x426ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x427740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x42de80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00432b10["FUN_00432b10"]
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_00432b10
    FUN_00436555_caller["FUN_00436555"]
    FUN_00436555_caller --> FUN_00432b10
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00432b10 -->|"call"| FUN_0056e010_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00432b10 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00432b10 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00432b10 -->|"call"| FUN_0056e010_callee
    FUN_00426ef0_callee["FUN_00426ef0"]
    FUN_00432b10 -->|"call"| FUN_00426ef0_callee
    FUN_00426ef0_callee["FUN_00426ef0"]
    FUN_00432b10 -->|"call"| FUN_00426ef0_callee
    None_callee[""]
    FUN_00432b10 -->|"call"| None_callee
    FUN_0042de80_callee["FUN_0042de80"]
    FUN_00432b10 -->|"call"| FUN_0042de80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00436555` | `—` | `0x436555` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x432b9b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x432ba6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x432bb6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x432bc9` | No | No |  |
| `FUN_00426ef0` | `—` | `0x426ef0` | `0x432bd9` | No | No |  |
| `FUN_00426ef0` | `—` | `0x426ef0` | `0x432c23` | No | No |  |
| `0x427740` | `—` | `0x427740` | `0x432c32` | No | No |  |
| `FUN_0042de80` | `—` | `0x42de80` | `0x432c41` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4365ab` | FUN_00436555 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434cb2` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
