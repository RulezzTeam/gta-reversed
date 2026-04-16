# Function: `__flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4347` |
| **Signature** | `int __flush(FILE * _File)` |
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
 __flush

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x14b4347\n0x14b435a"]
    BB1["Block 1\n0x14b435c\n0x14b4360"]
    BB2["Block 2\n0x14b4362\n0x14b436c"]
    BB3["Block 3\n0x14b436e\n0x14b437d"]
    BB4["Block 4\n0x14b438e\n0x14b4392"]
    BB5["Block 5\n0x14b437f\n0x14b4384"]
    BB6["Block 6\n0x14b4386\n0x14b438c"]
    BB7["Block 7\n0x14b4396\n0x14b43a3"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4347 | 0x14b435a | 0 | 2 |
| 1 | 0x14b435c | 0x14b4360 | 1 | 2 |
| 2 | 0x14b4362 | 0x14b436c | 1 | 2 |
| 3 | 0x14b436e | 0x14b437d | 1 | 2 |
| 4 | 0x14b438e | 0x14b4392 | 1 | 1 |
| 5 | 0x14b437f | 0x14b4384 | 1 | 2 |
| 6 | 0x14b4386 | 0x14b438c | 1 | 1 |
| 7 | 0x14b4396 | 0x14b43a3 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_MaxCharCount` | local | 1 |
| `iVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b4b2a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flush["__flush"]
    _fclose_caller["_fclose"]
    _fclose_caller --> __flush
    _fflush_caller["_fflush"]
    _fflush_caller --> __flush
    __ftbuf_caller["__ftbuf"]
    __ftbuf_caller --> __flush
    __write_callee["__write"]
    __flush -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fclose` | `—` | `0x14b5807` |
| `_fflush` | `—` | `0x14b43a4` |
| `__ftbuf` | `—` | `0x14b1680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__write` | `—` | `0x14b4b2a` | `0x14b4373` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b1693` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b16b4` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b43b7` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5821` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
