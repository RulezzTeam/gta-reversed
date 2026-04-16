# Function: `FUN_004d8960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8960` |
| **Signature** | `undefined FUN_004d8960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8960\n0x4d8968"]
    BB1["Block 1\n0x4d896a\n0x4d897a"]
    BB2["Block 2\n0x4d897c\n0x4d8985"]
    BB3["Block 3\n0x4d898c\n0x4d898c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8960 | 0x4d8968 | 0 | 2 |
| 1 | 0x4d896a | 0x4d897a | 1 | 2 |
| 2 | 0x4d897c | 0x4d8985 | 1 | 1 |
| 3 | 0x4d898c | 0x4d898c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | ushort |
| parameter | param_3 | undefined4 |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8960["FUN_004d8960"]
    FUN_004dbf60_caller["FUN_004dbf60"]
    FUN_004dbf60_caller --> FUN_004d8960
    FUN_004d6df0_caller["FUN_004d6df0"]
    FUN_004d6df0_caller --> FUN_004d8960
    FUN_004ea590_caller["FUN_004ea590"]
    FUN_004ea590_caller --> FUN_004d8960
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d8960
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbf60` | `—` | `0x4dbf60` |
| `FUN_004d6df0` | `—` | `0x4d6df0` |
| `FUN_004ea590` | `—` | `0x4ea590` |
| `FUN_004f0000` | `—` | `0x4f0000` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f0871` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0a58` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea62d` | FUN_004ea590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6e34` | FUN_004d6df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6e48` | FUN_004d6df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbf9b` | FUN_004dbf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
