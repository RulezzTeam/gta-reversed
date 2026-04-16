# Function: `FUN_0040a216`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a216` |
| **Signature** | `undefined FUN_0040a216(void)` |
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
    BB0["Block 0\n0x40a216\n0x40a21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a216 | 0x40a21c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f5a36, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a216["FUN_0040a216"]
    thunk_FUN_0040a216_caller["thunk_FUN_0040a216"]
    thunk_FUN_0040a216_caller --> FUN_0040a216
    FUN_005f5a36_callee["FUN_005f5a36"]
    FUN_0040a216 -->|"call"| FUN_005f5a36_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040a216` | `—` | `0x5f5a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f5a36` | `—` | `0x5f5a36` | `0x40a21c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5a31` | thunk_FUN_0040a216 | — | UNCONDITIONAL_CALL | Yes | Yes |
