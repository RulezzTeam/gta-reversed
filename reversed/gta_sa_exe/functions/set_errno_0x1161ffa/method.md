# Function: `__set_errno`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161ffa` |
| **Signature** | `errno_t __set_errno(int _Value)` |
| **Return Type** | `typedef errno_t int` |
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
 __set_errno

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1161ffa\n0x1162001"]
    BB1["Block 1\n0x1162015\n0x1162015"]
    BB2["Block 2\n0x1162003\n0x1162003"]
    BB3["Block 3\n0x1162005\n0x1162008"]
    BB4["Block 4\n0x116201f\n0x116201f"]
    BB5["Block 5\n0x116200a\n0x1162014"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161ffa | 0x1162001 | 0 | 2 |
| 1 | 0x1162015 | 0x1162015 | 1 | 1 |
| 2 | 0x1162003 | 0x1162003 | 1 | 2 |
| 3 | 0x1162005 | 0x1162008 | 1 | 2 |
| 4 | 0x116201f | 0x116201f | 3 | 0 |
| 5 | 0x116200a | 0x1162014 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Value` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __set_errno["__set_errno"]
    __87except_caller["__87except"]
    __87except_caller --> __set_errno
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> __set_errno
    __except1_caller["__except1"]
    __except1_caller --> __set_errno
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__87except` | `—` | `0x11647b1` |
| `__umatherr` | `—` | `0x116204d` |
| `__except1` | `—` | `0x116213f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164890` | __87except | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11620b9` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11620e0` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11621d1` | __except1 | — | UNCONDITIONAL_CALL | Yes | Yes |
