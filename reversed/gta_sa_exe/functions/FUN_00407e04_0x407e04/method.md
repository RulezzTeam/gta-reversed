# Function: `FUN_00407e04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407e04` |
| **Signature** | `undefined FUN_00407e04(void)` |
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
    BB0["Block 0\n0x407e04\n0x407e0a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407e04 | 0x407e0a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517136, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407e04["FUN_00407e04"]
    thunk_FUN_00407e04_caller["thunk_FUN_00407e04"]
    thunk_FUN_00407e04_caller --> FUN_00407e04
    FUN_00517136_callee["FUN_00517136"]
    FUN_00407e04 -->|"call"| FUN_00517136_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00407e04` | `—` | `0x517130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00517136` | `—` | `0x517136` | `0x407e0a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x517131` | thunk_FUN_00407e04 | — | UNCONDITIONAL_CALL | Yes | Yes |
