# Function: `FUN_004d7a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7a70` |
| **Signature** | `undefined FUN_004d7a70(void)` |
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
    BB0["Block 0\n0x4d7a70\n0x4d7a72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7a70 | 0x4d7a72 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406487, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7a70["FUN_004d7a70"]
    FUN_004f22f0_caller["FUN_004f22f0"]
    FUN_004f22f0_caller --> FUN_004d7a70
    FUN_004f1d40_caller["FUN_004f1d40"]
    FUN_004f1d40_caller --> FUN_004d7a70
    FUN_004f23fa_caller["FUN_004f23fa"]
    FUN_004f23fa_caller --> FUN_004d7a70
    FUN_00406487_callee["FUN_00406487"]
    FUN_004d7a70 -->|"call"| FUN_00406487_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f22f0` | `—` | `0x4f22f0` |
| `FUN_004f1d40` | `—` | `0x4f1d40` |
| `FUN_004f23fa` | `—` | `0x4f23fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406487` | `—` | `0x406487` | `0x4d7a72` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f23a7` | FUN_004f22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1d60` | FUN_004f1d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f251b` | FUN_004f23fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f262a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
