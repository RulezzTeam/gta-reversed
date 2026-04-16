# Function: `FUN_012a9bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9bc0` |
| **Signature** | `undefined FUN_012a9bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9bc0\n0x12a9bc3"]
    BB1["Block 1\n0x12a9bcd\n0x12a9bde"]
    BB2["Block 2\n0x12a9be0\n0x12a9bef"]
    BB3["Block 3\n0x12a9bf5\n0x12a9c01"]
    BB4["Block 4\n0x12a9bc5\n0x12a9bf3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9bc0 | 0x12a9bc3 | 0 | 1 |
| 1 | 0x12a9bcd | 0x12a9bde | 2 | 2 |
| 2 | 0x12a9be0 | 0x12a9bef | 1 | 2 |
| 3 | 0x12a9bf5 | 0x12a9c01 | 2 | 0 |
| 4 | 0x12a9bc5 | 0x12a9bf3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 5 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10219f0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9bc0["FUN_012a9bc0"]
    FUN_012a95f0_caller["FUN_012a95f0"]
    FUN_012a95f0_caller --> FUN_012a9bc0
    FUN_010219f0_callee["FUN_010219f0"]
    FUN_012a9bc0 -->|"call"| FUN_010219f0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_012a9bc0 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a9bc0 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a95f0` | `—` | `0x12a95f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010219f0` | `—` | `0x10219f0` | `0x12a9bc8` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x12a9bd4` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a9be3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9648` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
