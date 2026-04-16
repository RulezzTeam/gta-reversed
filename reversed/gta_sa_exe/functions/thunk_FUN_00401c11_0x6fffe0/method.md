# Function: `thunk_FUN_00401c11`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fffe0` |
| **Signature** | `undefined thunk_FUN_00401c11(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401c11` @ `0x401c11` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401c11\n0x6fffe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401c11 | 0x6fffe0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fffe5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401c11["thunk_FUN_00401c11"]
    FUN_006fffe5_callee["FUN_006fffe5"]
    thunk_FUN_00401c11 -->|"call"| FUN_006fffe5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fffe5` | `—` | `0x6fffe5` | `0x401c21` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553382` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5533f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401c11` | FUN_00401c11 | thunk_FUN_00401c11 | — | UNCONDITIONAL_JUMP | No | Yes |
