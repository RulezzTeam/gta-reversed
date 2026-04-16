# Function: `FUN_00cc32c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc32c8` |
| **Signature** | `undefined FUN_00cc32c8(void)` |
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
    BB0["Block 0\n0xcc32c8\n0xcc32c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc32c8 | 0xcc32c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557622, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc32c8["FUN_00cc32c8"]
    FUN_01087e70_caller["FUN_01087e70"]
    FUN_01087e70_caller --> FUN_00cc32c8
    FUN_01155707_caller["FUN_01155707"]
    FUN_01155707_caller --> FUN_00cc32c8
    FUN_01155728_caller["FUN_01155728"]
    FUN_01155728_caller --> FUN_00cc32c8
    None_callee[""]
    FUN_00cc32c8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01087e70` | `—` | `0x1087e70` |
| `FUN_01155707` | `—` | `0x1155707` |
| `FUN_01155728` | `—` | `0x1155728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0xcc32c8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087e99` | FUN_01087e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115570f` | FUN_01155707 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155730` | FUN_01155728 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557622` | — | FUN_00cc32c8 | — | INDIRECTION | No | Yes |
