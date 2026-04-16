# Function: `FUN_004011cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4011cd` |
| **Signature** | `undefined FUN_004011cd(void)` |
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
    BB0["Block 0\n0x4011cd\n0x4011d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4011cd | 0x4011d3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5cf6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004011cd["FUN_004011cd"]
    thunk_FUN_004011cd_caller["thunk_FUN_004011cd"]
    thunk_FUN_004011cd_caller --> FUN_004011cd
    FUN_006d5cf6_callee["FUN_006d5cf6"]
    FUN_004011cd -->|"call"| FUN_006d5cf6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5cf6` | `—` | `0x6d5cf6` | `0x4011d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d5cf1` | thunk_FUN_004011cd | — | UNCONDITIONAL_CALL | Yes | Yes |
