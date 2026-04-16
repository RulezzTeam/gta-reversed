# Function: `__isatty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4320` |
| **Signature** | `int __isatty(int _FileHandle)` |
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
    BB0["Block 0\n0x14b4320\n0x14b432a"]
    BB1["Block 1\n0x14b432f\n0x14b4346"]
    BB2["Block 2\n0x14b432c\n0x14b432e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b4320 | 0x14b432a | 0 | 2 |
| 1 | 0x14b432f | 0x14b4346 | 1 | 0 |
| 2 | 0x14b432c | 0x14b432e | 1 | 0 |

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
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __isatty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__stbuf` | `—` | `0x14b15f8` |
| `__flsbuf` | `—` | `0x14b212a` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b218e` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b1600` | __stbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
