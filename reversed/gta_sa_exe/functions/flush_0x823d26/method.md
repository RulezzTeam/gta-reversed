# Function: `__flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823d26` |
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
    BB0["Block 0\n0x823d26\n0x823d39"]
    BB1["Block 1\n0x823d3b\n0x823d3f"]
    BB2["Block 2\n0x823d41\n0x823d4b"]
    BB3["Block 3\n0x823d4d\n0x823d5c"]
    BB4["Block 4\n0x823d6d\n0x823d71"]
    BB5["Block 5\n0x823d5e\n0x823d63"]
    BB6["Block 6\n0x823d65\n0x823d6b"]
    BB7["Block 7\n0x823d75\n0x823d82"]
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
| 0 | 0x823d26 | 0x823d39 | 0 | 2 |
| 1 | 0x823d3b | 0x823d3f | 1 | 2 |
| 2 | 0x823d41 | 0x823d4b | 1 | 2 |
| 3 | 0x823d4d | 0x823d5c | 1 | 2 |
| 4 | 0x823d6d | 0x823d71 | 1 | 1 |
| 5 | 0x823d5e | 0x823d63 | 1 | 2 |
| 6 | 0x823d65 | 0x823d6b | 1 | 1 |
| 7 | 0x823d75 | 0x823d82 | 6 | 0 |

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
| call_arg | callee: (ram, 0x82b867, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flush["__flush"]
    __fseek_lk_caller["__fseek_lk"]
    __fseek_lk_caller --> __flush
    FUN_0082313f_caller["FUN_0082313f"]
    FUN_0082313f_caller --> __flush
    __fwrite_lk_caller["__fwrite_lk"]
    __fwrite_lk_caller --> __flush
    __fflush_lk_caller["__fflush_lk"]
    __fflush_lk_caller --> __flush
    __ftbuf_caller["__ftbuf"]
    __ftbuf_caller --> __flush
    __write_callee["__write"]
    __flush -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fseek_lk` | `—` | `0x8236c0` |
| `FUN_0082313f` | `—` | `0x82313f` |
| `__fwrite_lk` | `—` | `0x82356d` |
| `__fflush_lk` | `—` | `0x823d83` |
| `__ftbuf` | `—` | `0x827e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__write` | `—` | `0x82b867` | `0x823d52` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82314f` | FUN_0082313f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8236f8` | __fseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827e87` | __ftbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8235ea` | __fwrite_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823d89` | __fflush_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
