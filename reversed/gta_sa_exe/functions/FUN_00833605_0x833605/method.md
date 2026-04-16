# Function: `FUN_00833605`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833605` |
| **Signature** | `undefined FUN_00833605(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x833605\n0x833607"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833605 | 0x833607 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833605["FUN_00833605"]
    FUN_0082872c_caller["FUN_0082872c"]
    FUN_0082872c_caller --> FUN_00833605
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> FUN_00833605
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> FUN_00833605
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082872c` | `—` | `0x82872c` |
| `__umatherr` | `—` | `0x82e5af` |
| `FUN_0083365f` | `—` | `0x83365f` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e60e` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833735` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828849` | FUN_0082872c | — | COMPUTED_CALL | Yes | Yes |
| `0x828904` | FUN_0082872c | — | COMPUTED_CALL | Yes | Yes |
| `0x828997` | FUN_0082872c | — | COMPUTED_CALL | Yes | Yes |
| `0x8e3128` | — | — | DATA | No | Yes |
