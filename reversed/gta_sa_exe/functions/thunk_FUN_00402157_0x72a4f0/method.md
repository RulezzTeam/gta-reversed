# Function: `thunk_FUN_00402157`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a4f0` |
| **Signature** | `undefined thunk_FUN_00402157(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402157` @ `0x402157` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x402157\n0x72a4f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402157 | 0x72a4f0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72a4f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402157["thunk_FUN_00402157"]
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> thunk_FUN_00402157
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> thunk_FUN_00402157
    FUN_0072a4f5_callee["FUN_0072a4f5"]
    thunk_FUN_00402157 -->|"call"| FUN_0072a4f5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_00439236` | `—` | `0x439236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072a4f5` | `—` | `0x72a4f5` | `0x40215c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d46f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439347` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439862` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439572` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x402157` | FUN_00402157 | thunk_FUN_00402157 | — | UNCONDITIONAL_JUMP | No | Yes |
