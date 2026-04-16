# Function: `thunk_FUN_01566460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a120` |
| **Signature** | `undefined thunk_FUN_01566460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566460` @ `0x1566460` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40a120\n0x1566487"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a120 | 0x1566487 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566460["thunk_FUN_01566460"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> thunk_FUN_01566460
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> thunk_FUN_01566460
    FUN_004d5c10_caller["FUN_004d5c10"]
    FUN_004d5c10_caller --> thunk_FUN_01566460
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01566460 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01566460 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01566460 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_004d5c10` | `—` | `0x4d5c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x1566467` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x1566473` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156647f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5c1e` | FUN_004d5c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5affe0` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba28a` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566460` | FUN_01566460 | thunk_FUN_01566460 | — | UNCONDITIONAL_JUMP | No | Yes |
