# Function: `thunk_FUN_00406b2a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9d70` |
| **Signature** | `undefined thunk_FUN_00406b2a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00406b2a` @ `0x406b2a` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x406b2a\n0x6e9d70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406b2a | 0x6e9d70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e9d75, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00406b2a["thunk_FUN_00406b2a"]
    FUN_006eb710_caller["FUN_006eb710"]
    FUN_006eb710_caller --> thunk_FUN_00406b2a
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_00406b2a
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_00406b2a
    FUN_006e9d75_callee["FUN_006e9d75"]
    thunk_FUN_00406b2a -->|"call"| FUN_006e9d75_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eb710` | `—` | `0x6eb710` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e9d75` | `—` | `0x6e9d75` | `0x406b39` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44079d` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb72e` | FUN_006eb710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4423a2` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x406b2a` | FUN_00406b2a | thunk_FUN_00406b2a | — | UNCONDITIONAL_JUMP | No | Yes |
