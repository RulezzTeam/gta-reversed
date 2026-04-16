# Function: `thunk_FUN_004015e5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f970` |
| **Signature** | `undefined thunk_FUN_004015e5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004015e5` @ `0x4015e5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4015e5\n0x49f970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4015e5 | 0x49f970 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49f975, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004015e5["thunk_FUN_004015e5"]
    FUN_0071aa10_caller["FUN_0071aa10"]
    FUN_0071aa10_caller --> thunk_FUN_004015e5
    FUN_0049f975_callee["FUN_0049f975"]
    thunk_FUN_004015e5 -->|"call"| FUN_0049f975_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071aa10` | `—` | `0x71aa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049f975` | `—` | `0x49f975` | `0x4015f6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71abeb` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ac24` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ac5d` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ac96` | FUN_0071aa10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4015e5` | FUN_004015e5 | thunk_FUN_004015e5 | — | UNCONDITIONAL_JUMP | No | Yes |
