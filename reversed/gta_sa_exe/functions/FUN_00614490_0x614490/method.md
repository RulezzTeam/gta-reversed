# Function: `FUN_00614490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x614490` |
| **Signature** | `undefined FUN_00614490(void)` |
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
    BB0["Block 0\n0x614490\n0x61449c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x614490 | 0x61449c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407805, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00614490["FUN_00614490"]
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00614490
    FUN_00424ce0_caller["FUN_00424ce0"]
    FUN_00424ce0_caller --> FUN_00614490
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00614490
    FUN_00407805_callee["FUN_00407805"]
    FUN_00614490 -->|"call"| FUN_00407805_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00424ce0` | `—` | `0x424ce0` |
| `FUN_00444817` | `—` | `0x444817` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407805` | `—` | `0x407805` | `0x61449c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44594c` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4450df` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424f12` | FUN_00424ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421a40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
