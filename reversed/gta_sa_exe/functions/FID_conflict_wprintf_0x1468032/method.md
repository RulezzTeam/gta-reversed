# Function: `FID_conflict:_wprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468032` |
| **Signature** | `int FID_conflict:_wprintf(char * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 _printf
 _wprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Format | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1468032\n0x1468062"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468032 | 0x1468062 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Flag` | local | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146ad73, 8) |
| call_arg | callee: (ram, 0x146a49b, 8) |
| call_arg | callee: (ram, 0x146adfb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__wprintf["FID_conflict:_wprintf"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FID_conflict__wprintf
    __stbuf_callee["__stbuf"]
    FID_conflict__wprintf -->|"call"| __stbuf_callee
    FUN_0146a49b_callee["FUN_0146a49b"]
    FID_conflict__wprintf -->|"call"| FUN_0146a49b_callee
    __ftbuf_callee["__ftbuf"]
    FID_conflict__wprintf -->|"call"| __ftbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stbuf` | `—` | `0x146ad73` | `0x146803b` | No | No |  |
| `FUN_0146a49b` | `—` | `0x146a49b` | `0x146804c` | No | No |  |
| `__ftbuf` | `—` | `0x146adfb` | `0x1468055` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457b4e` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
