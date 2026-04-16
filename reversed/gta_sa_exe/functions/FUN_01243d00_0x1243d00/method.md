# Function: `FUN_01243d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243d00` |
| **Signature** | `undefined FUN_01243d00(void)` |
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
    BB0["Block 0\n0x1243d00\n0x1243d23"]
    BB1["Block 1\n0x1243d25\n0x1243d3f"]
    BB2["Block 2\n0x1243d41\n0x1243d9a"]
    BB3["Block 3\n0x1243d5a\n0x1243d6b"]
    BB4["Block 4\n0x1243d8c\n0x1243d9a"]
    BB5["Block 5\n0x1243d6d\n0x1243d8a"]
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
| 0 | 0x1243d00 | 0x1243d23 | 0 | 2 |
| 1 | 0x1243d25 | 0x1243d3f | 1 | 2 |
| 2 | 0x1243d41 | 0x1243d9a | 1 | 0 |
| 3 | 0x1243d5a | 0x1243d6b | 3 | 2 |
| 4 | 0x1243d8c | 0x1243d9a | 1 | 0 |
| 5 | 0x1243d6d | 0x1243d8a | 1 | 1 |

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
| call_arg | callee: (ram, 0x1245450, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12433a0, 8) |
| call_arg | callee: (ram, 0x1244ca0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243d00["FUN_01243d00"]
    FUN_012434c0_caller["FUN_012434c0"]
    FUN_012434c0_caller --> FUN_01243d00
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01243d00 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01243d00 -->|"call"| const_iterator__operator___callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01243d00 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01243d00 -->|"call"| const_iterator__operator___callee
    FUN_01245450_callee["FUN_01245450"]
    FUN_01243d00 -->|"call"| FUN_01245450_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01243d00 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01243d00 -->|"call"| const_iterator__operator___callee
    FUN_012433a0_callee["FUN_012433a0"]
    FUN_01243d00 -->|"call"| FUN_012433a0_callee
    FUN_01244ca0_callee["FUN_01244ca0"]
    FUN_01243d00 -->|"call"| FUN_01244ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012434c0` | `—` | `0x12434c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1243d10` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x1243d19` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1243d2c` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x1243d35` | No | No |  |
| `FUN_01245450` | `—` | `0x1245450` | `0x1243d44` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1243d50` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1243d61` | No | No |  |
| `FUN_012433a0` | `—` | `0x12433a0` | `0x1243d76` | No | No |  |
| `FUN_01244ca0` | `—` | `0x1244ca0` | `0x1243d85` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12434ee` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
