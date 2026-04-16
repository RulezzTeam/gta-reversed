# Function: `_fseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c900` |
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

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x115c900\n0x115c90b"]
    BB1["Block 1\n0x115c90d\n0x115c913"]
    BB2["Block 2\n0x115c915\n0x115c918"]
    BB3["Block 3\n0x115c91a\n0x115c91d"]
    BB4["Block 4\n0x115c97e\n0x115c988"]
    BB5["Block 5\n0x115c91f\n0x115c928"]
    BB6["Block 6\n0x115c92a\n0x115c935"]
    BB7["Block 7\n0x115c937\n0x115c943"]
    BB8["Block 8\n0x115c94d\n0x115c94f"]
    BB9["Block 9\n0x115c951\n0x115c953"]
    BB10["Block 10\n0x115c955\n0x115c958"]
    BB11["Block 11\n0x115c95a\n0x115c95a"]
    BB12["Block 12\n0x115c945\n0x115c94b"]
    BB13["Block 13\n0x115c961\n0x115c97c"]
    BB14["Block 14\n0x115c98b\n0x115c98d"]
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
| 0 | 0x115c900 | 0x115c90b | 0 | 2 |
| 1 | 0x115c90d | 0x115c913 | 1 | 2 |
| 2 | 0x115c915 | 0x115c918 | 1 | 2 |
| 3 | 0x115c91a | 0x115c91d | 1 | 2 |
| 4 | 0x115c97e | 0x115c988 | 2 | 1 |
| 5 | 0x115c91f | 0x115c928 | 3 | 2 |
| 6 | 0x115c92a | 0x115c935 | 1 | 1 |
| 7 | 0x115c937 | 0x115c943 | 2 | 2 |
| 8 | 0x115c94d | 0x115c94f | 1 | 2 |
| 9 | 0x115c951 | 0x115c953 | 1 | 2 |
| 10 | 0x115c955 | 0x115c958 | 1 | 2 |
| 11 | 0x115c95a | 0x115c95a | 1 | 1 |
| 12 | 0x115c945 | 0x115c94b | 1 | 1 |
| 13 | 0x115c961 | 0x115c97c | 5 | 1 |
| 14 | 0x115c98b | 0x115c98d | 2 | 0 |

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
| call_arg | callee: (ram, 0x115c7a7, 8) |
| call_arg | callee: (ram, 0x115cc27, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fseek["_fseek"]
    FUN_00cc3380_caller["FUN_00cc3380"]
    FUN_00cc3380_caller --> _fseek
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
| `FUN_00cc3380` | `—` | `0xcc3380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ftell` | `—` | `0x115c7a7` | `0x115c92b` | No | No |  |
| `__flush` | `—` | `0x115cc27` | `0x115c938` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x115c969` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc33be` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc33eb` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
