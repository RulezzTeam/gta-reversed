# Function: `FUN_014b174a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b174a` |
| **Signature** | `undefined FUN_014b174a(void)` |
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
    FUN_014b174a["FUN_014b174a"]
    _sprintf_caller["_sprintf"]
    _sprintf_caller --> FUN_014b174a
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> FUN_014b174a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sprintf` | `—` | `0x14b01fb` |
| `FID_conflict:_wprintf` | `—` | `0x14b0174` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__security_check_cookie` | `—` | `0x14b44ec` | No | No |
