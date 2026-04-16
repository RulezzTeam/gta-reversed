# Function: `__mbsnbicoll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad3d0` |
| **Signature** | `int __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)` |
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
Library Function - Single Match
 __mbsnbicoll

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | uchar * | stack[4] |
| 1 | _Str2 | uchar * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad3d0\n0x12ad3d7"]
    BB1["Block 1\n0x12ad3dd\n0x12ad401"]
    BB2["Block 2\n0x12ad40a\n0x12ad40e"]
    BB3["Block 3\n0x12ad403\n0x12ad409"]
    BB4["Block 4\n0x12ad3d9\n0x12ad3dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad3d0 | 0x12ad3d7 | 0 | 2 |
| 1 | 0x12ad3dd | 0x12ad401 | 1 | 2 |
| 2 | 0x12ad40a | 0x12ad40e | 1 | 0 |
| 3 | 0x12ad403 | 0x12ad409 | 1 | 0 |
| 4 | 0x12ad3d9 | 0x12ad3dc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 1 |
| `_Str1` | param | 1 |
| `_Str2` | param | 1 |
| `iVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | uchar * |
| parameter | _Str2 | uchar * |
| parameter | _MaxCount | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x12ad5e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __mbsnbicoll["__mbsnbicoll"]
    findenv_caller["findenv"]
    findenv_caller --> __mbsnbicoll
    _getenv_caller["_getenv"]
    _getenv_caller --> __mbsnbicoll
    ___crtCompareStringA_callee["___crtCompareStringA"]
    __mbsnbicoll -->|"call"| ___crtCompareStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `findenv` | `—` | `0x12ad964` |
| `_getenv` | `—` | `0x12ad149` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtCompareStringA` | `—` | `0x12ad5e0` | `0x12ad3f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad1a7` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad973` | findenv | — | UNCONDITIONAL_CALL | Yes | Yes |
