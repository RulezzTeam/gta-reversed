# Function: `FUN_0040a288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a288` |
| **Signature** | `undefined FUN_0040a288(void)` |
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
    BB0["Block 0\n0x40a288\n0x40a29a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a288 | 0x40a29a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cb736, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a288["FUN_0040a288"]
    thunk_FUN_0040a288_caller["thunk_FUN_0040a288"]
    thunk_FUN_0040a288_caller --> FUN_0040a288
    FUN_004cb736_callee["FUN_004cb736"]
    FUN_0040a288 -->|"call"| FUN_004cb736_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040a288` | `—` | `0x4cb730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cb736` | `—` | `0x4cb736` | `0x40a29a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb731` | thunk_FUN_0040a288 | — | UNCONDITIONAL_CALL | Yes | Yes |
