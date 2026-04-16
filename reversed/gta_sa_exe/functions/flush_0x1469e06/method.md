# Function: `__flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469e06` |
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
    BB0["Block 0\n0x1469e06\n0x1469e19"]
    BB1["Block 1\n0x1469e1b\n0x1469e1f"]
    BB2["Block 2\n0x1469e21\n0x1469e2b"]
    BB3["Block 3\n0x1469e2d\n0x1469e3c"]
    BB4["Block 4\n0x1469e4d\n0x1469e51"]
    BB5["Block 5\n0x1469e3e\n0x1469e43"]
    BB6["Block 6\n0x1469e45\n0x1469e4b"]
    BB7["Block 7\n0x1469e55\n0x1469e62"]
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
| 0 | 0x1469e06 | 0x1469e19 | 0 | 2 |
| 1 | 0x1469e1b | 0x1469e1f | 1 | 2 |
| 2 | 0x1469e21 | 0x1469e2b | 1 | 2 |
| 3 | 0x1469e2d | 0x1469e3c | 1 | 2 |
| 4 | 0x1469e4d | 0x1469e51 | 1 | 1 |
| 5 | 0x1469e3e | 0x1469e43 | 1 | 2 |
| 6 | 0x1469e45 | 0x1469e4b | 1 | 1 |
| 7 | 0x1469e55 | 0x1469e62 | 6 | 0 |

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
| call_arg | callee: (ram, 0x146b8fc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flush["__flush"]
    FUN_01468755_caller["FUN_01468755"]
    FUN_01468755_caller --> __flush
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
| `FUN_01468755` | `—` | `0x1468755` |
| `_fclose` | `—` | `0x1467fdc` |
| `_fflush` | `—` | `0x1469e63` |
| `__ftbuf` | `—` | `0x146adfb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__write` | `—` | `0x146b8fc` | `0x1469e32` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467ff6` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14687d2` | FUN_01468755 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ae0e` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ae2f` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469e76` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
