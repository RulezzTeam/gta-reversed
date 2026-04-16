# Function: `_fwrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823674` |
| **Signature** | `size_t _fwrite(void * _Str, size_t _Size, size_t _Count, FILE * _File)` |
| **Return Type** | `typedef size_t uint` |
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
 _fwrite

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | void * | stack[4] |
| 1 | _Size | typedef size_t uint | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |
| 3 | _File | FILE * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x823674\n0x8236b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823674 | 0x8236b5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 1 |
| `_File` | param | 1 |
| `_Size` | param | 1 |
| `_Str` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Str | void * |
| parameter | _Size | typedef size_t uint |
| parameter | _Count | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x82356d, 8) |
| call_arg | callee: (ram, 0x8236b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fwrite["_fwrite"]
    FUN_00538970_caller["FUN_00538970"]
    FUN_00538970_caller --> _fwrite
    FUN_005c88f0_caller["FUN_005c88f0"]
    FUN_005c88f0_caller --> _fwrite
    __lock_file_callee["__lock_file"]
    _fwrite -->|"call"| __lock_file_callee
    __fwrite_lk_callee["__fwrite_lk"]
    _fwrite -->|"call"| __fwrite_lk_callee
    FUN_008236b6_callee["FUN_008236b6"]
    _fwrite -->|"call"| FUN_008236b6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538970` | `—` | `0x538970` |
| `FUN_005c88f0` | `—` | `0x5c88f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x823683` | No | No |  |
| `__fwrite_lk` | `—` | `0x82356d` | `0x823699` | No | No |  |
| `FUN_008236b6` | `—` | `0x8236b6` | `0x8236a8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538981` | FUN_00538970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8911` | FUN_005c88f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804184` | FUN_00804140 | — | DATA | No | Yes |
| `0x5c88b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
