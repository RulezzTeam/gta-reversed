# Function: `_AtlVerifyStackAvailable`

> **Qualified Name:** `ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484edc` |
| **Signature** | `bool _AtlVerifyStackAvailable(ulong param_1)` |
| **Return Type** | `bool` |
| **Namespace** | `ATL::_ATL_SAFE_ALLOCA_IMPL` |
| **Class** | `_ATL_SAFE_ALLOCA_IMPL` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 bool __cdecl ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(unsigned long)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1484edc\n0x1484f73"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484edc | 0x1484f73 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    _AtlVerifyStackAvailable["_AtlVerifyStackAvailable"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> _AtlVerifyStackAvailable
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> _AtlVerifyStackAvailable
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> _AtlVerifyStackAvailable
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> _AtlVerifyStackAvailable
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> _AtlVerifyStackAvailable
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> _AtlVerifyStackAvailable
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> _AtlVerifyStackAvailable
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> _AtlVerifyStackAvailable
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> _AtlVerifyStackAvailable
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> _AtlVerifyStackAvailable
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> _AtlVerifyStackAvailable
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> _AtlVerifyStackAvailable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `__chkstk` | `—` | `0x148de9c` | No | No |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484c46` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14852f2` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485611` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485765` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a01` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486441` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487400` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148855f` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488e8b` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488fd7` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148914f` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b296` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b4dc` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b6ab` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b733` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b88b` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b913` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `_ATL_SAFE_ALLOCA_IMPL`

```mermaid
classDiagram
    class _ATL_SAFE_ALLOCA_IMPL {
        _AtlVerifyStackAvailable()
    }
    note "No inheritance relations found"
```

