# Function: `thunk_FUN_00407e04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517130` |
| **Signature** | `undefined thunk_FUN_00407e04(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00407e04` @ `0x407e04` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x517131\n0x517131"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517131 | 0x517131 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00407e04["thunk_FUN_00407e04"]
    FUN_0051c256_caller["FUN_0051c256"]
    FUN_0051c256_caller --> thunk_FUN_00407e04
    FUN_0051d100_caller["FUN_0051d100"]
    FUN_0051d100_caller --> thunk_FUN_00407e04
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> thunk_FUN_00407e04
    FUN_0051cc36_caller["FUN_0051cc36"]
    FUN_0051cc36_caller --> thunk_FUN_00407e04
    FUN_0051c760_caller["FUN_0051c760"]
    FUN_0051c760_caller --> thunk_FUN_00407e04
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> thunk_FUN_00407e04
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> thunk_FUN_00407e04
    FUN_00407e04_callee["FUN_00407e04"]
    thunk_FUN_00407e04 -->|"call"| FUN_00407e04_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051c256` | `—` | `0x51c256` |
| `FUN_0051d100` | `—` | `0x51d100` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_0051cc36` | `—` | `0x51cc36` |
| `FUN_0051c760` | `—` | `0x51c760` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_0051b126` | `—` | `0x51b126` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e04` | `—` | `0x407e04` | `0x517131` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a7ec` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b196` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b8ec` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c2d3` | FUN_0051c256 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c7d9` | FUN_0051c760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cca9` | FUN_0051cc36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d170` | FUN_0051d100 | — | UNCONDITIONAL_CALL | Yes | Yes |
