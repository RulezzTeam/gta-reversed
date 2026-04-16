# Function: `thunk_FUN_00563f5b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4075bf` |
| **Signature** | `undefined thunk_FUN_00563f5b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00563f5b` @ `0x563f5b` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4075bf\n0x4075c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4075bf | 0x4075c4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563f5b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00563f5b["thunk_FUN_00563f5b"]
    FUN_00563f40_caller["FUN_00563f40"]
    FUN_00563f40_caller --> thunk_FUN_00563f5b
    FUN_00563f5b_callee["FUN_00563f5b"]
    thunk_FUN_00563f5b -->|"call"| FUN_00563f5b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00563f40` | `—` | `0x563f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563f5b` | `—` | `0x563f5b` | `0x4075c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563f56` | FUN_00563f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ccb80` | — | thunk_FUN_00563f5b | — | READ | Yes | Yes |
