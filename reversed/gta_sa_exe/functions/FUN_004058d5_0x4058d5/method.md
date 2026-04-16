# Function: `FUN_004058d5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4058d5` |
| **Signature** | `undefined FUN_004058d5(void)` |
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
    BB0["Block 0\n0x4058d5\n0x4058e9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4058d5 | 0x4058e9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45d436, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004058d5["FUN_004058d5"]
    thunk_FUN_004058d5_caller["thunk_FUN_004058d5"]
    thunk_FUN_004058d5_caller --> FUN_004058d5
    FUN_0045d436_callee["FUN_0045d436"]
    FUN_004058d5 -->|"call"| FUN_0045d436_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004058d5` | `—` | `0x45d430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045d436` | `—` | `0x45d436` | `0x4058e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45d431` | thunk_FUN_004058d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
