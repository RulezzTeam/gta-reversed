# Function: `thunk_FUN_01565610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464d40` |
| **Signature** | `undefined thunk_FUN_01565610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565610` @ `0x1565610` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x464d40\n0x156561b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464d40 | 0x156561b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464c20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565610["thunk_FUN_01565610"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> thunk_FUN_01565610
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_01565610
    thunk_FUN_0156a2a0_callee["thunk_FUN_0156a2a0"]
    thunk_FUN_01565610 -->|"call"| thunk_FUN_0156a2a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a2a0` | `—` | `0x464c20` | `0x1565615` | No | Yes | FUN_0156a2a0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be88` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bcc4` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565610` | FUN_01565610 | thunk_FUN_01565610 | — | UNCONDITIONAL_JUMP | No | Yes |
