# Function: `FUN_00513220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513220` |
| **Signature** | `undefined FUN_00513220(void)` |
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
    BB0["Block 0\n0x513220\n0x513224"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513220 | 0x513224 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40110d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00513220["FUN_00513220"]
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_00513220
    FUN_0040110d_callee["FUN_0040110d"]
    FUN_00513220 -->|"call"| FUN_0040110d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00525e50` | `—` | `0x525e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040110d` | `—` | `0x40110d` | `0x513224` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x525f4a` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526214` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52645d` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
