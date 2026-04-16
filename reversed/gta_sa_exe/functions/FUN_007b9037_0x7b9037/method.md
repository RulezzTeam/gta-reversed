# Function: `FUN_007b9037`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9037` |
| **Signature** | `undefined FUN_007b9037(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9037\n0x7b906a"]
    BB1["Block 1\n0x7b90d8\n0x7b9127"]
    BB2["Block 2\n0x7b906c\n0x7b90d7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9037 | 0x7b906a | 0 | 2 |
| 1 | 0x7b90d8 | 0x7b9127 | 1 | 0 |
| 2 | 0x7b906c | 0x7b90d7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar1` | local | 1 |
| `in_XMM0_Wa` | local | 1 |
| `in_XMM0_Wb` | local | 1 |
| `in_XMM0_Wc` | local | 1 |
| `in_XMM0_Wd` | local | 1 |
| `in_XMM0_We` | local | 1 |
| `in_XMM0_Wf` | local | 1 |
| `in_XMM0_Wg` | local | 1 |
| `in_XMM0_Wh` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9037["FUN_007b9037"]
    FUN_007b9128_caller["FUN_007b9128"]
    FUN_007b9128_caller --> FUN_007b9037
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b9128` | `—` | `0x7b9128` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b9159` | FUN_007b9128 | — | UNCONDITIONAL_CALL | Yes | Yes |
