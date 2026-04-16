# Function: `FUN_007edb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edb90` |
| **Signature** | `undefined FUN_007edb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7edb90\n0x7edb9e"]
    BB1["Block 1\n0x7edba0\n0x7edbde"]
    BB2["Block 2\n0x7edbe2\n0x7edbe6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edb90 | 0x7edb9e | 0 | 2 |
| 1 | 0x7edba0 | 0x7edbde | 1 | 1 |
| 2 | 0x7edbe2 | 0x7edbe6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007edb90["FUN_007edb90"]
    FUN_00754e20_caller["FUN_00754e20"]
    FUN_00754e20_caller --> FUN_007edb90
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007edb90
    FUN_007f1930_caller["FUN_007f1930"]
    FUN_007f1930_caller --> FUN_007edb90
    FUN_007f1fd0_caller["FUN_007f1fd0"]
    FUN_007f1fd0_caller --> FUN_007edb90
    FUN_007ee740_caller["FUN_007ee740"]
    FUN_007ee740_caller --> FUN_007edb90
    FUN_00764f60_caller["FUN_00764f60"]
    FUN_00764f60_caller --> FUN_007edb90
    FUN_007eede0_caller["FUN_007eede0"]
    FUN_007eede0_caller --> FUN_007edb90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00754e20` | `—` | `0x754e20` |
| `FUN_008149e0` | `—` | `0x8149e0` |
| `FUN_007f1930` | `—` | `0x7f1930` |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` |
| `FUN_007ee740` | `—` | `0x7ee740` |
| `FUN_00764f60` | `—` | `0x764f60` |
| `FUN_007eede0` | `—` | `0x7eede0` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f19b2` | FUN_007f1930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f19fa` | FUN_007f1930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1a42` | FUN_007f1930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1bf8` | FUN_007f1930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1c63` | FUN_007f1930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f200d` | FUN_007f1fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755193` | FUN_00754e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76500b` | FUN_00764f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eeadd` | FUN_007ee740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eebae` | FUN_007ee740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eec99` | FUN_007ee740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eed6b` | FUN_007ee740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef007` | FUN_007eede0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef0d9` | FUN_007eede0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814f0d` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8153d9` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8154ff` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815970` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815a96` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
