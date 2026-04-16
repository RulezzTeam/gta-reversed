# Function: `__flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491d82` |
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
    BB0["Block 0\n0x1491d82\n0x1491d95"]
    BB1["Block 1\n0x1491d97\n0x1491d9b"]
    BB2["Block 2\n0x1491d9d\n0x1491da7"]
    BB3["Block 3\n0x1491da9\n0x1491db8"]
    BB4["Block 4\n0x1491dc9\n0x1491dcd"]
    BB5["Block 5\n0x1491dba\n0x1491dbf"]
    BB6["Block 6\n0x1491dc1\n0x1491dc7"]
    BB7["Block 7\n0x1491dd1\n0x1491dde"]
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
| 0 | 0x1491d82 | 0x1491d95 | 0 | 2 |
| 1 | 0x1491d97 | 0x1491d9b | 1 | 2 |
| 2 | 0x1491d9d | 0x1491da7 | 1 | 2 |
| 3 | 0x1491da9 | 0x1491db8 | 1 | 2 |
| 4 | 0x1491dc9 | 0x1491dcd | 1 | 1 |
| 5 | 0x1491dba | 0x1491dbf | 1 | 2 |
| 6 | 0x1491dc1 | 0x1491dc7 | 1 | 1 |
| 7 | 0x1491dd1 | 0x1491dde | 6 | 0 |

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
| call_arg | callee: (ram, 0x149251b, 8) |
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
    _fflush_caller["_fflush"]
    _fflush_caller --> __flush
    _fclose_caller["_fclose"]
    _fclose_caller --> __flush
    __write_callee["__write"]
    __flush -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x148f74a` |
| `_fflush` | `—` | `0x1491ddf` |
| `_fclose` | `—` | `0x148f60b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__write` | `—` | `0x149251b` | `0x1491dae` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f625` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f782` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491df2` | _fflush | — | UNCONDITIONAL_CALL | Yes | Yes |
