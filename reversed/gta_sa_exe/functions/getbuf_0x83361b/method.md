# Function: `__getbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83361b` |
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
    BB0["Block 0\n0x83361b\n0x833635"]
    BB1["Block 1\n0x833644\n0x83364e"]
    BB2["Block 2\n0x833637\n0x833642"]
    BB3["Block 3\n0x833655\n0x83365e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83361b | 0x833635 | 0 | 2 |
| 1 | 0x833644 | 0x83364e | 1 | 1 |
| 2 | 0x833637 | 0x833642 | 1 | 1 |
| 3 | 0x833655 | 0x83365e | 2 | 0 |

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
| call_arg | callee: (ram, 0x824257, 8) |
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
    FID_conflict__ungetc_caller["FID_conflict:_ungetc"]
    FID_conflict__ungetc_caller --> __getbuf
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __getbuf
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __getbuf
    _malloc_callee["_malloc"]
    __getbuf -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_ungetc` | `—` | `0x83375d` |
| `__flsbuf` | `—` | `0x828b31` |
| `__filbuf` | `—` | `0x82af38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x833626` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828ba0` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82af6c` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833782` | FID_conflict:_ungetc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac4c` | — | __getbuf | — | READ_WRITE | Yes | Yes |
