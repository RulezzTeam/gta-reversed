# Function: `FUN_0146824c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146824c` |
| **Signature** | `undefined FUN_0146824c(void)` |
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
    FUN_0146824c["FUN_0146824c"]
    FUN_0146153c_caller["FUN_0146153c"]
    FUN_0146153c_caller --> FUN_0146824c
    FUN_01462a7c_caller["FUN_01462a7c"]
    FUN_01462a7c_caller --> FUN_0146824c
    FUN_0145c04c_caller["FUN_0145c04c"]
    FUN_0145c04c_caller --> FUN_0146824c
    FUN_0145820c_caller["FUN_0145820c"]
    FUN_0145820c_caller --> FUN_0146824c
    FUN_014622ec_caller["FUN_014622ec"]
    FUN_014622ec_caller --> FUN_0146824c
    FUN_014583ac_caller["FUN_014583ac"]
    FUN_014583ac_caller --> FUN_0146824c
    FUN_0146132c_caller["FUN_0146132c"]
    FUN_0146132c_caller --> FUN_0146824c
    FUN_0146264c_caller["FUN_0146264c"]
    FUN_0146264c_caller --> FUN_0146824c
    copy_caller["copy"]
    copy_caller --> FUN_0146824c
    FUN_0145c52c_caller["FUN_0145c52c"]
    FUN_0145c52c_caller --> FUN_0146824c
    FUN_0145c42c_caller["FUN_0145c42c"]
    FUN_0145c42c_caller --> FUN_0146824c
    FUN_01468755_caller["FUN_01468755"]
    FUN_01468755_caller --> FUN_0146824c
    _realloc_caller["_realloc"]
    _realloc_caller --> FUN_0146824c
    FUN_01461b9c_caller["FUN_01461b9c"]
    FUN_01461b9c_caller --> FUN_0146824c
    FUN_01461f7c_caller["FUN_01461f7c"]
    FUN_01461f7c_caller --> FUN_0146824c
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> FUN_0146824c
    FUN_01463abc_caller["FUN_01463abc"]
    FUN_01463abc_caller --> FUN_0146824c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146153c` | `—` | `0x146153c` |
| `FUN_01462a7c` | `—` | `0x1462a7c` |
| `FUN_0145c04c` | `—` | `0x145c04c` |
| `FUN_0145820c` | `—` | `0x145820c` |
| `FUN_014622ec` | `—` | `0x14622ec` |
| `FUN_014583ac` | `—` | `0x14583ac` |
| `FUN_0146132c` | `—` | `0x146132c` |
| `FUN_0146264c` | `—` | `0x146264c` |
| `copy` | `std::char_traits<char>` | `0x145b15c` |
| `FUN_0145c52c` | `—` | `0x145c52c` |
| `FUN_0145c42c` | `—` | `0x145c42c` |
| `FUN_01468755` | `—` | `0x1468755` |
| `_realloc` | `—` | `0x146e396` |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_01461f7c` | `—` | `0x1461f7c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `FUN_01465aac` | `—` | `0x1465aac` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146197c` | `—` | `0x146197c` |
| `FUN_0145f71c` | `—` | `0x145f71c` |
