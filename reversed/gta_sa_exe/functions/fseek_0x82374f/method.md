# Function: `_fseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82374f` |
| **Signature** | `int _fseek(FILE * _File, long _Offset, int _Origin)` |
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
 _fseek

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |
| 1 | _Offset | long | stack[8] |
| 2 | _Origin | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82374f\n0x82378d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82374f | 0x82378d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Offset` | param | 1 |
| `_Origin` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Offset | long |
| parameter | _Origin | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x8236c0, 8) |
| call_arg | callee: (ram, 0x82378e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fseek["_fseek"]
    FUN_00538990_caller["FUN_00538990"]
    FUN_00538990_caller --> _fseek
    __lock_file_callee["__lock_file"]
    _fseek -->|"call"| __lock_file_callee
    __fseek_lk_callee["__fseek_lk"]
    _fseek -->|"call"| __fseek_lk_callee
    FUN_0082378e_callee["FUN_0082378e"]
    _fseek -->|"call"| FUN_0082378e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538990` | `—` | `0x538990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x82375e` | No | No |  |
| `__fseek_lk` | `—` | `0x8236c0` | `0x823771` | No | No |  |
| `FUN_0082378e` | `—` | `0x82378e` | `0x823780` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53899f` | FUN_00538990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8041c3` | FUN_00804140 | — | DATA | No | Yes |
