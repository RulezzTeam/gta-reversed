# Function: `thunk_FUN_00401a13`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9de0` |
| **Signature** | `undefined thunk_FUN_00401a13(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401a13` @ `0x401a13` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401a13\n0x6f9de0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401a13 | 0x6f9de0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f9de5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401a13["thunk_FUN_00401a13"]
    FUN_005dbae0_caller["FUN_005dbae0"]
    FUN_005dbae0_caller --> thunk_FUN_00401a13
    FUN_005dc290_caller["FUN_005dc290"]
    FUN_005dc290_caller --> thunk_FUN_00401a13
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> thunk_FUN_00401a13
    FUN_005db6d0_caller["FUN_005db6d0"]
    FUN_005db6d0_caller --> thunk_FUN_00401a13
    FUN_006f9de5_callee["FUN_006f9de5"]
    thunk_FUN_00401a13 -->|"call"| FUN_006f9de5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dbae0` | `—` | `0x5dbae0` |
| `FUN_005dc290` | `—` | `0x5dc290` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_005db6d0` | `—` | `0x5db6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f9de5` | `—` | `0x6f9de5` | `0x401a18` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db75a` | FUN_005db6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd476` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc412` | FUN_005dc290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbbd4` | FUN_005dbae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401a13` | FUN_00401a13 | thunk_FUN_00401a13 | — | UNCONDITIONAL_JUMP | No | Yes |
