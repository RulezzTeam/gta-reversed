# Function: `FUN_0145fa7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fa7c` |
| **Signature** | `undefined FUN_0145fa7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x145fa7c\n0x145faa3"]
    BB1["Block 1\n0x145fab3\n0x145facd"]
    BB2["Block 2\n0x145faf5\n0x145fb00"]
    BB3["Block 3\n0x145facf\n0x145fae0"]
    BB4["Block 4\n0x145fae2\n0x145faee"]
    BB5["Block 5\n0x145faa5\n0x145faf3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fa7c | 0x145faa3 | 0 | 1 |
| 1 | 0x145fab3 | 0x145facd | 2 | 2 |
| 2 | 0x145faf5 | 0x145fb00 | 1 | 0 |
| 3 | 0x145facf | 0x145fae0 | 1 | 2 |
| 4 | 0x145fae2 | 0x145faee | 1 | 1 |
| 5 | 0x145faa5 | 0x145faf3 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 10 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145fc5c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145fc8c, 8) |
| call_arg | callee: (ram, 0x145fc3c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145fbcc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fa7c["FUN_0145fa7c"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_0145fa7c
    FUN_0145fbac_callee["FUN_0145fbac"]
    FUN_0145fa7c -->|"call"| FUN_0145fbac_callee
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_0145fa7c -->|"call"| FUN_014721bc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145fa7c -->|"call"| FUN_01467b3c_callee
    FUN_0145fc5c_callee["FUN_0145fc5c"]
    FUN_0145fa7c -->|"call"| FUN_0145fc5c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145fa7c -->|"call"| FUN_0147210c_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0145fa7c -->|"call"| const_iterator__operator___callee
    FUN_0145fc3c_callee["FUN_0145fc3c"]
    FUN_0145fa7c -->|"call"| FUN_0145fc3c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145fa7c -->|"call"| FUN_0145a92c_callee
    FUN_0145fbcc_callee["FUN_0145fbcc"]
    FUN_0145fa7c -->|"call"| FUN_0145fbcc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145fa7c -->|"call"| FUN_01467abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa85` | No | No |  |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x145fa8d` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145fa99` | No | No |  |
| `FUN_0145fc5c` | `—` | `0x145fc5c` | `0x145faae` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145faba` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145fac3` | No | No |  |
| `FUN_0145fc3c` | `—` | `0x145fc3c` | `0x145fad2` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145fae5` | No | No |  |
| `FUN_0145fbcc` | `—` | `0x145fbcc` | `0x145faee` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145faf8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f91c` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f945` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f96b` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f991` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f9ba` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
