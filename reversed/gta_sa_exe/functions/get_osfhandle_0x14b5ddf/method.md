# Function: `__get_osfhandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5ddf` |
| **Signature** | `intptr_t __get_osfhandle(int _FileHandle)` |
| **Return Type** | `typedef intptr_t int` |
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
 __get_osfhandle

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5ddf\n0x14b5de9"]
    BB1["Block 1\n0x14b5deb\n0x14b5e01"]
    BB2["Block 2\n0x14b5e06\n0x14b5e1a"]
    BB3["Block 3\n0x14b5e03\n0x14b5e05"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5ddf | 0x14b5de9 | 0 | 2 |
| 1 | 0x14b5deb | 0x14b5e01 | 1 | 2 |
| 2 | 0x14b5e06 | 0x14b5e1a | 2 | 0 |
| 3 | 0x14b5e03 | 0x14b5e05 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `piVar1` | local | 1 |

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
    __get_osfhandle["__get_osfhandle"]
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __get_osfhandle
    __commit_caller["__commit"]
    __commit_caller --> __get_osfhandle
    __close_caller["__close"]
    __close_caller --> __get_osfhandle
    __lseek_caller["__lseek"]
    __lseek_caller --> __get_osfhandle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__lseeki64` | `—` | `0x14b5e1b` |
| `__commit` | `—` | `0x14b55f9` |
| `__close` | `—` | `0x14b601c` |
| `__lseek` | `—` | `0x14b4a9e` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b4acb` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5e57` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b561e` | __commit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b604e` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b6065` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b606e` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b607a` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
