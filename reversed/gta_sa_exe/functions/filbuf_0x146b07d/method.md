# Function: `__filbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b07d` |
| **Signature** | `int __filbuf(FILE * _File)` |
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
 __filbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x146b07d\n0x146b087"]
    BB1["Block 1\n0x146b08d\n0x146b08f"]
    BB2["Block 2\n0x146b095\n0x146b097"]
    BB3["Block 3\n0x146b0a4\n0x146b0ae"]
    BB4["Block 4\n0x146b0b9\n0x146b0bc"]
    BB5["Block 5\n0x146b0b0\n0x146b0b7"]
    BB6["Block 6\n0x146b0be\n0x146b0d4"]
    BB7["Block 7\n0x146b0d6\n0x146b0d9"]
    BB8["Block 8\n0x146b145\n0x146b152"]
    BB9["Block 9\n0x146b0db\n0x146b0e1"]
    BB10["Block 10\n0x146b0e3\n0x146b0ea"]
    BB11["Block 11\n0x146b100\n0x146b100"]
    BB12["Block 12\n0x146b0ec\n0x146b0fe"]
    BB13["Block 13\n0x146b105\n0x146b10f"]
    BB14["Block 14\n0x146b111\n0x146b117"]
    BB15["Block 15\n0x146b11a\n0x146b121"]
    BB16["Block 16\n0x146b123\n0x146b129"]
    BB17["Block 17\n0x146b12b\n0x146b12e"]
    BB18["Block 18\n0x146b130\n0x146b130"]
    BB19["Block 19\n0x146b137\n0x146b144"]
    BB20["Block 20\n0x146b099\n0x146b09f"]
    BB21["Block 21\n0x146b156\n0x146b15a"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b07d | 0x146b087 | 0 | 2 |
| 1 | 0x146b08d | 0x146b08f | 1 | 2 |
| 2 | 0x146b095 | 0x146b097 | 1 | 2 |
| 3 | 0x146b0a4 | 0x146b0ae | 1 | 2 |
| 4 | 0x146b0b9 | 0x146b0bc | 1 | 1 |
| 5 | 0x146b0b0 | 0x146b0b7 | 1 | 1 |
| 6 | 0x146b0be | 0x146b0d4 | 2 | 2 |
| 7 | 0x146b0d6 | 0x146b0d9 | 1 | 2 |
| 8 | 0x146b145 | 0x146b152 | 2 | 1 |
| 9 | 0x146b0db | 0x146b0e1 | 1 | 2 |
| 10 | 0x146b0e3 | 0x146b0ea | 1 | 2 |
| 11 | 0x146b100 | 0x146b100 | 1 | 1 |
| 12 | 0x146b0ec | 0x146b0fe | 1 | 1 |
| 13 | 0x146b105 | 0x146b10f | 2 | 2 |
| 14 | 0x146b111 | 0x146b117 | 1 | 1 |
| 15 | 0x146b11a | 0x146b121 | 3 | 2 |
| 16 | 0x146b123 | 0x146b129 | 1 | 2 |
| 17 | 0x146b12b | 0x146b12e | 1 | 2 |
| 18 | 0x146b130 | 0x146b130 | 1 | 1 |
| 19 | 0x146b137 | 0x146b144 | 4 | 0 |
| 20 | 0x146b099 | 0x146b09f | 1 | 1 |
| 21 | 0x146b156 | 0x146b15a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146e530, 8) |
| global_write | addr: (unique, 0x1000009e, 4) |
| call_arg | callee: (ram, 0x146ded0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __filbuf["__filbuf"]
    _fgets_caller["_fgets"]
    _fgets_caller --> __filbuf
    __getbuf_callee["__getbuf"]
    __filbuf -->|"call"| __getbuf_callee
    __read_callee["__read"]
    __filbuf -->|"call"| __read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fgets` | `—` | `0x1468d82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x146e530` | `0x146b0b1` | No | No |  |
| `__read` | `—` | `0x146ded0` | `0x146b0c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468daf` | _fgets | — | UNCONDITIONAL_CALL | Yes | Yes |
