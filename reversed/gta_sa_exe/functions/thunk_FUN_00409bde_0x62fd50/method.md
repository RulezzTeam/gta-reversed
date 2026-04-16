# Function: `thunk_FUN_00409bde`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fd50` |
| **Signature** | `undefined thunk_FUN_00409bde(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409bde` @ `0x409bde` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x62fd51\n0x62fd51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fd51 | 0x62fd51 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409bde, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409bde["thunk_FUN_00409bde"]
    FUN_00637850_caller["FUN_00637850"]
    FUN_00637850_caller --> thunk_FUN_00409bde
    FUN_006377b0_caller["FUN_006377b0"]
    FUN_006377b0_caller --> thunk_FUN_00409bde
    FUN_00409bde_callee["FUN_00409bde"]
    thunk_FUN_00409bde -->|"call"| FUN_00409bde_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637850` | `—` | `0x637850` |
| `FUN_006377b0` | `—` | `0x6377b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409bde` | `—` | `0x409bde` | `0x62fd51` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637820` | FUN_006377b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637832` | FUN_006377b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63788d` | FUN_00637850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63789f` | FUN_00637850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6378b5` | FUN_00637850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637736` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637786` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63779c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
