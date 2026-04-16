# Function: `FUN_00424000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424000` |
| **Signature** | `undefined FUN_00424000(void)` |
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
    BB0["Block 0\n0x424000\n0x42400e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424000 | 0x42400e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4076a5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00424000["FUN_00424000"]
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_00424000
    FUN_006d5d70_caller["FUN_006d5d70"]
    FUN_006d5d70_caller --> FUN_00424000
    FUN_006d5f10_caller["FUN_006d5f10"]
    FUN_006d5f10_caller --> FUN_00424000
    FUN_005d2d00_caller["FUN_005d2d00"]
    FUN_005d2d00_caller --> FUN_00424000
    FUN_004076a5_callee["FUN_004076a5"]
    FUN_00424000 -->|"call"| FUN_004076a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_006d5d70` | `—` | `0x6d5d70` |
| `FUN_006d5f10` | `—` | `0x6d5f10` |
| `FUN_005d2d00` | `—` | `0x5d2d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004076a5` | `—` | `0x4076a5` | `0x42400e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2c19` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d602c` | FUN_006d5f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5d86` | FUN_006d5d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5d94` | FUN_006d5d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d0a` | FUN_005d2d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
