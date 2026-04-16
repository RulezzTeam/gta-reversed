# Function: `_fwprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823a30` |
| **Signature** | `int _fwprintf(FILE * _File, wchar_t * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 _fprintf
 _fwprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |
| 1 | _Format | wchar_t * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x823a30\n0x823a83"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823a30 | 0x823a83 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Flag` | local | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Format | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x827dec, 8) |
| call_arg | callee: (ram, 0x827f4b, 8) |
| call_arg | callee: (ram, 0x827e74, 8) |
| call_arg | callee: (ram, 0x823a84, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fwprintf["_fwprintf"]
    FUN_005cd6b0_caller["FUN_005cd6b0"]
    FUN_005cd6b0_caller --> _fwprintf
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> _fwprintf
    __lock_file_callee["__lock_file"]
    _fwprintf -->|"call"| __lock_file_callee
    __stbuf_callee["__stbuf"]
    _fwprintf -->|"call"| __stbuf_callee
    FUN_00827f4b_callee["FUN_00827f4b"]
    _fwprintf -->|"call"| FUN_00827f4b_callee
    __ftbuf_callee["__ftbuf"]
    _fwprintf -->|"call"| __ftbuf_callee
    FUN_00823a84_callee["FUN_00823a84"]
    _fwprintf -->|"call"| FUN_00823a84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cd6b0` | `—` | `0x5cd6b0` |
| `FUN_0057dde0` | `—` | `0x57dde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x823a43` | No | No |  |
| `__stbuf` | `—` | `0x827dec` | `0x823a4e` | No | No |  |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x823a5e` | No | No |  |
| `__ftbuf` | `—` | `0x827e74` | `0x823a6a` | No | No |  |
| `FUN_00823a84` | `—` | `0x823a84` | `0x823a76` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57de48` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de53` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de5e` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de69` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de74` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de7f` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de8a` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57de95` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dec1` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57decc` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ded7` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dee2` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df08` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df33` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df4d` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df58` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df63` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df89` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dfb9` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dfe7` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dff2` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e071` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0ab` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0b9` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0ce` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0de` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0ec` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e177` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1a9` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1b4` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1bf` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1ca` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1d5` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e1e0` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e063` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd6f4` | FUN_005cd6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
