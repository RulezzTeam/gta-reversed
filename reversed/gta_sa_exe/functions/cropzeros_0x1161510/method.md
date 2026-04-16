# Function: `__cropzeros`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161510` |
| **Signature** | `void __cropzeros(char * _Buf)` |
| **Return Type** | `void` |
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
 __cropzeros

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1161510\n0x116151b"]
    BB1["Block 1\n0x1161522\n0x1161526"]
    BB2["Block 2\n0x116151d\n0x116151f"]
    BB3["Block 3\n0x1161521\n0x1161521"]
    BB4["Block 4\n0x1161528\n0x116152d"]
    BB5["Block 5\n0x116153c\n0x1161540"]
    BB6["Block 6\n0x1161531\n0x1161534"]
    BB7["Block 7\n0x1161536\n0x1161539"]
    BB8["Block 8\n0x1161544\n0x1161548"]
    BB9["Block 9\n0x116154a\n0x116154c"]
    BB10["Block 10\n0x116154e\n0x116154e"]
    BB11["Block 11\n0x116154f\n0x1161557"]
    BB12["Block 12\n0x1161559\n0x116155a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161510 | 0x116151b | 0 | 1 |
| 1 | 0x1161522 | 0x1161526 | 2 | 2 |
| 2 | 0x116151d | 0x116151f | 1 | 2 |
| 3 | 0x1161521 | 0x1161521 | 1 | 1 |
| 4 | 0x1161528 | 0x116152d | 2 | 2 |
| 5 | 0x116153c | 0x1161540 | 2 | 2 |
| 6 | 0x1161531 | 0x1161534 | 1 | 2 |
| 7 | 0x1161536 | 0x1161539 | 1 | 2 |
| 8 | 0x1161544 | 0x1161548 | 4 | 2 |
| 9 | 0x116154a | 0x116154c | 1 | 2 |
| 10 | 0x116154e | 0x116154e | 1 | 1 |
| 11 | 0x116154f | 0x1161557 | 3 | 2 |
| 12 | 0x1161559 | 0x116155a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 7 |
| `cVar1` | local | 2 |
| `pcVar2` | local | 9 |
| `pcVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cropzeros["__cropzeros"]
    __woutput_caller["__woutput"]
    __woutput_caller --> __cropzeros
    __output_caller["__output"]
    __output_caller --> __cropzeros
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |
| `__output` | `—` | `0x115de75` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12abc6f` | __woutput | — | COMPUTED_CALL | Yes | Yes |
| `0x115e317` | __output | — | COMPUTED_CALL | Yes | Yes |
| `0x14cb0f4` | — | — | DATA | No | Yes |
