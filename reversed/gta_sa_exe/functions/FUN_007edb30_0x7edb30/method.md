# Function: `FUN_007edb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edb30` |
| **Signature** | `undefined FUN_007edb30(void)` |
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
    BB0["Block 0\n0x7edb30\n0x7edb3e"]
    BB1["Block 1\n0x7edb40\n0x7edb7b"]
    BB2["Block 2\n0x7edb7f\n0x7edb83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edb30 | 0x7edb3e | 0 | 2 |
| 1 | 0x7edb40 | 0x7edb7b | 1 | 1 |
| 2 | 0x7edb7f | 0x7edb83 | 2 | 0 |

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
    FUN_007edb30["FUN_007edb30"]
    FUN_007eb5c0_caller["FUN_007eb5c0"]
    FUN_007eb5c0_caller --> FUN_007edb30
    FUN_007eb6a0_caller["FUN_007eb6a0"]
    FUN_007eb6a0_caller --> FUN_007edb30
    FUN_00749330_caller["FUN_00749330"]
    FUN_00749330_caller --> FUN_007edb30
    FUN_007ec220_caller["FUN_007ec220"]
    FUN_007ec220_caller --> FUN_007edb30
    FUN_0074c200_caller["FUN_0074c200"]
    FUN_0074c200_caller --> FUN_007edb30
    FUN_00751f00_caller["FUN_00751f00"]
    FUN_00751f00_caller --> FUN_007edb30
    FUN_007eb760_caller["FUN_007eb760"]
    FUN_007eb760_caller --> FUN_007edb30
    FUN_007eb700_caller["FUN_007eb700"]
    FUN_007eb700_caller --> FUN_007edb30
    FUN_00751ae0_caller["FUN_00751ae0"]
    FUN_00751ae0_caller --> FUN_007edb30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007eb5c0` | `—` | `0x7eb5c0` |
| `FUN_007eb6a0` | `—` | `0x7eb6a0` |
| `FUN_00749330` | `—` | `0x749330` |
| `FUN_007ec220` | `—` | `0x7ec220` |
| `FUN_0074c200` | `—` | `0x74c200` |
| `FUN_00751f00` | `—` | `0x751f00` |
| `FUN_007eb760` | `—` | `0x7eb760` |
| `FUN_007eb700` | `—` | `0x7eb700` |
| `FUN_00751ae0` | `—` | `0x751ae0` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c2cc` | FUN_0074c200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751fcb` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb5f9` | FUN_007eb5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec3db` | FUN_007ec220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec47f` | FUN_007ec220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb6bc` | FUN_007eb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb77c` | FUN_007eb760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb71c` | FUN_007eb700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749445` | FUN_00749330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5e45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c5ee9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751bcb` | FUN_00751ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751c6c` | FUN_00751ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
