# Function: `FUN_0145c04c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c04c` |
| **Signature** | `undefined FUN_0145c04c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x145c04c\n0x145c077"]
    BB1["Block 1\n0x145c079\n0x145c080"]
    BB2["Block 2\n0x145c08a\n0x145c0c6"]
    BB3["Block 3\n0x145c0d1\n0x145c0d5"]
    BB4["Block 4\n0x145c0c8\n0x145c0f9"]
    BB5["Block 5\n0x145c0fb\n0x145c113"]
    BB6["Block 6\n0x145c115\n0x145c118"]
    BB7["Block 7\n0x145c11e\n0x145c138"]
    BB8["Block 8\n0x145c13b\n0x145c13e"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c04c | 0x145c077 | 0 | 2 |
| 1 | 0x145c079 | 0x145c080 | 1 | 2 |
| 2 | 0x145c08a | 0x145c0c6 | 1 | 1 |
| 3 | 0x145c0d1 | 0x145c0d5 | 2 | 2 |
| 4 | 0x145c0c8 | 0x145c0f9 | 1 | 1 |
| 5 | 0x145c0fb | 0x145c113 | 1 | 2 |
| 6 | 0x145c115 | 0x145c118 | 1 | 1 |
| 7 | 0x145c11e | 0x145c138 | 2 | 1 |
| 8 | 0x145c13b | 0x145c13e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1014` | local | 4 |
| `iStack_c` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c04c["FUN_0145c04c"]
    FUN_0145c14c_caller["FUN_0145c14c"]
    FUN_0145c14c_caller --> FUN_0145c04c
    FUN_0146667c_caller["FUN_0146667c"]
    FUN_0146667c_caller --> FUN_0145c04c
    _memset_callee["_memset"]
    FUN_0145c04c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145c04c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145c04c -->|"call"| FUN_0146824c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` |
| `FUN_0146667c` | `—` | `0x146667c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x145c098` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145c0b2` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145c130` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c15d` | FUN_0145c14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466690` | FUN_0146667c | — | UNCONDITIONAL_CALL | Yes | Yes |
