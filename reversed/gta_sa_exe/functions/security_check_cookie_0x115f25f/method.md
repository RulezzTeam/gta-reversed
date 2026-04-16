# Function: `__security_check_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f25f` |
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
    BB0["Block 0\n0x115f25f\n0x115f265"]
    BB1["Block 1\n0x115f268\n0x115f268"]
    BB2["Block 2\n0x115f267\n0x115f267"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115f25f | 0x115f265 | 0 | 2 |
| 1 | 0x115f268 | 0x115f268 | 1 | 0 |
| 2 | 0x115f267 | 0x115f267 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115f22e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __security_check_cookie["__security_check_cookie"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __security_check_cookie
    __input_caller["__input"]
    __input_caller --> __security_check_cookie
    __woutput_caller["__woutput"]
    __woutput_caller --> __security_check_cookie
    ___ld12mul_caller["___ld12mul"]
    ___ld12mul_caller --> __security_check_cookie
    __write_caller["__write"]
    __write_caller --> __security_check_cookie
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __security_check_cookie
    ___libm_error_support_caller["___libm_error_support"]
    ___libm_error_support_caller --> __security_check_cookie
    ___mtold12_caller["___mtold12"]
    ___mtold12_caller --> __security_check_cookie
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> __security_check_cookie
    ___sse2_available_init_caller["___sse2_available_init"]
    ___sse2_available_init_caller --> __security_check_cookie
    FUN_01165f11_caller["FUN_01165f11"]
    FUN_01165f11_caller --> __security_check_cookie
    _wcstombs_caller["_wcstombs"]
    _wcstombs_caller --> __security_check_cookie
    __assert_caller["__assert"]
    __assert_caller --> __security_check_cookie
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __security_check_cookie
    __except1_caller["__except1"]
    __except1_caller --> __security_check_cookie
    __87except_caller["__87except"]
    __87except_caller --> __security_check_cookie
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> __security_check_cookie
    report_failure_callee["report_failure"]
    __security_check_cookie -->|"call"| report_failure_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `__input` | `—` | `0x12ac1ed` |
| `__woutput` | `—` | `0x12ab790` |
| `___ld12mul` | `—` | `0x1166755` |
| `__write` | `—` | `0x11610de` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `___libm_error_support` | `—` | `0x11648a9` |
| `___mtold12` | `—` | `0x1165e33` |
| `$I10_OUTPUT` | `—` | `0x1166398` |
| `___sse2_available_init` | `—` | `0x11627c1` |
| `FUN_01165f11` | `—` | `0x1165f11` |
| `_wcstombs` | `—` | `0x115b6ab` |
| `__assert` | `—` | `0x12aa950` |
| `___convertcp` | `—` | `0x11637df` |
| `__except1` | `—` | `0x116213f` |
| `__87except` | `—` | `0x11647b1` |
| `__setmbcp` | `—` | `0x1163598` |
| `FID_conflict:__atodbl` | `—` | `0x116441e` |
| `FID_conflict:__atodbl` | `—` | `0x116445b` |
| `___ansicp` | `—` | `0x116379c` |
| `__chsize` | `—` | `0x1165bfd` |
| `_fputwc` | `—` | `0x12ad1ca` |
| `___multtenpow12` | `—` | `0x1166987` |
| `__fltout` | `—` | `0x11645c9` |
| `__output` | `—` | `0x115de75` |
| `setSBUpLow` | `—` | `0x116340c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `report_failure` | `—` | `0x115f22e` | `0x115f268` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115e642` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11612c1` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11637d8` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116399d` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165d52` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115b7c1` | _wcstombs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf93` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116489d` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11621ee` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164b2e` | ___libm_error_support | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115feeb` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163777` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163591` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164454` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164491` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166361` | FUN_01165f11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165f0a` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a06` | ___multtenpow12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166980` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164634` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11665f9` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1162886` | ___sse2_available_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aacd8` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad049` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad959` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad295` | _fputwc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cafb0` | — | __security_check_cookie | — | READ | Yes | Yes |
