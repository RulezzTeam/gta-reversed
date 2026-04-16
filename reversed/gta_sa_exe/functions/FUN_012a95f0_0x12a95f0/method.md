# Function: `FUN_012a95f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a95f0` |
| **Signature** | `undefined FUN_012a95f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a95f0\n0x12a960e"]
    BB1["Block 1\n0x12a961e\n0x12a962f"]
    BB2["Block 2\n0x12a96aa\n0x12a96af"]
    BB3["Block 3\n0x12a9631\n0x12a9666"]
    BB4["Block 4\n0x12a966a\n0x12a968f"]
    BB5["Block 5\n0x12a9691\n0x12a96af"]
    BB6["Block 6\n0x12a9610\n0x12a9619"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a95f0 | 0x12a960e | 0 | 1 |
| 1 | 0x12a961e | 0x12a962f | 2 | 2 |
| 2 | 0x12a96aa | 0x12a96af | 1 | 0 |
| 3 | 0x12a9631 | 0x12a9666 | 1 | 2 |
| 4 | 0x12a966a | 0x12a968f | 1 | 2 |
| 5 | 0x12a9691 | 0x12a96af | 1 | 0 |
| 6 | 0x12a9610 | 0x12a9619 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_10` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 11 |
| `param_3` | param | 11 |
| `param_4` | param | 11 |
| `param_5` | param | 11 |
| `puVar3` | local | 1 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 12 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_5 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a9bc0, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x12a96b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a95f0["FUN_012a95f0"]
    FUN_012a9200_caller["FUN_012a9200"]
    FUN_012a9200_caller --> FUN_012a95f0
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_012a95f0 -->|"call"| FUN_012432b0_callee
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_012a95f0 -->|"call"| FUN_012432b0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_012a95f0 -->|"call"| FUN_012a9b90_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_012a95f0 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a95f0 -->|"call"| FUN_012a75d0_callee
    FUN_012a9bc0_callee["FUN_012a9bc0"]
    FUN_012a95f0 -->|"call"| FUN_012a9bc0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_012a95f0 -->|"call"| const_iterator__operator___callee
    FUN_012a96b0_callee["FUN_012a96b0"]
    FUN_012a95f0 -->|"call"| FUN_012a96b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9200` | `—` | `0x12a9200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x12a95f9` | No | No |  |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x12a9601` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x12a9619` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x12a9625` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a9634` | No | No |  |
| `FUN_012a9bc0` | `—` | `0x12a9bc0` | `0x12a9648` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x12a965c` | No | No |  |
| `FUN_012a96b0` | `—` | `0x12a96b0` | `0x12a967e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9228` | FUN_012a9200 | — | UNCONDITIONAL_CALL | Yes | Yes |
