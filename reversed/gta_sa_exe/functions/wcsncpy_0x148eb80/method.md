# Function: `_wcsncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148eb80` |
| **Signature** | `wchar_t * _wcsncpy(wchar_t * _Dest, wchar_t * _Source, size_t _Count)` |
| **Return Type** | `wchar_t *` |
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
 _wcsncpy

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | wchar_t * | stack[4] |
| 1 | _Source | wchar_t * | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x148eb80\n0x148eb8e"]
    BB1["Block 1\n0x148eb94\n0x148eba1"]
    BB2["Block 2\n0x148eba3\n0x148eba4"]
    BB3["Block 3\n0x148eba6\n0x148eba8"]
    BB4["Block 4\n0x148ebaa\n0x148ebab"]
    BB5["Block 5\n0x148ebad\n0x148ebaf"]
    BB6["Block 6\n0x148ebb1\n0x148ebb1"]
    BB7["Block 7\n0x148ebb1\n0x148ebb1"]
    BB8["Block 8\n0x148ebb3\n0x148ebb3"]
    BB9["Block 9\n0x148ebb5\n0x148ebb5"]
    BB10["Block 10\n0x148ebb5\n0x148ebb5"]
    BB11["Block 11\n0x148ebb8\n0x148ebbc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148eb80 | 0x148eb8e | 0 | 2 |
| 1 | 0x148eb94 | 0x148eba1 | 2 | 2 |
| 2 | 0x148eba3 | 0x148eba4 | 1 | 2 |
| 3 | 0x148eba6 | 0x148eba8 | 2 | 2 |
| 4 | 0x148ebaa | 0x148ebab | 1 | 2 |
| 5 | 0x148ebad | 0x148ebaf | 1 | 1 |
| 6 | 0x148ebb1 | 0x148ebb1 | 2 | 2 |
| 7 | 0x148ebb1 | 0x148ebb1 | 1 | 1 |
| 8 | 0x148ebb3 | 0x148ebb3 | 1 | 1 |
| 9 | 0x148ebb5 | 0x148ebb5 | 2 | 2 |
| 10 | 0x148ebb5 | 0x148ebb5 | 1 | 1 |
| 11 | 0x148ebb8 | 0x148ebbc | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 4 |
| `_Dest` | param | 1 |
| `_Source` | param | 3 |
| `pwVar4` | local | 10 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |
| `wVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | wchar_t * |
| parameter | _Source | wchar_t * |
| parameter | _Count | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wcsncpy["_wcsncpy"]
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> _wcsncpy
    FUN_0148bd3c_caller["FUN_0148bd3c"]
    FUN_0148bd3c_caller --> _wcsncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_0148bd3c` | `—` | `0x148bd3c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488bd6` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bd89` | FUN_0148bd3c | — | UNCONDITIONAL_CALL | Yes | Yes |
