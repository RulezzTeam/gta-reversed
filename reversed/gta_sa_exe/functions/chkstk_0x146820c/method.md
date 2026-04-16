# Function: `__chkstk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146820c` |
| **Signature** | `undefined __chkstk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `alloca_probe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __chkstk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x146820c\n0x1468211"]
    BB1["Block 1\n0x1468221\n0x1468222"]
    BB2["Block 2\n0x1468226\n0x1468238"]
    BB3["Block 3\n0x146823a\n0x1468248"]
    BB4["Block 4\n0x1468213\n0x1468220"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146820c | 0x1468211 | 0 | 2 |
| 1 | 0x1468221 | 0x1468222 | 1 | 1 |
| 2 | 0x1468226 | 0x1468238 | 2 | 2 |
| 3 | 0x146823a | 0x1468248 | 1 | 0 |
| 4 | 0x1468213 | 0x1468220 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __chkstk["__chkstk"]
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> __chkstk
    __chsize_caller["__chsize"]
    __chsize_caller --> __chkstk
    FUN_0145c04c_caller["FUN_0145c04c"]
    FUN_0145c04c_caller --> __chkstk
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __chkstk
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __chkstk
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> __chkstk
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __chkstk
    FUN_014638bc_caller["FUN_014638bc"]
    FUN_014638bc_caller --> __chkstk
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> __chkstk
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> __chkstk
    FUN_014666ac_caller["FUN_014666ac"]
    FUN_014666ac_caller --> __chkstk
    FUN_0145e45c_caller["FUN_0145e45c"]
    FUN_0145e45c_caller --> __chkstk
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> __chkstk
    __resetstkoflw_caller["__resetstkoflw"]
    __resetstkoflw_caller --> __chkstk
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __chkstk
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> __chkstk
    FUN_0145849c_caller["FUN_0145849c"]
    FUN_0145849c_caller --> __chkstk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146798c` | `—` | `0x146798c` |
| `__chsize` | `—` | `0x147039b` |
| `FUN_0145c04c` | `—` | `0x145c04c` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |
| `FUN_014638bc` | `—` | `0x14638bc` |
| `FUN_01466efc` | `—` | `0x1466efc` |
| `FUN_0146691c` | `—` | `0x146691c` |
| `FUN_014666ac` | `—` | `0x14666ac` |
| `FUN_0145e45c` | `—` | `0x145e45c` |
| `___convertcp` | `—` | `0x146ebdd` |
| `__resetstkoflw` | `—` | `0x146b7cc` |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_0145e64c` | `—` | `0x145e64c` |
| `FUN_01458c3c` | `—` | `0x1458c3c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `FUN_01459dfc` | `—` | `0x1459dfc` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `__strlwr` | `—` | `0x146865a` |
| `FUN_0145910c` | `—` | `0x145910c` |
| `FUN_0146759c` | `—` | `0x146759c` |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c054` | FUN_0145c04c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b23e` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b30c` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b43a` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ec8e` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ee60` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f765` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14584a4` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458c44` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459114` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14599d4` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459e04` | FUN_01459dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e479` | FUN_0145e45c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e654` | FUN_0145e64c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1463974` | FUN_014638bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467994` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465cd4` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466f04` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466924` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14666b4` | FUN_014666ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14675a4` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467044` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14686cd` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14703a3` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471561` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14715fb` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c6a1` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471d79` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f1d9` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b7d8` | __resetstkoflw | — | UNCONDITIONAL_CALL | Yes | Yes |
