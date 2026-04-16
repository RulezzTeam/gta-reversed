# Function: `__ftbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146adfb` |
| **Signature** | `void __ftbuf(int _Flag, FILE * _File)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x146adfb\n0x146ae01"]
    BB1["Block 1\n0x146ae24\n0x146ae2c"]
    BB2["Block 2\n0x146ae2e\n0x146ae2f"]
    BB3["Block 3\n0x146ae03\n0x146ae0b"]
    BB4["Block 4\n0x146ae0d\n0x146ae22"]
    BB5["Block 5\n0x146ae35\n0x146ae36"]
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
| 0 | 0x146adfb | 0x146ae01 | 0 | 2 |
| 1 | 0x146ae24 | 0x146ae2c | 1 | 2 |
| 2 | 0x146ae2e | 0x146ae2f | 1 | 1 |
| 3 | 0x146ae03 | 0x146ae0b | 1 | 2 |
| 4 | 0x146ae0d | 0x146ae22 | 1 | 1 |
| 5 | 0x146ae35 | 0x146ae36 | 4 | 0 |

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
| call_arg | callee: (ram, 0x1469e06, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1469e06, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ftbuf["__ftbuf"]
    FID_conflict__fwprintf_caller["FID_conflict:_fwprintf"]
    FID_conflict__fwprintf_caller --> __ftbuf
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> __ftbuf
    __flush_callee["__flush"]
    __ftbuf -->|"call"| __flush_callee
    __flush_callee["__flush"]
    __ftbuf -->|"call"| __flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_fwprintf` | `—` | `0x1468063` |
| `FID_conflict:_wprintf` | `—` | `0x1468032` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flush` | `—` | `0x1469e06` | `0x146ae0e` | No | No |  |
| `__flush` | `—` | `0x1469e06` | `0x146ae2f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468055` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468087` | FID_conflict:_fwprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
