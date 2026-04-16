# Function: `FUN_005f8780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8780` |
| **Signature** | `undefined FUN_005f8780(void)` |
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
    BB0["Block 0\n0x5f8780\n0x5f879b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8780 | 0x5f879b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7730, 8) |
| call_arg | callee: (ram, 0x5f7730, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8780["FUN_005f8780"]
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_005f8780
    FUN_005f7730_callee["FUN_005f7730"]
    FUN_005f8780 -->|"call"| FUN_005f7730_callee
    FUN_005f7730_callee["FUN_005f7730"]
    FUN_005f8780 -->|"call"| FUN_005f7730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060cc50` | `—` | `0x60cc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7730` | `—` | `0x5f7730` | `0x5f8787` | No | No |  |
| `FUN_005f7730` | `—` | `0x5f7730` | `0x5f8795` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cc9a` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
