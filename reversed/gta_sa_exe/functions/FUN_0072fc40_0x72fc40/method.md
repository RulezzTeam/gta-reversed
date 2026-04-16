# Function: `FUN_0072fc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fc40` |
| **Signature** | `undefined FUN_0072fc40(void)` |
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
    BB0["Block 0\n0x72fc40\n0x72fc4d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fc40 | 0x72fc4d | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fc40["FUN_0072fc40"]
    FUN_005d5b80_caller["FUN_005d5b80"]
    FUN_005d5b80_caller --> FUN_0072fc40
    FUN_005d7f40_caller["FUN_005d7f40"]
    FUN_005d7f40_caller --> FUN_0072fc40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5b80` | `—` | `0x5d5b80` |
| `FUN_005d7f40` | `—` | `0x5d7f40` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7f46` | FUN_005d7f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5b85` | FUN_005d5b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
