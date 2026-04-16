# Function: `FUN_00cc1340`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1340` |
| **Signature** | `undefined FUN_00cc1340(void)` |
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
    BB0["Block 0\n0xcc1340\n0xcc1358"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1340 | 0xcc1358 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1340["FUN_00cc1340"]
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_00cc1340
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_00cc1340
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_00cc1340
    FUN_00cc0960_caller["FUN_00cc0960"]
    FUN_00cc0960_caller --> FUN_00cc1340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_00cc0960` | `—` | `0xcc0960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc09ae` | FUN_00cc0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1f36` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc26a6` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc07a9` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc08a2` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
