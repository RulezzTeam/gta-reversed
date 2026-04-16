# Function: `FUN_00781f69`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781f69` |
| **Signature** | `undefined FUN_00781f69(void)` |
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
    BB0["Block 0\n0x781f69\n0x781f70"]
    BB1["Block 1\n0x781f77\n0x781f77"]
    BB2["Block 2\n0x781f7a\n0x781f82"]
    BB3["Block 3\n0x781f84\n0x781f89"]
    BB4["Block 4\n0x781f8c\n0x781f8d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781f69 | 0x781f70 | 0 | 2 |
| 1 | 0x781f77 | 0x781f77 | 1 | 1 |
| 2 | 0x781f7a | 0x781f82 | 2 | 2 |
| 3 | 0x781f84 | 0x781f89 | 1 | 1 |
| 4 | 0x781f8c | 0x781f8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781f69["FUN_00781f69"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_00781f69
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00781f69
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ad0e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b124` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b17e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b8e8` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772032` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
