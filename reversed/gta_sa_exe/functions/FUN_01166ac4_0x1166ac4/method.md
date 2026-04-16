# Function: `FUN_01166ac4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166ac4` |
| **Signature** | `undefined FUN_01166ac4(void)` |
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
    BB0["Block 0\n0x1166ac4\n0x1166ac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166ac4 | 0x1166ac4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166ac4["FUN_01166ac4"]
    FUN_011555d4_caller["FUN_011555d4"]
    FUN_011555d4_caller --> FUN_01166ac4
    FUN_0115612c_caller["FUN_0115612c"]
    FUN_0115612c_caller --> FUN_01166ac4
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166ac4
    FUN_01155ca2_caller["FUN_01155ca2"]
    FUN_01155ca2_caller --> FUN_01166ac4
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01166ac4
    FUN_011555e6_caller["FUN_011555e6"]
    FUN_011555e6_caller --> FUN_01166ac4
    None_callee[""]
    FUN_01166ac4 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011555d4` | `—` | `0x11555d4` |
| `FUN_0115612c` | `—` | `0x115612c` |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_01155ca2` | `—` | `0x1155ca2` |
| `FUN_01155b5e` | `—` | `0x1155b5e` |
| `FUN_011555e6` | `—` | `0x11555e6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1166ac4` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155bcd` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155cac` | FUN_01155ca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154a48` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154a66` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154b5a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154ce3` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d2f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d76` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154efd` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154f8b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11553ae` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11553b9` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11555ec` | FUN_011555e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11555da` | FUN_011555d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156130` | FUN_0115612c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557946` | — | FUN_01166ac4 | — | INDIRECTION | No | Yes |
