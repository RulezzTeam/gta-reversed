# Function: `thunk_FUN_0058d12f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409704` |
| **Signature** | `undefined thunk_FUN_0058d12f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0058d12f` @ `0x58d12f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x409704\n0x409709"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409704 | 0x409709 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58d12f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0058d12f["thunk_FUN_0058d12f"]
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> thunk_FUN_0058d12f
    FUN_0058d12f_callee["FUN_0058d12f"]
    thunk_FUN_0058d12f -->|"call"| FUN_0058d12f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058cc80` | `—` | `0x58cc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0058d12f` | `—` | `0x58d12f` | `0x409709` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58d12a` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaad40` | — | thunk_FUN_0058d12f | — | READ | Yes | Yes |
