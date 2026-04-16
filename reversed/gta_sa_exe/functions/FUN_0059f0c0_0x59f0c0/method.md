# Function: `FUN_0059f0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f0c0` |
| **Signature** | `undefined FUN_0059f0c0(void)` |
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
    BB0["Block 0\n0x59f0c0\n0x59f10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f0c0 | 0x59f10c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f0c0["FUN_0059f0c0"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0059f0c0
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_0059f0c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_007360d0` | `—` | `0x7360d0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73bb63` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bf01` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c028` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9521` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f953a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7364d5` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736523` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
