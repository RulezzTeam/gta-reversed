# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e8ac` |
| **Signature** | `void * _memset(void * _Dst, int _Val, size_t _Size)` |
| **Return Type** | `void *` |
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
 _memset

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Val | int | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x148e8ac\n0x148e8b6"]
    BB1["Block 1\n0x148e907\n0x148e90b"]
    BB2["Block 2\n0x148e8b8\n0x148e8c4"]
    BB3["Block 3\n0x148e8c6\n0x148e8cb"]
    BB4["Block 4\n0x148e8cd\n0x148e8cd"]
    BB5["Block 5\n0x148e8cf\n0x148e8d7"]
    BB6["Block 6\n0x148e8d9\n0x148e8ef"]
    BB7["Block 7\n0x148e8f1\n0x148e8f1"]
    BB8["Block 8\n0x148e8f1\n0x148e8f1"]
    BB9["Block 9\n0x148e8f3\n0x148e8f5"]
    BB10["Block 10\n0x148e901\n0x148e906"]
    BB11["Block 11\n0x148e8f7\n0x148e8ff"]
    BB12["Block 12\n0x148e901\n0x148e906"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e8ac | 0x148e8b6 | 0 | 2 |
| 1 | 0x148e907 | 0x148e90b | 1 | 0 |
| 2 | 0x148e8b8 | 0x148e8c4 | 1 | 2 |
| 3 | 0x148e8c6 | 0x148e8cb | 1 | 2 |
| 4 | 0x148e8cd | 0x148e8cd | 1 | 1 |
| 5 | 0x148e8cf | 0x148e8d7 | 2 | 2 |
| 6 | 0x148e8d9 | 0x148e8ef | 2 | 2 |
| 7 | 0x148e8f1 | 0x148e8f1 | 2 | 2 |
| 8 | 0x148e8f1 | 0x148e8f1 | 1 | 1 |
| 9 | 0x148e8f3 | 0x148e8f5 | 1 | 2 |
| 10 | 0x148e901 | 0x148e906 | 1 | 0 |
| 11 | 0x148e8f7 | 0x148e8ff | 4 | 2 |
| 12 | 0x148e901 | 0x148e906 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 4 |
| `_Val` | param | 1 |
| `puVar4` | local | 9 |
| `sVar3` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Val | int |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _memset["_memset"]
    CComCriticalSection_caller["CComCriticalSection"]
    CComCriticalSection_caller --> _memset
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _memset
    _calloc_caller["_calloc"]
    _calloc_caller --> _memset
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> _memset
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> _memset
    FUN_0148caec_caller["FUN_0148caec"]
    FUN_0148caec_caller --> _memset
    __chsize_caller["__chsize"]
    __chsize_caller --> _memset
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _memset
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _memset
    FUN_0148bacc_caller["FUN_0148bacc"]
    FUN_0148bacc_caller --> _memset
    FUN_0148c8ec_caller["FUN_0148c8ec"]
    FUN_0148c8ec_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CComCriticalSection` | `ATL::CComCriticalSection` | `0x1489c1c` |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `_calloc` | `—` | `0x1493c69` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148c4ac` | `—` | `0x148c4ac` |
| `FUN_0148caec` | `—` | `0x148caec` |
| `__chsize` | `—` | `0x1493d3c` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `___convertcp` | `—` | `0x1493ee4` |
| `FUN_0148bacc` | `—` | `0x148bacc` |
| `FUN_0148c8ec` | `—` | `0x148c8ec` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14875b6` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489c2b` | ATL::CComCriticalSection::CComCriticalSection | CComCriticalSection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bb53` | FUN_0148bacc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bbc6` | FUN_0148bacc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c59c` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c914` | FUN_0148c8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cb38` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cb5e` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cb75` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cbc2` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493dc7` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14939e2` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493a18` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493b7a` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493cd6` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493fa8` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
