# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c668` |
| **Signature** | `int _fclose(FILE * _File)` |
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
 _fclose

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x115c668\n0x115c676"]
    BB1["Block 1\n0x115c67d\n0x115c67f"]
    BB2["Block 2\n0x115c681\n0x115c69c"]
    BB3["Block 3\n0x115c6a3\n0x115c6a8"]
    BB4["Block 4\n0x115c6aa\n0x115c6b4"]
    BB5["Block 5\n0x115c69e\n0x115c6a1"]
    BB6["Block 6\n0x115c678\n0x115c67b"]
    BB7["Block 7\n0x115c6b7\n0x115c6bd"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c668 | 0x115c676 | 0 | 2 |
| 1 | 0x115c67d | 0x115c67f | 1 | 2 |
| 2 | 0x115c681 | 0x115c69c | 1 | 2 |
| 3 | 0x115c6a3 | 0x115c6a8 | 1 | 2 |
| 4 | 0x115c6aa | 0x115c6b4 | 1 | 1 |
| 5 | 0x115c69e | 0x115c6a1 | 1 | 1 |
| 6 | 0x115c678 | 0x115c67b | 1 | 1 |
| 7 | 0x115c6b7 | 0x115c6bd | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cc27, 8) |
| call_arg | callee: (ram, 0x1160b81, 8) |
| call_arg | callee: (ram, 0x1160ace, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    __fcloseall_caller["__fcloseall"]
    __fcloseall_caller --> _fclose
    FUN_00cc3380_caller["FUN_00cc3380"]
    FUN_00cc3380_caller --> _fclose
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> _fclose
    FUN_0107e930_caller["FUN_0107e930"]
    FUN_0107e930_caller --> _fclose
    FUN_00cc3450_caller["FUN_00cc3450"]
    FUN_00cc3450_caller --> _fclose
    __flush_callee["__flush"]
    _fclose -->|"call"| __flush_callee
    __freebuf_callee["__freebuf"]
    _fclose -->|"call"| __freebuf_callee
    __close_callee["__close"]
    _fclose -->|"call"| __close_callee
    _free_callee["_free"]
    _fclose -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fcloseall` | `—` | `0x11612ce` |
| `FUN_00cc3380` | `—` | `0xcc3380` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `FUN_00cc3450` | `—` | `0xcc3450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x115cc27` | `0x115c682` | No | No |  |
| `__freebuf` | `—` | `0x1160b81` | `0x115c68a` | No | No |  |
| `__close` | `—` | `0x1160ace` | `0x115c692` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x115c6ab` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc34e3` | FUN_00cc3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc343b` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11692ed` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ea01` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11612f0` | __fcloseall | — | UNCONDITIONAL_CALL | Yes | Yes |
