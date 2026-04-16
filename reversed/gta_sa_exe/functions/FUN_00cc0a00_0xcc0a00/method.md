# Function: `FUN_00cc0a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0a00` |
| **Signature** | `undefined FUN_00cc0a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0a00\n0xcc0a23"]
    BB1["Block 1\n0xcc0a25\n0xcc0a3f"]
    BB2["Block 2\n0xcc0a41\n0xcc0a9a"]
    BB3["Block 3\n0xcc0a5a\n0xcc0a6b"]
    BB4["Block 4\n0xcc0a8c\n0xcc0a9a"]
    BB5["Block 5\n0xcc0a6d\n0xcc0a8a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0a00 | 0xcc0a23 | 0 | 2 |
| 1 | 0xcc0a25 | 0xcc0a3f | 1 | 2 |
| 2 | 0xcc0a41 | 0xcc0a9a | 1 | 0 |
| 3 | 0xcc0a5a | 0xcc0a6b | 3 | 2 |
| 4 | 0xcc0a8c | 0xcc0a9a | 1 | 0 |
| 5 | 0xcc0a6d | 0xcc0a8a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0xcc1e60, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0xcc22e0, 8) |
| call_arg | callee: (ram, 0xcc1630, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0a00["FUN_00cc0a00"]
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> FUN_00cc0a00
    FUN_00cc0900_caller["FUN_00cc0900"]
    FUN_00cc0900_caller --> FUN_00cc0a00
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_00cc0a00 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_00cc0a00 -->|"call"| const_iterator__operator___callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00cc0a00 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_00cc0a00 -->|"call"| const_iterator__operator___callee
    FUN_00cc1e60_callee["FUN_00cc1e60"]
    FUN_00cc0a00 -->|"call"| FUN_00cc1e60_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_00cc0a00 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_00cc0a00 -->|"call"| const_iterator__operator___callee
    FUN_00cc22e0_callee["FUN_00cc22e0"]
    FUN_00cc0a00 -->|"call"| FUN_00cc22e0_callee
    FUN_00cc1630_callee["FUN_00cc1630"]
    FUN_00cc0a00 -->|"call"| FUN_00cc1630_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_00cc0900` | `—` | `0xcc0900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01242b50` | `—` | `0x1242b50` | `0xcc0a10` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0xcc0a19` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xcc0a2c` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0xcc0a35` | No | No |  |
| `FUN_00cc1e60` | `—` | `0xcc1e60` | `0xcc0a44` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0xcc0a50` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0xcc0a61` | No | No |  |
| `FUN_00cc22e0` | `—` | `0xcc22e0` | `0xcc0a76` | No | No |  |
| `FUN_00cc1630` | `—` | `0xcc1630` | `0xcc0a85` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0943` | FUN_00cc0900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e4e` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
