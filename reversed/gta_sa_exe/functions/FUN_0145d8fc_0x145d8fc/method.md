# Function: `FUN_0145d8fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d8fc` |
| **Signature** | `undefined FUN_0145d8fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x145d8fc\n0x145d913"]
    BB1["Block 1\n0x145d919\n0x145d91c"]
    BB2["Block 2\n0x145d91f\n0x145d937"]
    BB3["Block 3\n0x145d93d\n0x145d957"]
    BB4["Block 4\n0x145d988\n0x145d9a9"]
    BB5["Block 5\n0x145d9b3\n0x145d9c4"]
    BB6["Block 6\n0x145d9c6\n0x145d9e4"]
    BB7["Block 7\n0x145d959\n0x145d97a"]
    BB8["Block 8\n0x145d9ec\n0x145d9ef"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d8fc | 0x145d913 | 0 | 2 |
| 1 | 0x145d919 | 0x145d91c | 1 | 1 |
| 2 | 0x145d91f | 0x145d937 | 4 | 2 |
| 3 | 0x145d93d | 0x145d957 | 1 | 2 |
| 4 | 0x145d988 | 0x145d9a9 | 2 | 2 |
| 5 | 0x145d9b3 | 0x145d9c4 | 1 | 2 |
| 6 | 0x145d9c6 | 0x145d9e4 | 1 | 1 |
| 7 | 0x145d959 | 0x145d97a | 1 | 1 |
| 8 | 0x145d9ec | 0x145d9ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `puVar4` | local | 2 |
| `puVar6` | local | 2 |
| `uStack_8` | local | 17 |
| `uVar2` | local | 3 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145a94c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145a94c, 8) |
| call_arg | callee: (ram, 0x145ddec, 8) |
| call_arg | callee: (ram, 0x145dafc, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145a94c, 8) |
| call_arg | callee: (ram, 0x145ddec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d8fc["FUN_0145d8fc"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d8fc
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145d8fc -->|"call"| const_iterator__operator___callee
    FUN_0145a94c_callee["FUN_0145a94c"]
    FUN_0145d8fc -->|"call"| FUN_0145a94c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145d8fc -->|"call"| const_iterator__operator___callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d8fc -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d8fc -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145d8fc -->|"call"| FUN_0145d83c_callee
    FUN_0145a94c_callee["FUN_0145a94c"]
    FUN_0145d8fc -->|"call"| FUN_0145a94c_callee
    FUN_0145ddec_callee["FUN_0145ddec"]
    FUN_0145d8fc -->|"call"| FUN_0145ddec_callee
    FUN_0145dafc_callee["FUN_0145dafc"]
    FUN_0145d8fc -->|"call"| FUN_0145dafc_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d8fc -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d8fc -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145d8fc -->|"call"| FUN_0145d83c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145d8fc -->|"call"| const_iterator__operator___callee
    FUN_0145a94c_callee["FUN_0145a94c"]
    FUN_0145d8fc -->|"call"| FUN_0145a94c_callee
    FUN_0145ddec_callee["FUN_0145ddec"]
    FUN_0145d8fc -->|"call"| FUN_0145ddec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145d909` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d926` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145d92d` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d940` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d949` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d950` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d962` | No | No |  |
| `FUN_0145ddec` | `—` | `0x145ddec` | `0x145d972` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d98b` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d992` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d99b` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d9a2` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145d9ba` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d9cf` | No | No |  |
| `FUN_0145ddec` | `—` | `0x145ddec` | `0x145d9df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d362` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
