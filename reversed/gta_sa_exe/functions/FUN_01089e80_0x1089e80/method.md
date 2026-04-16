# Function: `FUN_01089e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089e80` |
| **Signature** | `undefined FUN_01089e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1089e80\n0x1089ea2"]
    BB1["Block 1\n0x1089eb2\n0x1089ecc"]
    BB2["Block 2\n0x1089ece\n0x1089edd"]
    BB3["Block 3\n0x1089ee3\n0x1089ef2"]
    BB4["Block 4\n0x1089f4c\n0x1089f4c"]
    BB5["Block 5\n0x1089ef4\n0x1089eff"]
    BB6["Block 6\n0x1089f05\n0x1089f4a"]
    BB7["Block 7\n0x1089f01\n0x1089f03"]
    BB8["Block 8\n0x1089f4e\n0x1089f51"]
    BB9["Block 9\n0x1089ea4\n0x1089ee1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089e80 | 0x1089ea2 | 0 | 1 |
| 1 | 0x1089eb2 | 0x1089ecc | 2 | 2 |
| 2 | 0x1089ece | 0x1089edd | 1 | 2 |
| 3 | 0x1089ee3 | 0x1089ef2 | 2 | 2 |
| 4 | 0x1089f4c | 0x1089f4c | 1 | 1 |
| 5 | 0x1089ef4 | 0x1089eff | 1 | 2 |
| 6 | 0x1089f05 | 0x1089f4a | 1 | 1 |
| 7 | 0x1089f01 | 0x1089f03 | 1 | 1 |
| 8 | 0x1089f4e | 0x1089f51 | 3 | 0 |
| 9 | 0x1089ea4 | 0x1089ee1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 2 |
| `_Val` | local | 2 |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `puVar2` | local | 5 |
| `pvStack_18` | local | 3 |
| `uStack_8` | local | 14 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x108a800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089e80["FUN_01089e80"]
    FUN_01089e50_caller["FUN_01089e50"]
    FUN_01089e50_caller --> FUN_01089e80
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01089e80 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01089e80 -->|"call"| FUN_011696c0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_01089e80 -->|"call"| FUN_012a9b90_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01089e80 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01089e80 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01089e80 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01089e80 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01089e80 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01089e80 -->|"call"| FUN_012a75d0_callee
    _memset_callee["_memset"]
    FUN_01089e80 -->|"call"| _memset_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01089e80 -->|"call"| FUN_012a75d0_callee
    _free_callee["_free"]
    FUN_01089e80 -->|"call"| _free_callee
    FUN_0108a800_callee["FUN_0108a800"]
    FUN_01089e80 -->|"call"| FUN_0108a800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089e50` | `—` | `0x1089e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1089e8c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1089e98` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x1089ead` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x1089eb9` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1089ec2` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1089ed1` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1089ee6` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1089ef7` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1089f0f` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1089f17` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1089f22` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1089f30` | No | Yes | _free |
| `FUN_0108a800` | `—` | `0x108a800` | `0x1089f43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089e5c` | FUN_01089e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
