# Function: `FUN_00402061`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402061` |
| **Signature** | `undefined FUN_00402061(void)` |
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
    BB0["Block 0\n0x402061\n0x402074"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402061 | 0x402074 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5fa13d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402061["FUN_00402061"]
    FUN_005fa130_caller["FUN_005fa130"]
    FUN_005fa130_caller --> FUN_00402061
    None_callee[""]
    FUN_00402061 -->|"call"| None_callee
    None_callee[""]
    FUN_00402061 -->|"call"| None_callee
    FUN_005fa13d_callee["FUN_005fa13d"]
    FUN_00402061 -->|"call"| FUN_005fa13d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa130` | `—` | `0x5fa130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x402071` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x402071` | No | No |  |
| `FUN_005fa13d` | `—` | `0x5fa13d` | `0x402074` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fa138` | FUN_005fa130 | — | UNCONDITIONAL_CALL | Yes | Yes |
