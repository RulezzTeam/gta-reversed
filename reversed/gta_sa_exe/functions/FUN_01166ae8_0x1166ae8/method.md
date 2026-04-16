# Function: `FUN_01166ae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166ae8` |
| **Signature** | `undefined FUN_01166ae8(void)` |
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
    BB0["Block 0\n0x1166ae8\n0x1166ae8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166ae8 | 0x1166ae8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155775e, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166ae8["FUN_01166ae8"]
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01166ae8
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_01166ae8
    FUN_01087f2c_caller["FUN_01087f2c"]
    FUN_01087f2c_caller --> FUN_01166ae8
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01166ae8
    None_callee[""]
    FUN_01166ae8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01155749` | `—` | `0x1155749` |
| `FUN_01087f2c` | `—` | `0x1087f2c` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155775e, 4)` | `—` | `(ram, 0x155775e, 4)` | `0x1166ae8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087f43` | FUN_01087f2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155790` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155914` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155ed2` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x155775e` | — | FUN_01166ae8 | — | INDIRECTION | No | Yes |
