# Function: `thunk_FUN_0067de15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67de10` |
| **Signature** | `undefined thunk_FUN_0067de15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0067de15` @ `0x67de15` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4022e7\n0x67de10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4022e7 | 0x67de10 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67de15, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0067de15["thunk_FUN_0067de15"]
    FUN_0067fd36_caller["FUN_0067fd36"]
    FUN_0067fd36_caller --> thunk_FUN_0067de15
    FUN_0067de15_callee["FUN_0067de15"]
    thunk_FUN_0067de15 -->|"call"| FUN_0067de15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067fd36` | `—` | `0x67fd36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0067de15` | `—` | `0x67de15` | `0x4022ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67ff9d` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ffcd` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fffd` | FUN_0067fd36 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4022e7` | thunk_FUN_0067de15 | thunk_FUN_0067de15 | — | UNCONDITIONAL_JUMP | No | Yes |
