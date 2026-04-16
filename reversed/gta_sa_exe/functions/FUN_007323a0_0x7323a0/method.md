# Function: `FUN_007323a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7323a0` |
| **Signature** | `undefined FUN_007323a0(void)` |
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
    BB0["Block 0\n0x7323a0\n0x7323af"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7323a0 | 0x7323af | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007323a0["FUN_007323a0"]
    FUN_0049ce40_caller["FUN_0049ce40"]
    FUN_0049ce40_caller --> FUN_007323a0
    FUN_0049cf90_caller["FUN_0049cf90"]
    FUN_0049cf90_caller --> FUN_007323a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049ce40` | `—` | `0x49ce40` |
| `FUN_0049cf90` | `—` | `0x49cf90` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49ce58` | FUN_0049ce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ce61` | FUN_0049ce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49cf9f` | FUN_0049cf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
