# Function: `FUN_01244720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244720` |
| **Signature** | `undefined FUN_01244720(void)` |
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
    BB0["Block 0\n0x1244720\n0x1244743"]
    BB1["Block 1\n0x1244745\n0x124475f"]
    BB2["Block 2\n0x1244761\n0x12447ba"]
    BB3["Block 3\n0x124477a\n0x124478b"]
    BB4["Block 4\n0x12447ac\n0x12447ba"]
    BB5["Block 5\n0x124478d\n0x12447aa"]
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
| 0 | 0x1244720 | 0x1244743 | 0 | 2 |
| 1 | 0x1244745 | 0x124475f | 1 | 2 |
| 2 | 0x1244761 | 0x12447ba | 1 | 0 |
| 3 | 0x124477a | 0x124478b | 3 | 2 |
| 4 | 0x12447ac | 0x12447ba | 1 | 0 |
| 5 | 0x124478d | 0x12447aa | 1 | 1 |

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
| call_arg | callee: (ram, 0x1245f10, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12433a0, 8) |
| call_arg | callee: (ram, 0x1245760, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |
| return | ['(const, 0x0, 4)', '(stack, 0x4, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01244720["FUN_01244720"]
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> FUN_01244720
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01244720 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01244720 -->|"call"| const_iterator__operator___callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01244720 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_01244720 -->|"call"| const_iterator__operator___callee
    FUN_01245f10_callee["FUN_01245f10"]
    FUN_01244720 -->|"call"| FUN_01245f10_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01244720 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01244720 -->|"call"| const_iterator__operator___callee
    FUN_012433a0_callee["FUN_012433a0"]
    FUN_01244720 -->|"call"| FUN_012433a0_callee
    FUN_01245760_callee["FUN_01245760"]
    FUN_01244720 -->|"call"| FUN_01245760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243b70` | `—` | `0x1243b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1244730` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x1244739` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x124474c` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x1244755` | No | No |  |
| `FUN_01245f10` | `—` | `0x1245f10` | `0x1244764` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1244770` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1244781` | No | No |  |
| `FUN_012433a0` | `—` | `0x12433a0` | `0x1244796` | No | No |  |
| `FUN_01245760` | `—` | `0x1245760` | `0x12447a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243b9e` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
