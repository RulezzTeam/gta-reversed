# Function: `FUN_00611c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611c20` |
| **Signature** | `undefined FUN_00611c20(void)` |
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
    BB0["Block 0\n0x611c20\n0x611c28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611c20 | 0x611c28 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    FUN_00611c20["FUN_00611c20"]
    FUN_0040afaa_caller["FUN_0040afaa"]
    FUN_0040afaa_caller --> FUN_00611c20
    FUN_0040aa10_caller["FUN_0040aa10"]
    FUN_0040aa10_caller --> FUN_00611c20
    FUN_0040c020_caller["FUN_0040c020"]
    FUN_0040c020_caller --> FUN_00611c20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040afaa` | `—` | `0x40afaa` |
| `FUN_0040aa10` | `—` | `0x40aa10` |
| `FUN_0040c020` | `—` | `0x40c020` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c046` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c0b7` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c125` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad4b` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad76` | FUN_0040aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aff5` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b03b` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
