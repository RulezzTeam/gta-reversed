# Function: `FUN_005eff50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eff50` |
| **Signature** | `undefined FUN_005eff50(void)` |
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
    BB0["Block 0\n0x5eff50\n0x5eff56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eff50 | 0x5eff56 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e3f50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eff50["FUN_005eff50"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_005eff50
    FUN_004e50e0_caller["FUN_004e50e0"]
    FUN_004e50e0_caller --> FUN_005eff50
    FUN_004e38c0_caller["FUN_004e38c0"]
    FUN_004e38c0_caller --> FUN_005eff50
    FUN_00683060_caller["FUN_00683060"]
    FUN_00683060_caller --> FUN_005eff50
    FUN_004e3f50_callee["FUN_004e3f50"]
    FUN_005eff50 -->|"call"| FUN_004e3f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_004e50e0` | `—` | `0x4e50e0` |
| `FUN_004e38c0` | `—` | `0x4e38c0` |
| `FUN_00683060` | `—` | `0x683060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3f50` | `—` | `0x4e3f50` | `0x5eff56` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6830da` | FUN_00683060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5199` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e51a8` | FUN_004e50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4776e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e393d` | FUN_004e38c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c0a9` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
