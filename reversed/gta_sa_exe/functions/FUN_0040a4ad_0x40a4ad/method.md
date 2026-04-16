# Function: `FUN_0040a4ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a4ad` |
| **Signature** | `undefined FUN_0040a4ad(void)` |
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
    BB0["Block 0\n0x40a4ad\n0x40a4b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a4ad | 0x40a4b4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41fa99, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a4ad["FUN_0040a4ad"]
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_0040a4ad
    FUN_0041fa99_callee["FUN_0041fa99"]
    FUN_0040a4ad -->|"call"| FUN_0041fa99_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` | `0x40a4b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41fa94` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
