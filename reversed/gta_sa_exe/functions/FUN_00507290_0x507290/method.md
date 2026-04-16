# Function: `FUN_00507290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507290` |
| **Signature** | `undefined FUN_00507290(void)` |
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
    BB0["Block 0\n0x507290\n0x507296"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507290 | 0x507296 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507290["FUN_00507290"]
    FUN_01561cc0_caller["FUN_01561cc0"]
    FUN_01561cc0_caller --> FUN_00507290
    FUN_004ec190_callee["FUN_004ec190"]
    FUN_00507290 -->|"call"| FUN_004ec190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01561cc0` | `—` | `0x1561cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ec190` | `—` | `0x4ec190` | `0x507296` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4851bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561ccc` | FUN_01561cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
