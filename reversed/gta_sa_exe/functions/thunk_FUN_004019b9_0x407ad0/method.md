# Function: `thunk_FUN_004019b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ad0` |
| **Signature** | `undefined thunk_FUN_004019b9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004019b9` @ `0x4019b9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4019b9\n0x407ad0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4019b9 | 0x407ad0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407ad5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004019b9["thunk_FUN_004019b9"]
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> thunk_FUN_004019b9
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> thunk_FUN_004019b9
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_004019b9
    FUN_00407ad5_callee["FUN_00407ad5"]
    thunk_FUN_004019b9 -->|"call"| FUN_00407ad5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_0040cba0` | `—` | `0x40cba0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407ad5` | `—` | `0x407ad5` | `0x4019c9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ca4d` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d0d9` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc26` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401bce` | FUN_00401bc5 | — | READ | No | Yes |
| `0x40203a` | FUN_00402033 | — | READ | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4019b9` | FUN_004019b9 | thunk_FUN_004019b9 | — | UNCONDITIONAL_JUMP | No | Yes |
