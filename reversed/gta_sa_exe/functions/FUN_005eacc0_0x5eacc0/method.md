# Function: `FUN_005eacc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eacc0` |
| **Signature** | `undefined FUN_005eacc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5eacc0\n0x5eacce"]
    BB1["Block 1\n0x5eacce\n0x5eacce"]
    BB2["Block 2\n0x5eacd3\n0x5eacef"]
    BB3["Block 3\n0x5eacf4\n0x5eacfa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eacc0 | 0x5eacce | 0 | 1 |
| 1 | 0x5eacce | 0x5eacce | 2 | 2 |
| 2 | 0x5eacd3 | 0x5eacef | 1 | 1 |
| 3 | 0x5eacf4 | 0x5eacfa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eacc0["FUN_005eacc0"]
    FUN_005eb220_caller["FUN_005eb220"]
    FUN_005eb220_caller --> FUN_005eacc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb220` | `—` | `0x5eb220` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb246` | FUN_005eb220 | — | UNCONDITIONAL_CALL | Yes | Yes |
