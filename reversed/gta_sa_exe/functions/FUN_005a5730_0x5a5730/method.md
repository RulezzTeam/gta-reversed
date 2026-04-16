# Function: `FUN_005a5730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5730` |
| **Signature** | `undefined FUN_005a5730(void)` |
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
    BB0["Block 0\n0x5a5730\n0x5a5742"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5730 | 0x5a5742 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407eda, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a5730["FUN_005a5730"]
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> FUN_005a5730
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a5730
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_005a5730
    FUN_00407eda_callee["FUN_00407eda"]
    FUN_005a5730 -->|"call"| FUN_00407eda_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407eda` | `—` | `0x407eda` | `0x5a5742` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a613d` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6239` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6338` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6383` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64e9` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5fea` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5c19` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
