# Function: `FUN_01166a8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166a8e` |
| **Signature** | `undefined FUN_01166a8e(void)` |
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
    BB0["Block 0\n0x1166a8e\n0x1166a8e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166a8e | 0x1166a8e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155785a, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166a8e["FUN_01166a8e"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166a8e
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01166a8e
    None_callee[""]
    FUN_01166a8e --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_01155b5e` | `—` | `0x1155b5e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1166a8e` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155bec` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115454a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154c8e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154cf7` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d43` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154dd7` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154e54` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154ea5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11553d8` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11554d9` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x155785a` | — | FUN_01166a8e | — | INDIRECTION | No | Yes |
