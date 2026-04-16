# Function: `FUN_0145c52c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c52c` |
| **Signature** | `undefined FUN_0145c52c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x145c52c\n0x145c566"]
    BB1["Block 1\n0x145c568\n0x145c56d"]
    BB2["Block 2\n0x145c572\n0x145c58b"]
    BB3["Block 3\n0x145c591\n0x145c59d"]
    BB4["Block 4\n0x145c5a3\n0x145c5bd"]
    BB5["Block 5\n0x145c5bf\n0x145c5e0"]
    BB6["Block 6\n0x145c5e3\n0x145c603"]
    BB7["Block 7\n0x145c605\n0x145c60b"]
    BB8["Block 8\n0x145c60d\n0x145c62a"]
    BB9["Block 9\n0x145c636\n0x145c65a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c52c | 0x145c566 | 0 | 2 |
| 1 | 0x145c568 | 0x145c56d | 1 | 1 |
| 2 | 0x145c572 | 0x145c58b | 2 | 2 |
| 3 | 0x145c591 | 0x145c59d | 1 | 2 |
| 4 | 0x145c5a3 | 0x145c5bd | 1 | 2 |
| 5 | 0x145c5bf | 0x145c5e0 | 1 | 1 |
| 6 | 0x145c5e3 | 0x145c603 | 2 | 2 |
| 7 | 0x145c605 | 0x145c60b | 1 | 1 |
| 8 | 0x145c60d | 0x145c62a | 2 | 1 |
| 9 | 0x145c636 | 0x145c65a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 3 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_24` | local | 3 |
| `piVar2` | local | 1 |
| `puStack_c` | local | 12 |
| `pvStack_10` | local | 12 |
| `uStack_19` | local | 3 |
| `uStack_8` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x46d90462, 4) |
| call_arg | callee: (ram, 0x145c66c, 8) |
| call_arg | callee: (ram, 0x145c16c, 8) |
| call_arg | callee: (ram, 0x145c4bc, 8) |
| call_arg | callee: (ram, 0x145c4ec, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x145c4ec, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x145c19c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c52c["FUN_0145c52c"]
    FUN_0145bf8c_caller["FUN_0145bf8c"]
    FUN_0145bf8c_caller --> FUN_0145c52c
    None_callee[""]
    FUN_0145c52c --->|"indirect"| None_callee
    FUN_0145c66c_callee["FUN_0145c66c"]
    FUN_0145c52c -->|"call"| FUN_0145c66c_callee
    FUN_0145c16c_callee["FUN_0145c16c"]
    FUN_0145c52c -->|"call"| FUN_0145c16c_callee
    FUN_0145c4bc_callee["FUN_0145c4bc"]
    FUN_0145c52c -->|"call"| FUN_0145c4bc_callee
    FUN_0145c4ec_callee["FUN_0145c4ec"]
    FUN_0145c52c -->|"call"| FUN_0145c4ec_callee
    FUN_0145c4ec_callee["FUN_0145c4ec"]
    FUN_0145c52c -->|"call"| FUN_0145c4ec_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0145c52c -->|"call"| FUN_0146824c_callee
    FUN_0145c19c_callee["FUN_0145c19c"]
    FUN_0145c52c -->|"call"| FUN_0145c19c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bf8c` | `—` | `0x145bf8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x46d90462, 4)` | `—` | `(const, 0x46d90462, 4)` | `0x145c55e` | Yes | No |  |
| `FUN_0145c66c` | `—` | `0x145c66c` | `0x145c56d` | No | No |  |
| `FUN_0145c16c` | `—` | `0x145c16c` | `0x145c577` | No | No |  |
| `FUN_0145c4bc` | `—` | `0x145c4bc` | `0x145c57f` | No | No |  |
| `FUN_0145c4ec` | `—` | `0x145c4ec` | `0x145c5a6` | No | No |  |
| `FUN_0145c4ec` | `—` | `0x145c4ec` | `0x145c5d2` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x145c61e` | No | No |  |
| `FUN_0145c19c` | `—` | `0x145c19c` | `0x145c642` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bfc3` | FUN_0145bf8c | — | UNCONDITIONAL_CALL | Yes | Yes |
