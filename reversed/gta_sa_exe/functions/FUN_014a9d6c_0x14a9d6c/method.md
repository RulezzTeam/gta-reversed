# Function: `FUN_014a9d6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9d6c` |
| **Signature** | `undefined FUN_014a9d6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9d6c\n0x14a9d7c"]
    BB1["Block 1\n0x14a9d7e\n0x14a9d82"]
    BB2["Block 2\n0x14a9d8b\n0x14a9d9a"]
    BB3["Block 3\n0x14a9da3\n0x14a9dad"]
    BB4["Block 4\n0x14a9d9c\n0x14a9da1"]
    BB5["Block 5\n0x14a9d84\n0x14a9d89"]
    BB6["Block 6\n0x14a9daf\n0x14a9db2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9d6c | 0x14a9d7c | 0 | 2 |
| 1 | 0x14a9d7e | 0x14a9d82 | 1 | 2 |
| 2 | 0x14a9d8b | 0x14a9d9a | 1 | 2 |
| 3 | 0x14a9da3 | 0x14a9dad | 1 | 1 |
| 4 | 0x14a9d9c | 0x14a9da1 | 1 | 1 |
| 5 | 0x14a9d84 | 0x14a9d89 | 2 | 1 |
| 6 | 0x14a9daf | 0x14a9db2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9dbc, 8) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9d6c["FUN_014a9d6c"]
    FUN_014a9dbc_callee["FUN_014a9dbc"]
    FUN_014a9d6c -->|"call"| FUN_014a9dbc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9dbc` | `—` | `0x14a9dbc` | `0x14a9d8e` | No | No |  |
