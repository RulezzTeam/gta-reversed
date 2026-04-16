# Function: `__security_check_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82aad4` |
| **Signature** | `void __security_check_cookie(uintptr_t _StackCookie)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `security_check_cookie` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _StackCookie | typedef uintptr_t uint | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82aad4\n0x82aada"]
    BB1["Block 1\n0x82aadd\n0x82aadd"]
    BB2["Block 2\n0x82aadc\n0x82aadc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82aad4 | 0x82aada | 0 | 2 |
| 1 | 0x82aadd | 0x82aadd | 1 | 0 |
| 2 | 0x82aadc | 0x82aadc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_StackCookie` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _StackCookie | typedef uintptr_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82aaa3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __security_check_cookie["__security_check_cookie"]
    FUN_0082567c_caller["FUN_0082567c"]
    FUN_0082567c_caller --> __security_check_cookie
    FUN_00826d59_caller["FUN_00826d59"]
    FUN_00826d59_caller --> __security_check_cookie
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> __security_check_cookie
    lpLocaleEnumProc_00830b60_caller["lpLocaleEnumProc_00830b60"]
    lpLocaleEnumProc_00830b60_caller --> __security_check_cookie
    FUN_008363d3_caller["FUN_008363d3"]
    FUN_008363d3_caller --> __security_check_cookie
    lpLocaleEnumProc_0083082f_caller["lpLocaleEnumProc_0083082f"]
    lpLocaleEnumProc_0083082f_caller --> __security_check_cookie
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> __security_check_cookie
    FUN_00832f9d_caller["FUN_00832f9d"]
    FUN_00832f9d_caller --> __security_check_cookie
    FUN_00836da3_caller["FUN_00836da3"]
    FUN_00836da3_caller --> __security_check_cookie
    FUN_00826c49_caller["FUN_00826c49"]
    FUN_00826c49_caller --> __security_check_cookie
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> __security_check_cookie
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> __security_check_cookie
    FUN_0082244b_caller["FUN_0082244b"]
    FUN_0082244b_caller --> __security_check_cookie
    FUN_008346e2_caller["FUN_008346e2"]
    FUN_008346e2_caller --> __security_check_cookie
    FUN_0083660b_caller["FUN_0083660b"]
    FUN_0083660b_caller --> __security_check_cookie
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> __security_check_cookie
    FUN_00832e1c_caller["FUN_00832e1c"]
    FUN_00832e1c_caller --> __security_check_cookie
    report_failure_callee["report_failure"]
    __security_check_cookie -->|"call"| report_failure_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` |
| `FUN_00826d59` | `—` | `0x826d59` |
| `FUN_0082589a` | `—` | `0x82589a` |
| `lpLocaleEnumProc_00830b60` | `—` | `0x830b60` |
| `FUN_008363d3` | `—` | `0x8363d3` |
| `lpLocaleEnumProc_0083082f` | `—` | `0x83082f` |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `FUN_00832f9d` | `—` | `0x832f9d` |
| `FUN_00836da3` | `—` | `0x836da3` |
| `FUN_00826c49` | `—` | `0x826c49` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_0083365f` | `—` | `0x83365f` |
| `FUN_0082244b` | `—` | `0x82244b` |
| `FUN_008346e2` | `—` | `0x8346e2` |
| `FUN_0083660b` | `—` | `0x83660b` |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_00832e1c` | `—` | `0x832e1c` |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_00835f6d` | `—` | `0x835f6d` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_00825550` | `—` | `0x825550` |
| `FUN_00835996` | `—` | `0x835996` |
| `FUN_00832ca8` | `—` | `0x832ca8` |
| `FUN_00826dc1` | `—` | `0x826dc1` |
| `FUN_00834513` | `—` | `0x834513` |
| `FUN_00830660` | `—` | `0x830660` |
| `FUN_00830380` | `—` | `0x830380` |
| `FUN_00836f1e` | `—` | `0x836f1e` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `FUN_00832c21` | `—` | `0x832c21` |
| `FUN_008308c9` | `—` | `0x8308c9` |
| `FUN_008344ca` | `—` | `0x8344ca` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `FUN_0083319e` | `—` | `0x83319e` |
| `FUN_0082872c` | `—` | `0x82872c` |
| `FUN_00835e89` | `—` | `0x835e89` |
| `FUN_00832c64` | `—` | `0x832c64` |
| `FUN_0082bf62` | `—` | `0x82bf62` |
| `FUN_0082b6c2` | `—` | `0x82b6c2` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |
| `FUN_00834b1c` | `—` | `0x834b1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `report_failure` | `—` | `0x82aaa3` | `0x82aadd` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d68d` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83450c` | FUN_008344ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8346d7` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8286b9` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b860` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836fb3` | FUN_00836f1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8224ff` | FUN_0082244b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8289b9` | FUN_0082872c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829b71` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e7b4` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83332d` | FUN_0083319e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833128` | FUN_00832f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833751` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836335` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836de9` | FUN_00836da3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bff6` | FUN_0082bf62 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834ae5` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835f66` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836690` | FUN_0083660b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836604` | FUN_008363d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834f09` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8259e0` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825672` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825890` | FUN_0082567c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8306d5` | FUN_00830660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e883` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832c5d` | FUN_00832c21 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832ce4` | FUN_00832ca8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826cb6` | FUN_00826c49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832e85` | FUN_00832e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8361d4` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826dba` | FUN_00826d59 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826e5a` | FUN_00826dc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a58` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83053c` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8308c0` | lpLocaleEnumProc_0083082f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830939` | FUN_008308c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830b57` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830c28` | lpLocaleEnumProc_00830b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832ca1` | FUN_00832c64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834b67` | FUN_00834b1c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e31bc` | — | __security_check_cookie | — | READ | Yes | Yes |
