# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467fdc` |
| **Signature** | `int _fclose(FILE * _File)` |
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
    BB0["Block 0\n0x1467fdc\n0x1467fea"]
    BB1["Block 1\n0x1467ff1\n0x1467ff3"]
    BB2["Block 2\n0x1467ff5\n0x1468010"]
    BB3["Block 3\n0x1468017\n0x146801c"]
    BB4["Block 4\n0x146801e\n0x1468028"]
    BB5["Block 5\n0x1468012\n0x1468015"]
    BB6["Block 6\n0x1467fec\n0x1467fef"]
    BB7["Block 7\n0x146802b\n0x1468031"]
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
| 0 | 0x1467fdc | 0x1467fea | 0 | 2 |
| 1 | 0x1467ff1 | 0x1467ff3 | 1 | 2 |
| 2 | 0x1467ff5 | 0x1468010 | 1 | 2 |
| 3 | 0x1468017 | 0x146801c | 1 | 2 |
| 4 | 0x146801e | 0x1468028 | 1 | 1 |
| 5 | 0x1468012 | 0x1468015 | 1 | 1 |
| 6 | 0x1467fec | 0x1467fef | 1 | 1 |
| 7 | 0x146802b | 0x1468031 | 5 | 0 |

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
| call_arg | callee: (ram, 0x1469e06, 8) |
| call_arg | callee: (ram, 0x146ad48, 8) |
| call_arg | callee: (ram, 0x146ac95, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> _fclose
    FUN_0145974c_caller["FUN_0145974c"]
    FUN_0145974c_caller --> _fclose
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
| `FUN_014579cc` | `—` | `0x14579cc` |
| `FUN_0145974c` | `—` | `0x145974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x1469e06` | `0x1467ff6` | No | No |  |
| `__freebuf` | `—` | `0x146ad48` | `0x1467ffe` | No | No |  |
| `__close` | `—` | `0x146ac95` | `0x1468006` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146801f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457bfb` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145980e` | FUN_0145974c | — | UNCONDITIONAL_CALL | Yes | Yes |
