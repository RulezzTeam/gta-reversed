# Function: `FUN_01243380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243380` |
| **Signature** | `undefined FUN_01243380(void)` |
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
    BB0["Block 0\n0x1243380\n0x1243392"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243380 | 0x1243392 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243c20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243380["FUN_01243380"]
    FUN_01241f80_caller["FUN_01241f80"]
    FUN_01241f80_caller --> FUN_01243380
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01243380
    FUN_01241b50_caller["FUN_01241b50"]
    FUN_01241b50_caller --> FUN_01243380
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_01243380
    FUN_01243c20_callee["FUN_01243c20"]
    FUN_01243380 -->|"call"| FUN_01243c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241f80` | `—` | `0x1241f80` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01241b50` | `—` | `0x1241b50` |
| `FUN_01241d50` | `—` | `0x1241d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243c20` | `—` | `0x1243c20` | `0x124338a` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241ba1` | FUN_01241b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241e13` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241e29` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242008` | FUN_01241f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124263b` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
