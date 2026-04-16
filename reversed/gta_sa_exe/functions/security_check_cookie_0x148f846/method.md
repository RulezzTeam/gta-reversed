# Function: `__security_check_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f846` |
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
    BB0["Block 0\n0x148f846\n0x148f84c"]
    BB1["Block 1\n0x148f84f\n0x148f84f"]
    BB2["Block 2\n0x148f84e\n0x148f84e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f846 | 0x148f84c | 0 | 2 |
| 1 | 0x148f84f | 0x148f84f | 1 | 0 |
| 2 | 0x148f84e | 0x148f84e | 1 | 0 |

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
| call_arg | callee: (ram, 0x148f815, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __security_check_cookie["__security_check_cookie"]
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> __security_check_cookie
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> __security_check_cookie
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __security_check_cookie
    __chsize_caller["__chsize"]
    __chsize_caller --> __security_check_cookie
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __security_check_cookie
    __write_caller["__write"]
    __write_caller --> __security_check_cookie
    ___ansicp_caller["___ansicp"]
    ___ansicp_caller --> __security_check_cookie
    report_failure_callee["report_failure"]
    __security_check_cookie -->|"call"| report_failure_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setmbcp` | `—` | `0x1492b05` |
| `setSBUpLow` | `—` | `0x1492979` |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `__chsize` | `—` | `0x1493d3c` |
| `___convertcp` | `—` | `0x1493ee4` |
| `__write` | `—` | `0x149251b` |
| `___ansicp` | `—` | `0x1493ea1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `report_failure` | `—` | `0x148f815` | `0x148f84f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14926fe` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493e91` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491c5b` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492ce4` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492afe` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493edd` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14940a2` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x100141a4` | — | __security_check_cookie | — | READ | Yes | Yes |
