# Function: `_fseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f74a` |
| **Signature** | `int _fseek(FILE * _File, long _Offset, int _Origin)` |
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

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x148f74a\n0x148f755"]
    BB1["Block 1\n0x148f757\n0x148f75d"]
    BB2["Block 2\n0x148f75f\n0x148f762"]
    BB3["Block 3\n0x148f764\n0x148f767"]
    BB4["Block 4\n0x148f7c8\n0x148f7d2"]
    BB5["Block 5\n0x148f769\n0x148f772"]
    BB6["Block 6\n0x148f774\n0x148f77f"]
    BB7["Block 7\n0x148f781\n0x148f78d"]
    BB8["Block 8\n0x148f797\n0x148f799"]
    BB9["Block 9\n0x148f79b\n0x148f79d"]
    BB10["Block 10\n0x148f79f\n0x148f7a2"]
    BB11["Block 11\n0x148f7a4\n0x148f7a4"]
    BB12["Block 12\n0x148f78f\n0x148f795"]
    BB13["Block 13\n0x148f7ab\n0x148f7c6"]
    BB14["Block 14\n0x148f7d5\n0x148f7d7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f74a | 0x148f755 | 0 | 2 |
| 1 | 0x148f757 | 0x148f75d | 1 | 2 |
| 2 | 0x148f75f | 0x148f762 | 1 | 2 |
| 3 | 0x148f764 | 0x148f767 | 1 | 2 |
| 4 | 0x148f7c8 | 0x148f7d2 | 2 | 1 |
| 5 | 0x148f769 | 0x148f772 | 3 | 2 |
| 6 | 0x148f774 | 0x148f77f | 1 | 1 |
| 7 | 0x148f781 | 0x148f78d | 2 | 2 |
| 8 | 0x148f797 | 0x148f799 | 1 | 2 |
| 9 | 0x148f79b | 0x148f79d | 1 | 2 |
| 10 | 0x148f79f | 0x148f7a2 | 1 | 2 |
| 11 | 0x148f7a4 | 0x148f7a4 | 1 | 1 |
| 12 | 0x148f78f | 0x148f795 | 1 | 1 |
| 13 | 0x148f7ab | 0x148f7c6 | 5 | 1 |
| 14 | 0x148f7d5 | 0x148f7d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Offset` | param | 3 |
| `_Origin` | param | 3 |
| `iVar3` | local | 3 |
| `lVar2` | local | 2 |
| `uVar1` | local | 1 |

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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14921e8, 8) |
| call_arg | callee: (ram, 0x1491d82, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x149215c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fseek["_fseek"]
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> _fseek
    _ftell_callee["_ftell"]
    _fseek -->|"call"| _ftell_callee
    __flush_callee["__flush"]
    _fseek -->|"call"| __flush_callee
    __lseek_callee["__lseek"]
    _fseek -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c4ac` | `—` | `0x148c4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ftell` | `—` | `0x14921e8` | `0x148f775` | No | No |  |
| `__flush` | `—` | `0x1491d82` | `0x148f782` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x148f7b3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c508` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c5ac` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
