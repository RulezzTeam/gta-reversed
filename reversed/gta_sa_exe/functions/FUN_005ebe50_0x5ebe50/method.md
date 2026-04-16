# Function: `FUN_005ebe50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebe50` |
| **Signature** | `undefined FUN_005ebe50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebe50\n0x5ebe61"]
    BB1["Block 1\n0x5ebf1f\n0x5ebf21"]
    BB2["Block 2\n0x5ebf0a\n0x5ebf1c"]
    BB3["Block 3\n0x5ebef5\n0x5ebf07"]
    BB4["Block 4\n0x5ebee3\n0x5ebef2"]
    BB5["Block 5\n0x5ebed1\n0x5ebee0"]
    BB6["Block 6\n0x5ebebf\n0x5ebece"]
    BB7["Block 7\n0x5ebead\n0x5ebebc"]
    BB8["Block 8\n0x5ebe9b\n0x5ebeaa"]
    BB9["Block 9\n0x5ebe89\n0x5ebe98"]
    BB10["Block 10\n0x5ebe7a\n0x5ebe86"]
    BB11["Block 11\n0x5ebe68\n0x5ebe77"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebe50 | 0x5ebe61 | 0 | 11 |
| 1 | 0x5ebf1f | 0x5ebf21 | 1 | 0 |
| 2 | 0x5ebf0a | 0x5ebf1c | 1 | 0 |
| 3 | 0x5ebef5 | 0x5ebf07 | 1 | 0 |
| 4 | 0x5ebee3 | 0x5ebef2 | 1 | 0 |
| 5 | 0x5ebed1 | 0x5ebee0 | 1 | 0 |
| 6 | 0x5ebebf | 0x5ebece | 1 | 0 |
| 7 | 0x5ebead | 0x5ebebc | 1 | 0 |
| 8 | 0x5ebe9b | 0x5ebeaa | 1 | 0 |
| 9 | 0x5ebe89 | 0x5ebe98 | 1 | 0 |
| 10 | 0x5ebe7a | 0x5ebe86 | 1 | 0 |
| 11 | 0x5ebe68 | 0x5ebe77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eb740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebe50["FUN_005ebe50"]
    FUN_00638ae0_caller["FUN_00638ae0"]
    FUN_00638ae0_caller --> FUN_005ebe50
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
    FUN_005eb740_callee["FUN_005eb740"]
    FUN_005ebe50 -->|"call"| FUN_005eb740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638ae0` | `—` | `0x638ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebe72` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebe81` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebe93` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebea5` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebeb7` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebec9` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebedb` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebeed` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebf02` | No | No |  |
| `FUN_005eb740` | `—` | `0x5eb740` | `0x5ebf17` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638b5a` | FUN_00638ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49405d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
