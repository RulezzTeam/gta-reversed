# Function: `__freebuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ad48` |
| **Signature** | `void __freebuf(FILE * _File)` |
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
    BB0["Block 0\n0x146ad48\n0x146ad52"]
    BB1["Block 1\n0x146ad54\n0x146ad56"]
    BB2["Block 2\n0x146ad58\n0x146ad6e"]
    BB3["Block 3\n0x146ad71\n0x146ad72"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146ad48 | 0x146ad52 | 0 | 2 |
| 1 | 0x146ad54 | 0x146ad56 | 1 | 2 |
| 2 | 0x146ad58 | 0x146ad6e | 1 | 1 |
| 3 | 0x146ad71 | 0x146ad72 | 3 | 0 |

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
| call_arg | callee: (ram, 0x1469d14, 8) |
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
    _free_callee["_free"]
    __freebuf -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fclose` | `—` | `0x1467fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x1469d14` | `0x146ad5b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467ffe` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
