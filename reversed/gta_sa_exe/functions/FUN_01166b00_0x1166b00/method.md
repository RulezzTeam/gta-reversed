# Function: `FUN_01166b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166b00` |
| **Signature** | `undefined FUN_01166b00(void)` |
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
    BB0["Block 0\n0x1166b00\n0x1166b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166b00 | 0x1166b00 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155784e, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166b00["FUN_01166b00"]
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01166b00
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166b00
    None_callee[""]
    FUN_01166b00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155784e, 4)` | `—` | `(ram, 0x155784e, 4)` | `0x1166b00` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11549e0` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155933` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115598c` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x155784e` | — | FUN_01166b00 | — | INDIRECTION | No | Yes |
