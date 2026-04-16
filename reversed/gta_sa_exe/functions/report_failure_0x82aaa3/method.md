# Function: `report_failure`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82aaa3` |
| **Signature** | `undefined report_failure(void)` |
| **Return Type** | `undefined` |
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
 _report_failure

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82aaa3\n0x82aacd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82aaa3 | 0x82aacd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833a20, 8) |
| call_arg | callee: (ram, 0x85820c, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    report_failure["report_failure"]
    __security_check_cookie_caller["__security_check_cookie"]
    __security_check_cookie_caller --> report_failure
    FUN_00833a20_callee["FUN_00833a20"]
    report_failure -->|"call"| FUN_00833a20_callee
    None_callee[""]
    report_failure -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__security_check_cookie` | `—` | `0x82aad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833a20` | `—` | `0x833a20` | `0x82aab7` | No | No |  |
| `0x85820c` | `—` | `0x85820c` | `0x82aacd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82aadd` | __security_check_cookie | — | UNCONDITIONAL_CALL | Yes | Yes |
