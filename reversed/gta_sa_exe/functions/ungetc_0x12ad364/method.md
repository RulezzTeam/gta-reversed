# Function: `_ungetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad364` |
| **Signature** | `int _ungetc(int _Ch, FILE * _File)` |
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
 _ungetc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | int | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad364\n0x12ad36d"]
    BB1["Block 1\n0x12ad36f\n0x12ad378"]
    BB2["Block 2\n0x12ad37a\n0x12ad37c"]
    BB3["Block 3\n0x12ad37e\n0x12ad380"]
    BB4["Block 4\n0x12ad382\n0x12ad386"]
    BB5["Block 5\n0x12ad388\n0x12ad38e"]
    BB6["Block 6\n0x12ad38f\n0x12ad394"]
    BB7["Block 7\n0x12ad396\n0x12ad39a"]
    BB8["Block 8\n0x12ad3b0\n0x12ad3b5"]
    BB9["Block 9\n0x12ad39c\n0x12ad39d"]
    BB10["Block 10\n0x12ad39f\n0x12ad3a7"]
    BB11["Block 11\n0x12ad3b6\n0x12ad3b6"]
    BB12["Block 12\n0x12ad3a9\n0x12ad3ab"]
    BB13["Block 13\n0x12ad3ad\n0x12ad3b5"]
    BB14["Block 14\n0x12ad3b3\n0x12ad3ce"]
    BB15["Block 15\n0x12ad3b0\n0x12ad3b5"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad364 | 0x12ad36d | 0 | 2 |
| 1 | 0x12ad36f | 0x12ad378 | 1 | 2 |
| 2 | 0x12ad37a | 0x12ad37c | 1 | 2 |
| 3 | 0x12ad37e | 0x12ad380 | 1 | 2 |
| 4 | 0x12ad382 | 0x12ad386 | 2 | 2 |
| 5 | 0x12ad388 | 0x12ad38e | 1 | 1 |
| 6 | 0x12ad38f | 0x12ad394 | 2 | 2 |
| 7 | 0x12ad396 | 0x12ad39a | 1 | 2 |
| 8 | 0x12ad3b0 | 0x12ad3b5 | 1 | 0 |
| 9 | 0x12ad39c | 0x12ad39d | 1 | 1 |
| 10 | 0x12ad39f | 0x12ad3a7 | 2 | 2 |
| 11 | 0x12ad3b6 | 0x12ad3b6 | 1 | 1 |
| 12 | 0x12ad3a9 | 0x12ad3ab | 1 | 2 |
| 13 | 0x12ad3ad | 0x12ad3b5 | 1 | 0 |
| 14 | 0x12ad3b3 | 0x12ad3ce | 2 | 0 |
| 15 | 0x12ad3b0 | 0x12ad3b5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_File` | param | 1 |
| `pcVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1162f30, 8) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _ungetc["_ungetc"]
    __input_caller["__input"]
    __input_caller --> _ungetc
    __getbuf_callee["__getbuf"]
    _ungetc -->|"call"| __getbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x1162f30` | `0x12ad389` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ac292` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac762` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac9a5` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acb3f` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acbaa` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acd99` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acee0` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acfca` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acfdf` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
