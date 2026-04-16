# Function: `FUN_00608980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608980` |
| **Signature** | `undefined FUN_00608980(void)` |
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
    BB0["Block 0\n0x608980\n0x60898e"]
    BB1["Block 1\n0x608990\n0x608994"]
    BB2["Block 2\n0x608997\n0x608998"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608980 | 0x60898e | 0 | 2 |
| 1 | 0x608990 | 0x608994 | 1 | 1 |
| 2 | 0x608997 | 0x608998 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608980["FUN_00608980"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00608980
    FUN_0060d350_caller["FUN_0060d350"]
    FUN_0060d350_caller --> FUN_00608980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0060d350` | `—` | `0x60d350` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b7cb` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d58d` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
