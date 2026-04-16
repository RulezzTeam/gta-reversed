# Function: `FUN_01139730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139730` |
| **Signature** | `undefined FUN_01139730(void)` |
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
    BB0["Block 0\n0x1139730\n0x1139730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1139730 | 0x1139730 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x141c4e4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01139730["FUN_01139730"]
    FUN_00cc2f10_caller["FUN_00cc2f10"]
    FUN_00cc2f10_caller --> FUN_01139730
    FUN_00cc3190_caller["FUN_00cc3190"]
    FUN_00cc3190_caller --> FUN_01139730
    FUN_00d582f0_caller["FUN_00d582f0"]
    FUN_00d582f0_caller --> FUN_01139730
    None_callee[""]
    FUN_01139730 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2f10` | `—` | `0xcc2f10` |
| `FUN_00cc3190` | `—` | `0xcc3190` |
| `FUN_00d582f0` | `—` | `0xd582f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x141c4e4, 4)` | `—` | `(ram, 0x141c4e4, 4)` | `0x1139730` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3138` | FUN_00cc2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc31bd` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3213` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc327f` | FUN_00cc3190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5833d` | FUN_00d582f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x141c4e4` | — | FUN_01139730 | — | INDIRECTION | No | Yes |
