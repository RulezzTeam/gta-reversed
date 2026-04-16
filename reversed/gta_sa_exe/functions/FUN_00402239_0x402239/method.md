# Function: `FUN_00402239`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402239` |
| **Signature** | `undefined FUN_00402239(void)` |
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
    BB0["Block 0\n0x402239\n0x402240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402239 | 0x402240 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c1576, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402239["FUN_00402239"]
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00402239
    FUN_004c1576_callee["FUN_004c1576"]
    FUN_00402239 -->|"call"| FUN_004c1576_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c1576` | `—` | `0x4c1576` | `0x402240` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c1571` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
