# Function: `__flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cc27` |
| **Signature** | `int __flush(FILE * _File)` |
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
    BB0["Block 0\n0x115cc27\n0x115cc3a"]
    BB1["Block 1\n0x115cc3c\n0x115cc40"]
    BB2["Block 2\n0x115cc42\n0x115cc4c"]
    BB3["Block 3\n0x115cc4e\n0x115cc5d"]
    BB4["Block 4\n0x115cc6e\n0x115cc72"]
    BB5["Block 5\n0x115cc5f\n0x115cc64"]
    BB6["Block 6\n0x115cc66\n0x115cc6c"]
    BB7["Block 7\n0x115cc76\n0x115cc83"]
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
| 0 | 0x115cc27 | 0x115cc3a | 0 | 2 |
| 1 | 0x115cc3c | 0x115cc40 | 1 | 2 |
| 2 | 0x115cc42 | 0x115cc4c | 1 | 2 |
| 3 | 0x115cc4e | 0x115cc5d | 1 | 2 |
| 4 | 0x115cc6e | 0x115cc72 | 1 | 1 |
| 5 | 0x115cc5f | 0x115cc64 | 1 | 2 |
| 6 | 0x115cc66 | 0x115cc6c | 1 | 1 |
| 7 | 0x115cc76 | 0x115cc83 | 6 | 0 |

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
| call_arg | callee: (ram, 0x11610de, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flush["__flush"]
    _fseek_caller["_fseek"]
    _fseek_caller --> __flush
    _fclose_caller["_fclose"]
    _fclose_caller --> __flush
    __ftbuf_caller["__ftbuf"]
    __ftbuf_caller --> __flush
    FUN_0115c9cb_caller["FUN_0115c9cb"]
    FUN_0115c9cb_caller --> __flush
    _fflush_caller["_fflush"]
    _fflush_caller --> __flush
    _setvbuf_caller["_setvbuf"]
    _setvbuf_caller --> __flush
    __write_callee["__write"]
    __flush -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x115c900` |
| `_fclose` | `—` | `0x115c668` |
| `__ftbuf` | `—` | `0x1161405` |
| `FUN_0115c9cb` | `—` | `0x115c9cb` |
| `_fflush` | `—` | `0x115cc84` |
| `_setvbuf` | `—` | `0x12abfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__write` | `—` | `0x11610de` | `0x115cc53` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c682` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161418` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161439` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c938` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ca48` | FUN_0115c9cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cc97` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abff8` | _setvbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
