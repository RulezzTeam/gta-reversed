# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f60b` |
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
    BB0["Block 0\n0x148f60b\n0x148f619"]
    BB1["Block 1\n0x148f620\n0x148f622"]
    BB2["Block 2\n0x148f624\n0x148f63f"]
    BB3["Block 3\n0x148f646\n0x148f64b"]
    BB4["Block 4\n0x148f64d\n0x148f657"]
    BB5["Block 5\n0x148f641\n0x148f644"]
    BB6["Block 6\n0x148f61b\n0x148f61e"]
    BB7["Block 7\n0x148f65a\n0x148f660"]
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
| 0 | 0x148f60b | 0x148f619 | 0 | 2 |
| 1 | 0x148f620 | 0x148f622 | 1 | 2 |
| 2 | 0x148f624 | 0x148f63f | 1 | 2 |
| 3 | 0x148f646 | 0x148f64b | 1 | 2 |
| 4 | 0x148f64d | 0x148f657 | 1 | 1 |
| 5 | 0x148f641 | 0x148f644 | 1 | 1 |
| 6 | 0x148f61b | 0x148f61e | 1 | 1 |
| 7 | 0x148f65a | 0x148f660 | 5 | 0 |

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
| call_arg | callee: (ram, 0x1491d82, 8) |
| call_arg | callee: (ram, 0x1491d57, 8) |
| call_arg | callee: (ram, 0x1491ca4, 8) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> _fclose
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
| `FUN_0148c4ac` | `—` | `0x148c4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x1491d82` | `0x148f625` | No | No |  |
| `__freebuf` | `—` | `0x1491d57` | `0x148f62d` | No | No |  |
| `__close` | `—` | `0x1491ca4` | `0x148f635` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x148f64e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c5e5` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
