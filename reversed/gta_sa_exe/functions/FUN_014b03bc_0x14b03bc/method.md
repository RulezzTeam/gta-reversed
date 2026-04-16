# Function: `FUN_014b03bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b03bc` |
| **Signature** | `undefined FUN_014b03bc(void)` |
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
    FUN_014b03bc["FUN_014b03bc"]
    FUN_014a9ffc_caller["FUN_014a9ffc"]
    FUN_014a9ffc_caller --> FUN_014b03bc
    FUN_014a9f2c_caller["FUN_014a9f2c"]
    FUN_014a9f2c_caller --> FUN_014b03bc
    FUN_014aa12c_caller["FUN_014aa12c"]
    FUN_014aa12c_caller --> FUN_014b03bc
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> FUN_014b03bc
    FUN_014aba5c_caller["FUN_014aba5c"]
    FUN_014aba5c_caller --> FUN_014b03bc
    FUN_014aa40c_caller["FUN_014aa40c"]
    FUN_014aa40c_caller --> FUN_014b03bc
    FUN_014af3fc_caller["FUN_014af3fc"]
    FUN_014af3fc_caller --> FUN_014b03bc
    copy_caller["copy"]
    copy_caller --> FUN_014b03bc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9ffc` | `—` | `0x14a9ffc` |
| `FUN_014a9f2c` | `—` | `0x14a9f2c` |
| `FUN_014aa12c` | `—` | `0x14aa12c` |
| `FUN_014a86ac` | `—` | `0x14a86ac` |
| `FUN_014aba5c` | `—` | `0x14aba5c` |
| `FUN_014aa40c` | `—` | `0x14aa40c` |
| `FUN_014af3fc` | `—` | `0x14af3fc` |
| `copy` | `std::char_traits<char>` | `0x14aaf8c` |
