# Function: `FUN_00727420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727420` |
| **Signature** | `undefined FUN_00727420(void)` |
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
    BB0["Block 0\n0x727420\n0x72758b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727420 | 0x72758b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined1 * |
| parameter | param_5 | undefined1 * |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727420["FUN_00727420"]
    FUN_007283b0_caller["FUN_007283b0"]
    FUN_007283b0_caller --> FUN_00727420
    FUN_00728350_caller["FUN_00728350"]
    FUN_00728350_caller --> FUN_00727420
    FUN_00727b65_caller["FUN_00727b65"]
    FUN_00727b65_caller --> FUN_00727420
    FUN_00727c10_caller["FUN_00727c10"]
    FUN_00727c10_caller --> FUN_00727420
    FUN_00586520_caller["FUN_00586520"]
    FUN_00586520_caller --> FUN_00727420
    FUN_007282c0_caller["FUN_007282c0"]
    FUN_007282c0_caller --> FUN_00727420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007283b0` | `—` | `0x7283b0` |
| `FUN_00728350` | `—` | `0x728350` |
| `FUN_00727b65` | `—` | `0x727b65` |
| `FUN_00727c10` | `—` | `0x727c10` |
| `FUN_00586520` | `—` | `0x586520` |
| `FUN_007282c0` | `—` | `0x7282c0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x727b7a` | FUN_00727b65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727c35` | FUN_00727c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728360` | FUN_00728350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7283c5` | FUN_007283b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58662a` | FUN_00586520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7282fb` | FUN_007282c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
