# Function: `_fread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823521` |
| **Signature** | `size_t _fread(void * _DstBuf, size_t _ElementSize, size_t _Count, FILE * _File)` |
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
 _fread

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _DstBuf | void * | stack[4] |
| 1 | _ElementSize | typedef size_t uint | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |
| 3 | _File | FILE * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x823521\n0x823562"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823521 | 0x823562 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 1 |
| `_DstBuf` | param | 1 |
| `_ElementSize` | param | 1 |
| `_File` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _DstBuf | void * |
| parameter | _ElementSize | typedef size_t uint |
| parameter | _Count | typedef size_t uint |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x823438, 8) |
| call_arg | callee: (ram, 0x823563, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fread["_fread"]
    FUN_00538950_caller["FUN_00538950"]
    FUN_00538950_caller --> _fread
    FUN_00538890_caller["FUN_00538890"]
    FUN_00538890_caller --> _fread
    __lock_file_callee["__lock_file"]
    _fread -->|"call"| __lock_file_callee
    __fread_lk_callee["__fread_lk"]
    _fread -->|"call"| __fread_lk_callee
    FUN_00823563_callee["FUN_00823563"]
    _fread -->|"call"| FUN_00823563_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` |
| `FUN_00538890` | `—` | `0x538890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x823530` | No | No |  |
| `__fread_lk` | `—` | `0x823438` | `0x823546` | No | No |  |
| `FUN_00823563` | `—` | `0x823563` | `0x823555` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538961` | FUN_00538950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5388c2` | FUN_00538890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804174` | FUN_00804140 | — | DATA | No | Yes |
