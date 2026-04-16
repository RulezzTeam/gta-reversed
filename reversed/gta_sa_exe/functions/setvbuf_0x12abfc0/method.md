# Function: `_setvbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12abfc0` |
| **Signature** | `int _setvbuf(FILE * _File, char * _Buf, int _Mode, size_t _Size)` |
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
 _setvbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |
| 1 | _Buf | char * | stack[8] |
| 2 | _Mode | int | stack[12] |
| 3 | _Size | typedef size_t uint | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x12abfc0\n0x12abfd3"]
    BB1["Block 1\n0x12abfd5\n0x12abfd8"]
    BB2["Block 2\n0x12abfda\n0x12abfe0"]
    BB3["Block 3\n0x12abfe2\n0x12abfe4"]
    BB4["Block 4\n0x12abfe6\n0x12abfe9"]
    BB5["Block 5\n0x12abfeb\n0x12ac060"]
    BB6["Block 6\n0x12abff0\n0x12ac011"]
    BB7["Block 7\n0x12ac01e\n0x12ac023"]
    BB8["Block 8\n0x12ac044\n0x12ac044"]
    BB9["Block 9\n0x12ac025\n0x12ac02e"]
    BB10["Block 10\n0x12ac030\n0x12ac060"]
    BB11["Block 11\n0x12ac03c\n0x12ac042"]
    BB12["Block 12\n0x12ac013\n0x12ac01c"]
    BB13["Block 13\n0x12ac04a\n0x12ac04a"]
    BB14["Block 14\n0x12ac04d\n0x12ac060"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12abfc0 | 0x12abfd3 | 0 | 2 |
| 1 | 0x12abfd5 | 0x12abfd8 | 1 | 2 |
| 2 | 0x12abfda | 0x12abfe0 | 1 | 2 |
| 3 | 0x12abfe2 | 0x12abfe4 | 1 | 2 |
| 4 | 0x12abfe6 | 0x12abfe9 | 1 | 2 |
| 5 | 0x12abfeb | 0x12ac060 | 3 | 0 |
| 6 | 0x12abff0 | 0x12ac011 | 3 | 2 |
| 7 | 0x12ac01e | 0x12ac023 | 1 | 2 |
| 8 | 0x12ac044 | 0x12ac044 | 1 | 1 |
| 9 | 0x12ac025 | 0x12ac02e | 1 | 2 |
| 10 | 0x12ac030 | 0x12ac060 | 1 | 0 |
| 11 | 0x12ac03c | 0x12ac042 | 1 | 1 |
| 12 | 0x12ac013 | 0x12ac01c | 1 | 1 |
| 13 | 0x12ac04a | 0x12ac04a | 2 | 1 |
| 14 | 0x12ac04d | 0x12ac060 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 5 |
| `_File` | param | 1 |
| `_Mode` | param | 1 |
| `_Size` | param | 1 |
| `_Size_00` | local | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |
| parameter | _Buf | char * |
| parameter | _Mode | int |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cc27, 8) |
| call_arg | callee: (ram, 0x1160b81, 8) |
| global_write | addr: (unique, 0x10000089, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _setvbuf["_setvbuf"]
    __assert_caller["__assert"]
    __assert_caller --> _setvbuf
    __flush_callee["__flush"]
    _setvbuf -->|"call"| __flush_callee
    __freebuf_callee["__freebuf"]
    _setvbuf -->|"call"| __freebuf_callee
    _malloc_callee["_malloc"]
    _setvbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__assert` | `—` | `0x12aa950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x115cc27` | `0x12abff8` | No | No |  |
| `__freebuf` | `—` | `0x1160b81` | `0x12abffe` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12ac026` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aacfb` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
