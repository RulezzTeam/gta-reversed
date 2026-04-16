# Function: `_getenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8240c7` |
| **Signature** | `char * _getenv(char * _VarName)` |
| **Return Type** | `char *` |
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
 _getenv

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _VarName | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8240c7\n0x8240fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8240c7 | 0x8240fc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_VarName` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _VarName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x824046, 8) |
| call_arg | callee: (ram, 0x8240fd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _getenv["_getenv"]
    FUN_005cf6d0_caller["FUN_005cf6d0"]
    FUN_005cf6d0_caller --> _getenv
    __lock_callee["__lock"]
    _getenv -->|"call"| __lock_callee
    __getenv_lk_callee["__getenv_lk"]
    _getenv -->|"call"| __getenv_lk_callee
    FUN_008240fd_callee["FUN_008240fd"]
    _getenv -->|"call"| FUN_008240fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x8240d5` | No | No |  |
| `__getenv_lk` | `—` | `0x824046` | `0x8240e2` | No | No |  |
| `FUN_008240fd` | `—` | `0x8240fd` | `0x8240ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf796` | FUN_005cf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
