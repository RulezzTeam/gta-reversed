# Function: `__strlwr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146865a` |
| **Signature** | `char * __strlwr(char * _String)` |
| **Return Type** | `char *` |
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
 __strlwr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _String | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x146865a\n0x14686be"]
    BB1["Block 1\n0x1468749\n0x1468754"]
    BB2["Block 2\n0x14686c4\n0x14686f2"]
    BB3["Block 3\n0x14686f4\n0x1468708"]
    BB4["Block 4\n0x146870a\n0x1468730"]
    BB5["Block 5\n0x1468732\n0x146873c"]
    BB6["Block 6\n0x146873d\n0x1468740"]
    BB7["Block 7\n0x1468742\n0x1468748"]
    BB8["Block 8\n0x1468749\n0x1468754"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146865a | 0x14686be | 0 | 2 |
| 1 | 0x1468749 | 0x1468754 | 1 | 0 |
| 2 | 0x14686c4 | 0x14686f2 | 1 | 2 |
| 3 | 0x14686f4 | 0x1468708 | 1 | 2 |
| 4 | 0x146870a | 0x1468730 | 2 | 2 |
| 5 | 0x1468732 | 0x146873c | 1 | 1 |
| 6 | 0x146873d | 0x1468740 | 3 | 2 |
| 7 | 0x1468742 | 0x1468748 | 1 | 1 |
| 8 | 0x1468749 | 0x1468754 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_String` | param | 1 |
| `bVar2` | local | 4 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `puVar4` | local | 1 |
| `uStackY_58` | local | 9 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _String | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146b15b, 8) |
| global_write | addr: (unique, 0x100003d0, 4) |
| global_write | addr: (unique, 0x100003d4, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (unique, 0x100003dc, 4) |
| global_write | addr: (unique, 0x100003e0, 4) |
| global_write | addr: (unique, 0x100003e4, 4) |
| global_write | addr: (unique, 0x100003e8, 4) |
| global_write | addr: (unique, 0x100003ec, 4) |
| global_write | addr: (unique, 0x100003f0, 4) |
| global_write | addr: (unique, 0x100003f4, 4) |
| global_write | addr: (unique, 0x100003f8, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x146b15b, 8) |
| global_write | addr: (unique, 0x10000428, 4) |
| global_write | addr: (unique, 0x1000042c, 4) |
| global_write | addr: (unique, 0x10000430, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (unique, 0x10000434, 4) |
| global_write | addr: (unique, 0x10000438, 4) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strlwr["__strlwr"]
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> __strlwr
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    __strlwr -->|"call"| ___crtLCMapStringA_callee
    _malloc_callee["_malloc"]
    __strlwr -->|"call"| _malloc_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    __strlwr -->|"call"| ___crtLCMapStringA_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __strlwr -->|"call"| FUN_01467d9c_callee
    _free_callee["_free"]
    __strlwr -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01457e0c` | `—` | `0x1457e0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x14686b1` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x14686f7` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x1468726` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1468736` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x1468743` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457ebe` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
