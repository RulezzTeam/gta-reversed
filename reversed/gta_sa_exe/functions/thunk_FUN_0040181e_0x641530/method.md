# Function: `thunk_FUN_0040181e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641530` |
| **Signature** | `undefined thunk_FUN_0040181e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040181e` @ `0x40181e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641531\n0x641531"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641531 | 0x641531 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40181e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040181e["thunk_FUN_0040181e"]
    FUN_006421b0_caller["FUN_006421b0"]
    FUN_006421b0_caller --> thunk_FUN_0040181e
    FUN_0040181e_callee["FUN_0040181e"]
    thunk_FUN_0040181e -->|"call"| FUN_0040181e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006421b0` | `—` | `0x6421b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040181e` | `—` | `0x40181e` | `0x641531` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642214` | FUN_006421b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641aaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641b3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641b5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ce7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641f74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641dab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641e34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641e68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641eb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641f3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641f5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
