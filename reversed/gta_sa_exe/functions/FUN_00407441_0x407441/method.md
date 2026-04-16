# Function: `FUN_00407441`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407441` |
| **Signature** | `undefined FUN_00407441(void)` |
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
    BB0["Block 0\n0x407441\n0x407455"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407441 | 0x407455 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x66ea37, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407441["FUN_00407441"]
    FUN_0066ea30_caller["FUN_0066ea30"]
    FUN_0066ea30_caller --> FUN_00407441
    None_callee[""]
    FUN_00407441 -->|"call"| None_callee
    None_callee[""]
    FUN_00407441 -->|"call"| None_callee
    FUN_0066ea37_callee["FUN_0066ea37"]
    FUN_00407441 -->|"call"| FUN_0066ea37_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066ea30` | `—` | `0x66ea30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407452` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407452` | No | No |  |
| `FUN_0066ea37` | `—` | `0x66ea37` | `0x407455` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66ea32` | FUN_0066ea30 | — | UNCONDITIONAL_CALL | Yes | Yes |
