# Function: `FUN_01166aee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166aee` |
| **Signature** | `undefined FUN_01166aee(void)` |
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
    BB0["Block 0\n0x1166aee\n0x1166aee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166aee | 0x1166aee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557762, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166aee["FUN_01166aee"]
    FUN_01087f2c_caller["FUN_01087f2c"]
    FUN_01087f2c_caller --> FUN_01166aee
    FUN_01155804_caller["FUN_01155804"]
    FUN_01155804_caller --> FUN_01166aee
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01166aee
    FUN_01155a04_caller["FUN_01155a04"]
    FUN_01155a04_caller --> FUN_01166aee
    None_callee[""]
    FUN_01166aee --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01087f2c` | `—` | `0x1087f2c` |
| `FUN_01155804` | `—` | `0x1155804` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |
| `FUN_01155a04` | `—` | `0x1155a04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557762, 4)` | `—` | `(ram, 0x1557762, 4)` | `0x1166aee` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087f81` | FUN_01087f2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155814` | FUN_01155804 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155a0e` | FUN_01155a04 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115618a` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557762` | — | FUN_01166aee | — | INDIRECTION | No | Yes |
