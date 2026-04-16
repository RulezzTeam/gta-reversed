# Function: `thunk_FUN_004011b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4413c0` |
| **Signature** | `undefined thunk_FUN_004011b9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004011b9` @ `0x4011b9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4011b9\n0x4413c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4011b9 | 0x4413c0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4413c5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004011b9["thunk_FUN_004011b9"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> thunk_FUN_004011b9
    FUN_004413c5_callee["FUN_004413c5"]
    thunk_FUN_004011b9 -->|"call"| FUN_004413c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004413c5` | `—` | `0x4413c5` | `0x4011c8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442fc5` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443370` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44361b` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4011b9` | FUN_004011b9 | thunk_FUN_004011b9 | — | UNCONDITIONAL_JUMP | No | Yes |
