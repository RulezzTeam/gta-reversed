# Function: `FUN_0145e14c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e14c` |
| **Signature** | `undefined FUN_0145e14c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x145e14c\n0x145e162"]
    BB1["Block 1\n0x145e172\n0x145e178"]
    BB2["Block 2\n0x145e17a\n0x145e19e"]
    BB3["Block 3\n0x145e1e1\n0x145e200"]
    BB4["Block 4\n0x145e202\n0x145e202"]
    BB5["Block 5\n0x145e204\n0x145e209"]
    BB6["Block 6\n0x145e202\n0x145e202"]
    BB7["Block 7\n0x145e1a0\n0x145e1d5"]
    BB8["Block 8\n0x145e1d7\n0x145e1d7"]
    BB9["Block 9\n0x145e164\n0x145e1df"]
    BB10["Block 10\n0x145e1d7\n0x145e1d7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB1
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e14c | 0x145e162 | 0 | 1 |
| 1 | 0x145e172 | 0x145e178 | 2 | 2 |
| 2 | 0x145e17a | 0x145e19e | 1 | 2 |
| 3 | 0x145e1e1 | 0x145e200 | 2 | 1 |
| 4 | 0x145e202 | 0x145e202 | 2 | 2 |
| 5 | 0x145e204 | 0x145e209 | 1 | 0 |
| 6 | 0x145e202 | 0x145e202 | 1 | 1 |
| 7 | 0x145e1a0 | 0x145e1d5 | 1 | 1 |
| 8 | 0x145e1d7 | 0x145e1d7 | 2 | 2 |
| 9 | 0x145e164 | 0x145e1df | 1 | 1 |
| 10 | 0x145e1d7 | 0x145e1d7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 11 |
| `iVar1` | local | 7 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puVar2` | local | 7 |
| `puVar3` | local | 8 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e14c["FUN_0145e14c"]
    FUN_0145df1c_caller["FUN_0145df1c"]
    FUN_0145df1c_caller --> FUN_0145e14c
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e14c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e14c -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145e14c -->|"call"| FUN_0145d83c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e14c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e14c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e14c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e14c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145e14c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e14c -->|"call"| FUN_0145a92c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145df1c` | `—` | `0x145df1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e189` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e190` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145e197` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e1ab` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e1b2` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e1c4` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e1cb` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e1ec` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e1f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e041` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
