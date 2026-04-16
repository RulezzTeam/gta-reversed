# Function: `FUN_005cf890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf890` |
| **Signature** | `undefined FUN_005cf890(void)` |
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
    BB0["Block 0\n0x5cf890\n0x5cf89f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf890 | 0x5cf89f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf890["FUN_005cf890"]
    FUN_005c6430_caller["FUN_005c6430"]
    FUN_005c6430_caller --> FUN_005cf890
    FUN_005c6680_caller["FUN_005c6680"]
    FUN_005c6680_caller --> FUN_005cf890
    FUN_005ca2a0_caller["FUN_005ca2a0"]
    FUN_005ca2a0_caller --> FUN_005cf890
    FUN_005ca490_caller["FUN_005ca490"]
    FUN_005ca490_caller --> FUN_005cf890
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6430` | `—` | `0x5c6430` |
| `FUN_005c6680` | `—` | `0x5c6680` |
| `FUN_005ca2a0` | `—` | `0x5ca2a0` |
| `FUN_005ca490` | `—` | `0x5ca490` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca535` | FUN_005ca490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca54e` | FUN_005ca490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca3d9` | FUN_005ca2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca3f2` | FUN_005ca2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca409` | FUN_005ca2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca420` | FUN_005ca2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca453` | FUN_005ca2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c657b` | FUN_005c6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6595` | FUN_005c6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c65ac` | FUN_005c6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c65c3` | FUN_005c6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c65ea` | FUN_005c6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6725` | FUN_005c6680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c673e` | FUN_005c6680 | — | UNCONDITIONAL_CALL | Yes | Yes |
