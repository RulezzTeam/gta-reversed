# Function: `FUN_014691dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14691dc` |
| **Signature** | `undefined FUN_014691dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Call Graph

```mermaid
flowchart LR
    FUN_014691dc["FUN_014691dc"]
    __shift_caller["__shift"]
    __shift_caller --> FUN_014691dc
    __fptostr_caller["__fptostr"]
    __fptostr_caller --> FUN_014691dc
    move_caller["move"]
    move_caller --> FUN_014691dc
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FUN_014691dc
    ___sbh_free_block_caller["___sbh_free_block"]
    ___sbh_free_block_caller --> FUN_014691dc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__shift` | `—` | `0x146db6f` |
| `__fptostr` | `—` | `0x1470085` |
| `move` | `std::char_traits<char>` | `0x145b2bc` |
| `BuildCatchObject` | `—` | `0x146be1f` |
| `___sbh_free_block` | `—` | `0x146cf53` |
