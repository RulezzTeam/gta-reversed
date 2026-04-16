# Function: `__freebuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160b81` |
| **Signature** | `void __freebuf(FILE * _File)` |
| **Return Type** | `void` |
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
 __freebuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1160b81\n0x1160b8b"]
    BB1["Block 1\n0x1160b8d\n0x1160b8f"]
    BB2["Block 2\n0x1160b91\n0x1160ba7"]
    BB3["Block 3\n0x1160baa\n0x1160bab"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160b81 | 0x1160b8b | 0 | 2 |
| 1 | 0x1160b8d | 0x1160b8f | 1 | 2 |
| 2 | 0x1160b91 | 0x1160ba7 | 1 | 1 |
| 3 | 0x1160baa | 0x1160bab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (unique, 0x1000003a, 4) |
| global_write | addr: (unique, 0x1000002a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __freebuf["__freebuf"]
    _fclose_caller["_fclose"]
    _fclose_caller --> __freebuf
    _setvbuf_caller["_setvbuf"]
    _setvbuf_caller --> __freebuf
    _free_callee["_free"]
    __freebuf -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fclose` | `—` | `0x115c668` |
| `_setvbuf` | `—` | `0x12abfc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115b39d` | `0x1160b94` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c68a` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abffe` | _setvbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
