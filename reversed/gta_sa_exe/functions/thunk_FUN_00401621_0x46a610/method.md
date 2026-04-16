# Function: `thunk_FUN_00401621`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a610` |
| **Signature** | `undefined thunk_FUN_00401621(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401621` @ `0x401621` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46a611\n0x46a611"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a611 | 0x46a611 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401621, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401621["thunk_FUN_00401621"]
    Unwind_00837e58_caller["Unwind@00837e58"]
    Unwind_00837e58_caller --> thunk_FUN_00401621
    Unwind_0083e288_caller["Unwind@0083e288"]
    Unwind_0083e288_caller --> thunk_FUN_00401621
    Unwind_00837e38_caller["Unwind@00837e38"]
    Unwind_00837e38_caller --> thunk_FUN_00401621
    FUN_00401621_callee["FUN_00401621"]
    thunk_FUN_00401621 -->|"call"| FUN_00401621_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00837e58` | `—` | `0x837e58` |
| `Unwind@0083e288` | `—` | `0x83e288` |
| `Unwind@00837e38` | `—` | `0x837e38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401621` | `—` | `0x401621` | `0x46a611` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837e3e` | Unwind@00837e38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837e5e` | Unwind@00837e58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e28b` | Unwind@0083e288 | — | UNCONDITIONAL_CALL | Yes | Yes |
