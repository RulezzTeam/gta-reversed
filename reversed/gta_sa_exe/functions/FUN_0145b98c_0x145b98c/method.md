# Function: `FUN_0145b98c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b98c` |
| **Signature** | `undefined FUN_0145b98c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x145b98c\n0x145b98f"]
    BB1["Block 1\n0x145b999\n0x145b9aa"]
    BB2["Block 2\n0x145b9ac\n0x145b9c9"]
    BB3["Block 3\n0x145b9cf\n0x145b9db"]
    BB4["Block 4\n0x145b991\n0x145b9cd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b98c | 0x145b98f | 0 | 1 |
| 1 | 0x145b999 | 0x145b9aa | 2 | 2 |
| 2 | 0x145b9ac | 0x145b9c9 | 1 | 2 |
| 3 | 0x145b9cf | 0x145b9db | 2 | 0 |
| 4 | 0x145b991 | 0x145b9cd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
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
| call_arg | callee: (ram, 0x145a90c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x1457ddc, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145b98c["FUN_0145b98c"]
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145b98c
    FUN_0145a90c_callee["FUN_0145a90c"]
    FUN_0145b98c -->|"call"| FUN_0145a90c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145b98c -->|"call"| const_iterator__operator___callee
    allocator___callee["allocator<>"]
    FUN_0145b98c -->|"call"| allocator___callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145b98c -->|"call"| FUN_0145a92c_callee
    FUN_01457ddc_callee["FUN_01457ddc"]
    FUN_0145b98c -->|"call"| FUN_01457ddc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a90c` | `—` | `0x145a90c` | `0x145b994` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145b9a0` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x145b9af` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145b9b8` | No | No |  |
| `FUN_01457ddc` | `—` | `0x1457ddc` | `0x145b9bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14592b5` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
