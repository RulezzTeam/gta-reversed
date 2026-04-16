# Function: `__dosmaperr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e6a1` |
| **Signature** | `void __dosmaperr(ulong param_1)` |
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
    BB0["Block 0\n0x146e6a1\n0x146e6aa"]
    BB1["Block 1\n0x146e6ac\n0x146e6b3"]
    BB2["Block 2\n0x146e6d0\n0x146e6dc"]
    BB3["Block 3\n0x146e6b5\n0x146e6b9"]
    BB4["Block 4\n0x146e6bb\n0x146e6be"]
    BB5["Block 5\n0x146e6c0\n0x146e6c3"]
    BB6["Block 6\n0x146e6dd\n0x146e6e2"]
    BB7["Block 7\n0x146e6e4\n0x146e6f3"]
    BB8["Block 8\n0x146e6f5\n0x146e6f5"]
    BB9["Block 9\n0x146e6ff\n0x146e6ff"]
    BB10["Block 10\n0x146e6c5\n0x146e6cf"]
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
| 0 | 0x146e6a1 | 0x146e6aa | 0 | 1 |
| 1 | 0x146e6ac | 0x146e6b3 | 2 | 2 |
| 2 | 0x146e6d0 | 0x146e6dc | 1 | 0 |
| 3 | 0x146e6b5 | 0x146e6b9 | 1 | 2 |
| 4 | 0x146e6bb | 0x146e6be | 1 | 2 |
| 5 | 0x146e6c0 | 0x146e6c3 | 1 | 2 |
| 6 | 0x146e6dd | 0x146e6e2 | 2 | 2 |
| 7 | 0x146e6e4 | 0x146e6f3 | 1 | 2 |
| 8 | 0x146e6f5 | 0x146e6f5 | 2 | 1 |
| 9 | 0x146e6ff | 0x146e6ff | 2 | 0 |
| 10 | 0x146e6c5 | 0x146e6cf | 1 | 0 |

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
    __sopen_caller["__sopen"]
    __sopen_caller --> __dosmaperr
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __dosmaperr
    __close_caller["__close"]
    __close_caller --> __dosmaperr
    __read_caller["__read"]
    __read_caller --> __dosmaperr
    __lseek_caller["__lseek"]
    __lseek_caller --> __dosmaperr
    __write_caller["__write"]
    __write_caller --> __dosmaperr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x146e8ca` |
| `__lseeki64` | `—` | `0x146ef60` |
| `__close` | `—` | `0x146ac95` |
| `__read` | `—` | `0x146ded0` |
| `__lseek` | `—` | `0x146b740` |
| `__write` | `—` | `0x146b8fc` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ad23` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b79f` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ba8b` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146df83` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eabb` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146efcb` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
