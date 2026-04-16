# Function: `FUN_0040210a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40210a` |
| **Signature** | `undefined FUN_0040210a(void)` |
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
    BB0["Block 0\n0x40210a\n0x402110"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40210a | 0x402110 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4048ff, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040210a["FUN_0040210a"]
    FUN_004048e0_caller["FUN_004048e0"]
    FUN_004048e0_caller --> FUN_0040210a
    FUN_004048ff_callee["FUN_004048ff"]
    FUN_0040210a -->|"call"| FUN_004048ff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004048e0` | `—` | `0x4048e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004048ff` | `—` | `0x4048ff` | `0x402110` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4048fa` | FUN_004048e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
