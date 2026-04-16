# Function: `__dosmaperr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163b62` |
| **Signature** | `void __dosmaperr(ulong param_1)` |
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
 __dosmaperr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1163b62\n0x1163b6b"]
    BB1["Block 1\n0x1163b6d\n0x1163b74"]
    BB2["Block 2\n0x1163b91\n0x1163b9d"]
    BB3["Block 3\n0x1163b76\n0x1163b7a"]
    BB4["Block 4\n0x1163b7c\n0x1163b7f"]
    BB5["Block 5\n0x1163b81\n0x1163b84"]
    BB6["Block 6\n0x1163b9e\n0x1163ba3"]
    BB7["Block 7\n0x1163ba5\n0x1163bb4"]
    BB8["Block 8\n0x1163bb6\n0x1163bb6"]
    BB9["Block 9\n0x1163bc0\n0x1163bc0"]
    BB10["Block 10\n0x1163b86\n0x1163b90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163b62 | 0x1163b6b | 0 | 1 |
| 1 | 0x1163b6d | 0x1163b74 | 2 | 2 |
| 2 | 0x1163b91 | 0x1163b9d | 1 | 0 |
| 3 | 0x1163b76 | 0x1163b7a | 1 | 2 |
| 4 | 0x1163b7c | 0x1163b7f | 1 | 2 |
| 5 | 0x1163b81 | 0x1163b84 | 1 | 2 |
| 6 | 0x1163b9e | 0x1163ba3 | 2 | 2 |
| 7 | 0x1163ba5 | 0x1163bb4 | 1 | 2 |
| 8 | 0x1163bb6 | 0x1163bb6 | 2 | 1 |
| 9 | 0x1163bc0 | 0x1163bc0 | 2 | 0 |
| 10 | 0x1163b86 | 0x1163b90 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __dosmaperr["__dosmaperr"]
    __write_caller["__write"]
    __write_caller --> __dosmaperr
    __lseek_caller["__lseek"]
    __lseek_caller --> __dosmaperr
    __close_caller["__close"]
    __close_caller --> __dosmaperr
    __sopen_caller["__sopen"]
    __sopen_caller --> __dosmaperr
    __read_caller["__read"]
    __read_caller --> __dosmaperr
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __dosmaperr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__write` | `—` | `0x11610de` |
| `__lseek` | `—` | `0x1160e78` |
| `__close` | `—` | `0x1160ace` |
| `__sopen` | `—` | `0x1163d8b` |
| `__read` | `—` | `0x1160c8a` |
| `__lseeki64` | `—` | `0x116405b` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1160b5c` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160ed7` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116126d` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163f7c` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160d3d` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11640c6` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
