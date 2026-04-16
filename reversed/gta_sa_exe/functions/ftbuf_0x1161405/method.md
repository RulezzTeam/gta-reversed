# Function: `__ftbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161405` |
| **Signature** | `void __ftbuf(int _Flag, FILE * _File)` |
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
 __ftbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Flag | int | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1161405\n0x116140b"]
    BB1["Block 1\n0x116142e\n0x1161436"]
    BB2["Block 2\n0x1161438\n0x1161439"]
    BB3["Block 3\n0x116140d\n0x1161415"]
    BB4["Block 4\n0x1161417\n0x116142c"]
    BB5["Block 5\n0x116143f\n0x1161440"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161405 | 0x116140b | 0 | 2 |
| 1 | 0x116142e | 0x1161436 | 1 | 2 |
| 2 | 0x1161438 | 0x1161439 | 1 | 1 |
| 3 | 0x116140d | 0x1161415 | 1 | 2 |
| 4 | 0x1161417 | 0x116142c | 1 | 1 |
| 5 | 0x116143f | 0x1161440 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Flag` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Flag | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cc27, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115cc27, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ftbuf["__ftbuf"]
    _fwprintf_caller["_fwprintf"]
    _fwprintf_caller --> __ftbuf
    _fprintf_caller["_fprintf"]
    _fprintf_caller --> __ftbuf
    __flush_callee["__flush"]
    __ftbuf -->|"call"| __flush_callee
    __flush_callee["__flush"]
    __ftbuf -->|"call"| __flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fwprintf` | `—` | `0x12aa773` |
| `_fprintf` | `—` | `0x115cd35` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x115cc27` | `0x1161418` | No | No |  |
| `__flush` | `—` | `0x115cc27` | `0x1161439` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cd59` | _fprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa797` | _fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
