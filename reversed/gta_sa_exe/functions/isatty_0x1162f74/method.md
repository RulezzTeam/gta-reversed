# Function: `__isatty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162f74` |
| **Signature** | `int __isatty(int _FileHandle)` |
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
 __isatty

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1162f74\n0x1162f7e"]
    BB1["Block 1\n0x1162f83\n0x1162f9a"]
    BB2["Block 2\n0x1162f80\n0x1162f82"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162f74 | 0x1162f7e | 0 | 2 |
| 1 | 0x1162f83 | 0x1162f9a | 1 | 0 |
| 2 | 0x1162f80 | 0x1162f82 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isatty["__isatty"]
    __stbuf_caller["__stbuf"]
    __stbuf_caller --> __isatty
    __flswbuf_caller["__flswbuf"]
    __flswbuf_caller --> __isatty
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __isatty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__stbuf` | `—` | `0x116137d` |
| `__flswbuf` | `—` | `0x12ad49f` |
| `__flsbuf` | `—` | `0x115dcd1` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115dd35` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161385` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad506` | __flswbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
