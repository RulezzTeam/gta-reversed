# Function: `FUN_01166ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166ad0` |
| **Signature** | `undefined FUN_01166ad0(void)` |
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
    BB0["Block 0\n0x1166ad0\n0x1166ad0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166ad0 | 0x1166ad0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557952, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166ad0["FUN_01166ad0"]
    FUN_01155c73_caller["FUN_01155c73"]
    FUN_01155c73_caller --> FUN_01166ad0
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01166ad0
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01166ad0
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01166ad0
    FUN_011556a8_caller["FUN_011556a8"]
    FUN_011556a8_caller --> FUN_01166ad0
    None_callee[""]
    FUN_01166ad0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155c73` | `—` | `0x1155c73` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_01155b5e` | `—` | `0x1155b5e` |
| `FUN_011556a8` | `—` | `0x11556a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1166ad0` | Yes | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155bc4` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155c96` | FUN_01155c73 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11544ab` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115450a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115459b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115460d` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154774` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115494f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154e20` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154e83` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154ef1` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11550d4` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155105` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115517b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11551f6` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155236` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115525e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11552dc` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155363` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155429` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155485` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11554c0` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155524` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115555d` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11556d5` | FUN_011556a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155efc` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155fe1` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156050` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1557952` | — | FUN_01166ad0 | — | INDIRECTION | No | Yes |
