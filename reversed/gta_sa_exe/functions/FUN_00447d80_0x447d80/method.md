# Function: `FUN_00447d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447d80` |
| **Signature** | `undefined FUN_00447d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x447d80\n0x447d90"]
    BB1["Block 1\n0x447d97\n0x447d9f"]
    BB2["Block 2\n0x447daa\n0x447daa"]
    BB3["Block 3\n0x447da1\n0x447da8"]
    BB4["Block 4\n0x447d92\n0x447d95"]
    BB5["Block 5\n0x447db0\n0x447dc0"]
    BB6["Block 6\n0x447dd6\n0x447dde"]
    BB7["Block 7\n0x447df8\n0x447e0c"]
    BB8["Block 8\n0x447de0\n0x447df5"]
    BB9["Block 9\n0x447dc2\n0x447dd3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447d80 | 0x447d90 | 0 | 2 |
| 1 | 0x447d97 | 0x447d9f | 1 | 2 |
| 2 | 0x447daa | 0x447daa | 1 | 1 |
| 3 | 0x447da1 | 0x447da8 | 1 | 1 |
| 4 | 0x447d92 | 0x447d95 | 1 | 1 |
| 5 | 0x447db0 | 0x447dc0 | 3 | 2 |
| 6 | 0x447dd6 | 0x447dde | 1 | 2 |
| 7 | 0x447df8 | 0x447e0c | 1 | 0 |
| 8 | 0x447de0 | 0x447df5 | 1 | 0 |
| 9 | 0x447dc2 | 0x447dd3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00447d80["FUN_00447d80"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00447d80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c3d7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c4a3` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c6e3` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bd1e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44adf1` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bc54` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bea5` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
