# Function: `FUN_014b0fec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0fec` |
| **Signature** | `undefined FUN_014b0fec(void)` |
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
    FUN_014b0fec["FUN_014b0fec"]
    ___sbh_free_block_caller["___sbh_free_block"]
    ___sbh_free_block_caller --> FUN_014b0fec
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FUN_014b0fec
    FUN_014ab97c_caller["FUN_014ab97c"]
    FUN_014ab97c_caller --> FUN_014b0fec
    move_caller["move"]
    move_caller --> FUN_014b0fec
    FUN_014ab8dc_caller["FUN_014ab8dc"]
    FUN_014ab8dc_caller --> FUN_014b0fec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_free_block` | `—` | `0x14b231e` |
| `BuildCatchObject` | `—` | `0x14b3b34` |
| `FUN_014ab97c` | `—` | `0x14ab97c` |
| `move` | `std::char_traits<char>` | `0x14ab0ec` |
| `FUN_014ab8dc` | `—` | `0x14ab8dc` |
