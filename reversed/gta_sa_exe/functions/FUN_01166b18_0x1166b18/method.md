# Function: `FUN_01166b18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166b18` |
| **Signature** | `undefined FUN_01166b18(void)` |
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
    BB0["Block 0\n0x1166b18\n0x1166b18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166b18 | 0x1166b18 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557696, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166b18["FUN_01166b18"]
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01166b18
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_01166b18
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01166b18
    FUN_01156589_caller["FUN_01156589"]
    FUN_01156589_caller --> FUN_01166b18
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166b18
    FUN_011564d0_caller["FUN_011564d0"]
    FUN_011564d0_caller --> FUN_01166b18
    None_callee[""]
    FUN_01166b18 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01155749` | `—` | `0x1155749` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |
| `FUN_01156589` | `—` | `0x1156589` |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_011564d0` | `—` | `0x11564d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557696, 4)` | `—` | `(ram, 0x1557696, 4)` | `0x1166b18` | Yes | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115451d` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11546b5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11546f5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154903` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154977` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11549ef` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154a21` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155865` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11559e6` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155f1c` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155f77` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115609e` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156113` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156541` | FUN_011564d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11565e1` | FUN_01156589 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115663c` | FUN_01156589 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557696` | — | FUN_01166b18 | — | INDIRECTION | No | Yes |
