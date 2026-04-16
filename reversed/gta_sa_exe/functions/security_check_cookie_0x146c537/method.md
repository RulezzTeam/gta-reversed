# Function: `__security_check_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c537` |
| **Signature** | `void __security_check_cookie(uintptr_t _StackCookie)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x146c537\n0x146c53d"]
    BB1["Block 1\n0x146c540\n0x146c540"]
    BB2["Block 2\n0x146c53f\n0x146c53f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c537 | 0x146c53d | 0 | 2 |
| 1 | 0x146c540 | 0x146c540 | 1 | 0 |
| 2 | 0x146c53f | 0x146c53f | 1 | 0 |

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
| call_arg | callee: (ram, 0x146c506, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __security_check_cookie["__security_check_cookie"]
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> __security_check_cookie
    __findnext_caller["__findnext"]
    __findnext_caller --> __security_check_cookie
    ___multtenpow12_caller["___multtenpow12"]
    ___multtenpow12_caller --> __security_check_cookie
    __chsize_caller["__chsize"]
    __chsize_caller --> __security_check_cookie
    ___ansicp_caller["___ansicp"]
    ___ansicp_caller --> __security_check_cookie
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __security_check_cookie
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __security_check_cookie
    FUN_01470892_caller["FUN_01470892"]
    FUN_01470892_caller --> __security_check_cookie
    FID_conflict___atodbl_caller["FID_conflict:__atodbl"]
    FID_conflict___atodbl_caller --> __security_check_cookie
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> __security_check_cookie
    __fltout_caller["__fltout"]
    __fltout_caller --> __security_check_cookie
    ___mtold12_caller["___mtold12"]
    ___mtold12_caller --> __security_check_cookie
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __security_check_cookie
    __findfirst_caller["__findfirst"]
    __findfirst_caller --> __security_check_cookie
    FUN_0146a49b_caller["FUN_0146a49b"]
    FUN_0146a49b_caller --> __security_check_cookie
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> __security_check_cookie
    __write_caller["__write"]
    __write_caller --> __security_check_cookie
    report_failure_callee["report_failure"]
    __security_check_cookie -->|"call"| report_failure_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `$I10_OUTPUT` | `—` | `0x1470d19` |
| `__findnext` | `—` | `0x1468f36` |
| `___multtenpow12` | `—` | `0x147132a` |
| `__chsize` | `—` | `0x147039b` |
| `___ansicp` | `—` | `0x146eb9a` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `FUN_01470892` | `—` | `0x1470892` |
| `FID_conflict:__atodbl` | `—` | `0x147000b` |
| `__setmbcp` | `—` | `0x146fae3` |
| `__fltout` | `—` | `0x14701b6` |
| `___mtold12` | `—` | `0x14707b4` |
| `___convertcp` | `—` | `0x146ebdd` |
| `__findfirst` | `—` | `0x1468e5c` |
| `FUN_0146a49b` | `—` | `0x146a49b` |
| `setSBUpLow` | `—` | `0x146f957` |
| `__write` | `—` | `0x146b8fc` |
| `___ld12mul` | `—` | `0x14710f8` |
| `FID_conflict:__atodbl` | `—` | `0x1470048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `report_failure` | `—` | `0x146c506` | `0x146c540` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ebd6` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ed9b` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468f2f` | __findfirst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469004` | __findnext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ac68` | FUN_0146a49b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146badf` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14704f0` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471745` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c71a` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fcc2` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fadc` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470041` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147007e` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470ce2` | FUN_01470892 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147088b` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14713a9` | ___multtenpow12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471323` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470221` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470f7a` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x425774` | FUN_00425440 | __security_check_cookie | — | READ | Yes | Yes |
