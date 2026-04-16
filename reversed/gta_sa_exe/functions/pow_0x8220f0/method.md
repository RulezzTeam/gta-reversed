# Function: `_pow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8220f0` |
| **Signature** | `double _pow(double _X, double _Y)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _pow

Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _X | double | stack[4] |
| 1 | _Y | double | stack[12] |

## Call Graph

```mermaid
flowchart LR
    _pow["_pow"]
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> _pow
    FUN_00747db0_caller["FUN_00747db0"]
    FUN_00747db0_caller --> _pow
    FUN_00803fe0_caller["FUN_00803fe0"]
    FUN_00803fe0_caller --> _pow
    FUN_007da080_caller["FUN_007da080"]
    FUN_007da080_caller --> _pow
    FUN_00703cc0_caller["FUN_00703cc0"]
    FUN_00703cc0_caller --> _pow
    FUN_007d61a0_caller["FUN_007d61a0"]
    FUN_007d61a0_caller --> _pow
    FUN_00747200_caller["FUN_00747200"]
    FUN_00747200_caller --> _pow
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_00747db0` | `—` | `0x747db0` |
| `FUN_00803fe0` | `—` | `0x803fe0` |
| `FUN_007da080` | `—` | `0x7da080` |
| `FUN_00703cc0` | `—` | `0x703cc0` |
| `FUN_007d61a0` | `—` | `0x7d61a0` |
| `FUN_00747200` | `—` | `0x747200` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__fload_withFB` | `—` | `0x828f35` | No | No |
| `FUN_00829b99` | `—` | `0x829b99` | No | No |
