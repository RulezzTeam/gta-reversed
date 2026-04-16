# Function: `__setmode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14940ad` |
| **Signature** | `int __setmode(int _FileHandle, int _Mode)` |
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
 __setmode

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Mode | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14940ad\n0x14940b8"]
    BB1["Block 1\n0x14940ba\n0x14940d7"]
    BB2["Block 2\n0x14940d9\n0x14940e7"]
    BB3["Block 3\n0x14940e9\n0x14940f2"]
    BB4["Block 4\n0x14940f4\n0x14940fc"]
    BB5["Block 5\n0x14940fe\n0x1494104"]
    BB6["Block 6\n0x1494107\n0x1494113"]
    BB7["Block 7\n0x1494114\n0x149412e"]
    BB8["Block 8\n0x1494120\n0x149412e"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14940ad | 0x14940b8 | 0 | 2 |
| 1 | 0x14940ba | 0x14940d7 | 1 | 2 |
| 2 | 0x14940d9 | 0x14940e7 | 1 | 2 |
| 3 | 0x14940e9 | 0x14940f2 | 1 | 1 |
| 4 | 0x14940f4 | 0x14940fc | 1 | 2 |
| 5 | 0x14940fe | 0x1494104 | 1 | 1 |
| 6 | 0x1494107 | 0x1494113 | 2 | 0 |
| 7 | 0x1494114 | 0x149412e | 1 | 0 |
| 8 | 0x1494120 | 0x149412e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_Mode` | param | 1 |
| `iVar3` | local | 1 |
| `pbVar2` | local | 2 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Mode | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setmode["__setmode"]
    __chsize_caller["__chsize"]
    __chsize_caller --> __setmode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__chsize` | `—` | `0x1493d3c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493dd2` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493e20` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
