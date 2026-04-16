# Function: `FUN_00402134`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402134` |
| **Signature** | `undefined FUN_00402134(void)` |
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
    BB0["Block 0\n0x402134\n0x402147"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402134 | 0x402147 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4b10c7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402134["FUN_00402134"]
    FUN_004b10c0_caller["FUN_004b10c0"]
    FUN_004b10c0_caller --> FUN_00402134
    None_callee[""]
    FUN_00402134 -->|"call"| None_callee
    None_callee[""]
    FUN_00402134 -->|"call"| None_callee
    FUN_004b10c7_callee["FUN_004b10c7"]
    FUN_00402134 -->|"call"| FUN_004b10c7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b10c0` | `—` | `0x4b10c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x402144` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x402144` | No | No |  |
| `FUN_004b10c7` | `—` | `0x4b10c7` | `0x402147` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b10c2` | FUN_004b10c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
