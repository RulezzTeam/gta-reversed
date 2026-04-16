# Function: `thunk_FUN_0043fdb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43fdb0` |
| **Signature** | `undefined thunk_FUN_0043fdb5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0043fdb5` @ `0x43fdb5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401236\n0x43fdb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401236 | 0x43fdb0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43fdb5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0043fdb5["thunk_FUN_0043fdb5"]
    FUN_0043fdb5_callee["FUN_0043fdb5"]
    thunk_FUN_0043fdb5 -->|"call"| FUN_0043fdb5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043fdb5` | `—` | `0x43fdb5` | `0x40123b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ff4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fecb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fedb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ffbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401236` | thunk_FUN_0043fdb5 | thunk_FUN_0043fdb5 | — | UNCONDITIONAL_JUMP | No | Yes |
