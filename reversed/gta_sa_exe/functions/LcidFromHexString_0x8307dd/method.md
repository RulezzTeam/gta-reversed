# Function: `_LcidFromHexString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8307dd` |
| **Signature** | `undefined _LcidFromHexString(void)` |
| **Return Type** | `undefined` |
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
 _LcidFromHexString

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x8307dd\n0x8307df"]
    BB1["Block 1\n0x83080b\n0x83080f"]
    BB2["Block 2\n0x8307e1\n0x8307e5"]
    BB3["Block 3\n0x8307e7\n0x8307ea"]
    BB4["Block 4\n0x8307f1\n0x8307f4"]
    BB5["Block 5\n0x8307f6\n0x8307f9"]
    BB6["Block 6\n0x8307fb\n0x8307fb"]
    BB7["Block 7\n0x8307ec\n0x8307ef"]
    BB8["Block 8\n0x8307fe\n0x830809"]
    BB9["Block 9\n0x830811\n0x830811"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8307dd | 0x8307df | 0 | 1 |
| 1 | 0x83080b | 0x83080f | 2 | 2 |
| 2 | 0x8307e1 | 0x8307e5 | 1 | 2 |
| 3 | 0x8307e7 | 0x8307ea | 1 | 2 |
| 4 | 0x8307f1 | 0x8307f4 | 2 | 2 |
| 5 | 0x8307f6 | 0x8307f9 | 1 | 2 |
| 6 | 0x8307fb | 0x8307fb | 1 | 1 |
| 7 | 0x8307ec | 0x8307ef | 1 | 1 |
| 8 | 0x8307fe | 0x830809 | 4 | 1 |
| 9 | 0x830811 | 0x830811 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar1` | local | 3 |
| `in_EDX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _LcidFromHexString["_LcidFromHexString"]
    lpLocaleEnumProc_00830b60_caller["lpLocaleEnumProc_00830b60"]
    lpLocaleEnumProc_00830b60_caller --> _LcidFromHexString
    lpLocaleEnumProc_0083082f_caller["lpLocaleEnumProc_0083082f"]
    lpLocaleEnumProc_0083082f_caller --> _LcidFromHexString
    lpLocaleEnumProc_00830940_caller["lpLocaleEnumProc_00830940"]
    lpLocaleEnumProc_00830940_caller --> _LcidFromHexString
    FUN_008308c9_caller["FUN_008308c9"]
    FUN_008308c9_caller --> _LcidFromHexString
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpLocaleEnumProc_00830b60` | `—` | `0x830b60` |
| `lpLocaleEnumProc_0083082f` | `—` | `0x83082f` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |
| `FUN_008308c9` | `—` | `0x8308c9` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830844` | lpLocaleEnumProc_0083082f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8308fd` | FUN_008308c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830955` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830b75` | lpLocaleEnumProc_00830b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
