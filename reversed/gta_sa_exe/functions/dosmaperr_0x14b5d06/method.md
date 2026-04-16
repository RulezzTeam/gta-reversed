# Function: `__dosmaperr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5d06` |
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
    BB0["Block 0\n0x14b5d06\n0x14b5d0f"]
    BB1["Block 1\n0x14b5d11\n0x14b5d18"]
    BB2["Block 2\n0x14b5d35\n0x14b5d41"]
    BB3["Block 3\n0x14b5d1a\n0x14b5d1e"]
    BB4["Block 4\n0x14b5d20\n0x14b5d23"]
    BB5["Block 5\n0x14b5d25\n0x14b5d28"]
    BB6["Block 6\n0x14b5d42\n0x14b5d47"]
    BB7["Block 7\n0x14b5d49\n0x14b5d58"]
    BB8["Block 8\n0x14b5d5a\n0x14b5d5a"]
    BB9["Block 9\n0x14b5d64\n0x14b5d64"]
    BB10["Block 10\n0x14b5d2a\n0x14b5d34"]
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
| 0 | 0x14b5d06 | 0x14b5d0f | 0 | 1 |
| 1 | 0x14b5d11 | 0x14b5d18 | 2 | 2 |
| 2 | 0x14b5d35 | 0x14b5d41 | 1 | 0 |
| 3 | 0x14b5d1a | 0x14b5d1e | 1 | 2 |
| 4 | 0x14b5d20 | 0x14b5d23 | 1 | 2 |
| 5 | 0x14b5d25 | 0x14b5d28 | 1 | 2 |
| 6 | 0x14b5d42 | 0x14b5d47 | 2 | 2 |
| 7 | 0x14b5d49 | 0x14b5d58 | 1 | 2 |
| 8 | 0x14b5d5a | 0x14b5d5a | 2 | 1 |
| 9 | 0x14b5d64 | 0x14b5d64 | 2 | 0 |
| 10 | 0x14b5d2a | 0x14b5d34 | 1 | 0 |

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
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __dosmaperr
    __close_caller["__close"]
    __close_caller --> __dosmaperr
    __lseek_caller["__lseek"]
    __lseek_caller --> __dosmaperr
    __write_caller["__write"]
    __write_caller --> __dosmaperr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__lseeki64` | `—` | `0x14b5e1b` |
| `__close` | `—` | `0x14b601c` |
| `__lseek` | `—` | `0x14b4a9e` |
| `__write` | `—` | `0x14b4b2a` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4afd` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4cb9` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5e86` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b60aa` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
