# Function: `__getbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162f30` |
| **Signature** | `void __getbuf(FILE * _File)` |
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
 __getbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1162f30\n0x1162f4a"]
    BB1["Block 1\n0x1162f59\n0x1162f63"]
    BB2["Block 2\n0x1162f4c\n0x1162f57"]
    BB3["Block 3\n0x1162f6a\n0x1162f73"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162f30 | 0x1162f4a | 0 | 2 |
| 1 | 0x1162f59 | 0x1162f63 | 1 | 1 |
| 2 | 0x1162f4c | 0x1162f57 | 1 | 1 |
| 3 | 0x1162f6a | 0x1162f73 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000034, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __getbuf["__getbuf"]
    _ungetc_caller["_ungetc"]
    _ungetc_caller --> __getbuf
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __getbuf
    __flswbuf_caller["__flswbuf"]
    __flswbuf_caller --> __getbuf
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __getbuf
    _malloc_callee["_malloc"]
    __getbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ungetc` | `—` | `0x12ad364` |
| `__filbuf` | `—` | `0x1160bac` |
| `__flswbuf` | `—` | `0x12ad49f` |
| `__flsbuf` | `—` | `0x115dcd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1162f3b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115dd40` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160be0` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad389` | _ungetc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad511` | __flswbuf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422848` | — | __getbuf | — | READ_WRITE | Yes | Yes |
