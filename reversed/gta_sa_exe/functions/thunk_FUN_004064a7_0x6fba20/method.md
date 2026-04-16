# Function: `thunk_FUN_004064a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fba20` |
| **Signature** | `undefined thunk_FUN_004064a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004064a7` @ `0x4064a7` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4064a7\n0x6fba20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4064a7 | 0x6fba20 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fba25, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004064a7["thunk_FUN_004064a7"]
    FUN_006fbaa0_caller["FUN_006fbaa0"]
    FUN_006fbaa0_caller --> thunk_FUN_004064a7
    FUN_006fba25_callee["FUN_006fba25"]
    thunk_FUN_004064a7 -->|"call"| FUN_006fba25_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fbaa0` | `—` | `0x6fbaa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fba25` | `—` | `0x6fba25` | `0x4064ba` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fbbc5` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbbf3` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc21` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc4f` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fbc7d` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4064a7` | FUN_004064a7 | thunk_FUN_004064a7 | — | UNCONDITIONAL_JUMP | No | Yes |
