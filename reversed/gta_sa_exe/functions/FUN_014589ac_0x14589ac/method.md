# Function: `FUN_014589ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14589ac` |
| **Signature** | `undefined FUN_014589ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14589ac\n0x1458a10"]
    BB1["Block 1\n0x1458a20\n0x1458a3a"]
    BB2["Block 2\n0x1458a5c\n0x1458a7f"]
    BB3["Block 3\n0x1458a12\n0x1458a5a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14589ac | 0x1458a10 | 0 | 1 |
| 1 | 0x1458a20 | 0x1458a3a | 2 | 2 |
| 2 | 0x1458a5c | 0x1458a7f | 1 | 0 |
| 3 | 0x1458a12 | 0x1458a5a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 13 |
| `puVar3` | local | 1 |
| `pvStack_10` | local | 13 |
| `uStack_24` | local | 8 |
| `uStack_8` | local | 15 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c74c, 8) |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145a62c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145fc3c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x1458a8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014589ac["FUN_014589ac"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_014589ac
    FUN_0145c74c_callee["FUN_0145c74c"]
    FUN_014589ac -->|"call"| FUN_0145c74c_callee
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_014589ac -->|"call"| FUN_014721bc_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014589ac -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014589ac -->|"call"| FUN_0145849c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_014589ac -->|"call"| FUN_01467b3c_callee
    FUN_0145a62c_callee["FUN_0145a62c"]
    FUN_014589ac -->|"call"| FUN_0145a62c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_014589ac -->|"call"| FUN_0147210c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_014589ac -->|"call"| const_iterator__operator___callee
    FUN_0145fc3c_callee["FUN_0145fc3c"]
    FUN_014589ac -->|"call"| FUN_0145fc3c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014589ac -->|"call"| FUN_0145849c_callee
    FUN_01458a8c_callee["FUN_01458a8c"]
    FUN_014589ac -->|"call"| FUN_01458a8c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` | `0x14589cd` | No | No |  |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x14589dc` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14589e6` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14589f7` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x1458a06` | No | No |  |
| `FUN_0145a62c` | `—` | `0x145a62c` | `0x1458a1b` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x1458a27` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x1458a30` | No | No |  |
| `FUN_0145fc3c` | `—` | `0x145fc3c` | `0x1458a3f` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458a52` | No | No |  |
| `FUN_01458a8c` | `—` | `0x1458a8c` | `0x1458a6a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a29a` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
