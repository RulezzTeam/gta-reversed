# Function: `thunk_FUN_00401fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450e90` |
| **Signature** | `undefined thunk_FUN_00401fd8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401fd8` @ `0x401fd8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x450e91\n0x450e91"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450e91 | 0x450e91 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401fd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401fd8["thunk_FUN_00401fd8"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> thunk_FUN_00401fd8
    FUN_00401fd8_callee["FUN_00401fd8"]
    thunk_FUN_00401fd8 -->|"call"| FUN_00401fd8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401fd8` | `—` | `0x401fd8` | `0x450e91` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59561c` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59564f` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5956a3` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59578e` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59584f` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595a23` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595adf` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ca1` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595d5d` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595f13` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595fca` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
