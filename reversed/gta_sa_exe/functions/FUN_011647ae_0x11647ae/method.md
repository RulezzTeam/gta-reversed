# Function: `FUN_011647ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11647ae` |
| **Signature** | `undefined FUN_011647ae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x11647ae\n0x11647b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11647ae | 0x11647b0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011647ae["FUN_011647ae"]
    __87except_caller["__87except"]
    __87except_caller --> FUN_011647ae
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> FUN_011647ae
    ___libm_error_support_caller["___libm_error_support"]
    ___libm_error_support_caller --> FUN_011647ae
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__87except` | `—` | `0x11647b1` |
| `__umatherr` | `—` | `0x116204d` |
| `___libm_error_support` | `—` | `0x11648a9` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164884` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11620ac` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11649c3` | ___libm_error_support | — | COMPUTED_CALL | Yes | Yes |
| `0x1164a7e` | ___libm_error_support | — | COMPUTED_CALL | Yes | Yes |
| `0x1164b10` | ___libm_error_support | — | COMPUTED_CALL | Yes | Yes |
| `0x14cb574` | — | — | DATA | No | Yes |
