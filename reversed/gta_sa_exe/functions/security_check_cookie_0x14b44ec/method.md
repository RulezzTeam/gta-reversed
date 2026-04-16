# Function: `__security_check_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b44ec` |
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
    BB0["Block 0\n0x14b44ec\n0x14b44f2"]
    BB1["Block 1\n0x14b44f5\n0x14b44f5"]
    BB2["Block 2\n0x14b44f4\n0x14b44f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b44ec | 0x14b44f2 | 0 | 2 |
| 1 | 0x14b44f5 | 0x14b44f5 | 1 | 0 |
| 2 | 0x14b44f4 | 0x14b44f4 | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b44bb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __security_check_cookie["__security_check_cookie"]
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __security_check_cookie
    ___ansicp_caller["___ansicp"]
    ___ansicp_caller --> __security_check_cookie
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __security_check_cookie
    FUN_014b174a_caller["FUN_014b174a"]
    FUN_014b174a_caller --> __security_check_cookie
    setSBUpLow_caller["setSBUpLow"]
    setSBUpLow_caller --> __security_check_cookie
    __write_caller["__write"]
    __write_caller --> __security_check_cookie
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> __security_check_cookie
    report_failure_callee["report_failure"]
    __security_check_cookie -->|"call"| report_failure_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___convertcp` | `—` | `0x14b58a0` |
| `___ansicp` | `—` | `0x14b585d` |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `FUN_014b174a` | `—` | `0x14b174a` |
| `setSBUpLow` | `—` | `0x14b4fd8` |
| `__write` | `—` | `0x14b4b2a` |
| `__setmbcp` | `—` | `0x14b5164` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `report_failure` | `—` | `0x14b44bb` | `0x14b44f5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b1f17` | FUN_014b174a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4d0d` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2f50` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5899` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a5e` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5343` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b515d` | setSBUpLow | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41c0e4` | FUN_0041c076 | __security_check_cookie | — | READ | Yes | Yes |
