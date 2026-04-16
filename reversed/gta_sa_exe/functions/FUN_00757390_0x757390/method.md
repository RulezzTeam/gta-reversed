# Function: `FUN_00757390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x757390` |
| **Signature** | `undefined FUN_00757390(void)` |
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
    BB0["Block 0\n0x757390\n0x757399"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x757390 | 0x757399 | 0 | 0 |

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
    FUN_00757390["FUN_00757390"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00757390
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00757390
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00757390
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00757390
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_00815e60` | `—` | `0x815e60` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d67bb` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d67d7` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7af3` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9fcc` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815ec9` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f4f` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
