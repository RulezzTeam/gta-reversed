# Function: `_vsprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146885c` |
| **Signature** | `int _vsprintf(char * _Dest, char * _Format, va_list _Args)` |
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
Library Function - Single Match
 _vsprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Format | char * | stack[8] |
| 2 | _Args | typedef va_list char * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x146885c\n0x1468891"]
    BB1["Block 1\n0x1468893\n0x1468896"]
    BB2["Block 2\n0x14688a0\n0x14688ac"]
    BB3["Block 3\n0x1468898\n0x146889e"]
    BB4["Block 4\n0x14688ad\n0x14688b2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146885c | 0x1468891 | 0 | 2 |
| 1 | 0x1468893 | 0x1468896 | 1 | 2 |
| 2 | 0x14688a0 | 0x14688ac | 1 | 1 |
| 3 | 0x1468898 | 0x146889e | 1 | 1 |
| 4 | 0x14688ad | 0x14688b2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `_Args` | param | 1 |
| `_Dest` | param | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Format | char * |
| parameter | _Args | typedef va_list char * |
| parameter | _Dest | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146a49b, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x146a2f7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _vsprintf["_vsprintf"]
    FUN_0145849c_caller["FUN_0145849c"]
    FUN_0145849c_caller --> _vsprintf
    FUN_0145e58c_caller["FUN_0145e58c"]
    FUN_0145e58c_caller --> _vsprintf
    FUN_0146a49b_callee["FUN_0146a49b"]
    _vsprintf -->|"call"| FUN_0146a49b_callee
    __flsbuf_callee["__flsbuf"]
    _vsprintf -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_0145e58c` | `—` | `0x145e58c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146a49b` | `—` | `0x146a49b` | `0x1468885` | No | No |  |
| `__flsbuf` | `—` | `0x146a2f7` | `0x14688a6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14584d4` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e5a2` | FUN_0145e58c | — | UNCONDITIONAL_CALL | Yes | Yes |
