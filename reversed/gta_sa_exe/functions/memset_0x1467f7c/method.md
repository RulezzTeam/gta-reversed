# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467f7c` |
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
    BB0["Block 0\n0x1467f7c\n0x1467f86"]
    BB1["Block 1\n0x1467fd7\n0x1467fdb"]
    BB2["Block 2\n0x1467f88\n0x1467f94"]
    BB3["Block 3\n0x1467f96\n0x1467f9b"]
    BB4["Block 4\n0x1467f9d\n0x1467f9d"]
    BB5["Block 5\n0x1467f9f\n0x1467fa7"]
    BB6["Block 6\n0x1467fa9\n0x1467fbf"]
    BB7["Block 7\n0x1467fc1\n0x1467fc1"]
    BB8["Block 8\n0x1467fc1\n0x1467fc1"]
    BB9["Block 9\n0x1467fc3\n0x1467fc5"]
    BB10["Block 10\n0x1467fd1\n0x1467fd6"]
    BB11["Block 11\n0x1467fc7\n0x1467fcf"]
    BB12["Block 12\n0x1467fd1\n0x1467fd6"]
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
| 0 | 0x1467f7c | 0x1467f86 | 0 | 2 |
| 1 | 0x1467fd7 | 0x1467fdb | 1 | 0 |
| 2 | 0x1467f88 | 0x1467f94 | 1 | 2 |
| 3 | 0x1467f96 | 0x1467f9b | 1 | 2 |
| 4 | 0x1467f9d | 0x1467f9d | 1 | 1 |
| 5 | 0x1467f9f | 0x1467fa7 | 2 | 2 |
| 6 | 0x1467fa9 | 0x1467fbf | 2 | 2 |
| 7 | 0x1467fc1 | 0x1467fc1 | 2 | 2 |
| 8 | 0x1467fc1 | 0x1467fc1 | 1 | 1 |
| 9 | 0x1467fc3 | 0x1467fc5 | 1 | 2 |
| 10 | 0x1467fd1 | 0x1467fd6 | 1 | 0 |
| 11 | 0x1467fc7 | 0x1467fcf | 4 | 2 |
| 12 | 0x1467fd1 | 0x1467fd6 | 1 | 0 |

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
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> _memset
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> _memset
    FUN_01462a7c_caller["FUN_01462a7c"]
    FUN_01462a7c_caller --> _memset
    FUN_014588dc_caller["FUN_014588dc"]
    FUN_014588dc_caller --> _memset
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> _memset
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> _memset
    FUN_014628ac_caller["FUN_014628ac"]
    FUN_014628ac_caller --> _memset
    __chsize_caller["__chsize"]
    __chsize_caller --> _memset
    FUN_0145c04c_caller["FUN_0145c04c"]
    FUN_0145c04c_caller --> _memset
    FUN_014587cc_caller["FUN_014587cc"]
    FUN_014587cc_caller --> _memset
    FUN_014622ec_caller["FUN_014622ec"]
    FUN_014622ec_caller --> _memset
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _memset
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> _memset
    _calloc_caller["_calloc"]
    _calloc_caller --> _memset
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _memset
    FUN_01461f7c_caller["FUN_01461f7c"]
    FUN_01461f7c_caller --> _memset
    FUN_01460b1c_caller["FUN_01460b1c"]
    FUN_01460b1c_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` |
| `FUN_0145effc` | `—` | `0x145effc` |
| `FUN_01462a7c` | `—` | `0x1462a7c` |
| `FUN_014588dc` | `—` | `0x14588dc` |
| `FUN_0146798c` | `—` | `0x146798c` |
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_014628ac` | `—` | `0x14628ac` |
| `__chsize` | `—` | `0x147039b` |
| `FUN_0145c04c` | `—` | `0x145c04c` |
| `FUN_014587cc` | `—` | `0x14587cc` |
| `FUN_014622ec` | `—` | `0x14622ec` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `_calloc` | `—` | `0x1469c99` |
| `___convertcp` | `—` | `0x146ebdd` |
| `FUN_01461f7c` | `—` | `0x1461f7c` |
| `FUN_01460b1c` | `—` | `0x1460b1c` |
| `FUN_01463abc` | `—` | `0x1463abc` |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `FUN_01465aac` | `—` | `0x1465aac` |
| `FUN_0145f71c` | `—` | `0x145f71c` |
| `FUN_0146153c` | `—` | `0x146153c` |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_0146385c` | `—` | `0x146385c` |
| `__cftof` | `—` | `0x146dc7d` |
| `FUN_014623ec` | `—` | `0x14623ec` |
| `FUN_0146132c` | `—` | `0x146132c` |
| `FUN_0146264c` | `—` | `0x146264c` |
| `FUN_0146681c` | `—` | `0x146681c` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `FUN_0145804c` | `—` | `0x145804c` |
| `FUN_0146239c` | `—` | `0x146239c` |
| `FUN_0146197c` | `—` | `0x146197c` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c098` | FUN_0145c04c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b44a` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b480` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eca1` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469d06` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ee71` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457cff` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14584b7` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458584` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458e01` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458095` | FUN_0145804c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458918` | FUN_014588dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c81c` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c832` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460b43` | FUN_01460b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462429` | FUN_014623ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14622fa` | FUN_014622ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14623aa` | FUN_0146239c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146386c` | FUN_0146385c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463ad0` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463afa` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463bda` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463bea` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146404e` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146425c` | FUN_01463abc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14679b6` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465c2b` | FUN_01465aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466e2b` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466833` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14675bb` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470426` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471ecb` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471fed` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14587ec` | FUN_014587cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f048` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f798` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461345` | FUN_0146132c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146154d` | FUN_0146153c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146155d` | FUN_0146153c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146156d` | FUN_0146153c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146157d` | FUN_0146153c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461994` | FUN_0146197c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461c51` | FUN_01461b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462680` | FUN_0146264c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462120` | FUN_01461f7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14628e2` | FUN_014628ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462acb` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462b18` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462bdf` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462bef` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462bff` | FUN_01462a7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146dd4b` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
