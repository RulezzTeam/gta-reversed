# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f01c` |
| **Signature** | `size_t _strlen(char * _Str)` |
| **Return Type** | `typedef size_t uint` |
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
 _strlen

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x148f01c\n0x148f026"]
    BB1["Block 1\n0x148f026\n0x148f026"]
    BB2["Block 2\n0x148f028\n0x148f02f"]
    BB3["Block 3\n0x148f04c\n0x148f062"]
    BB4["Block 4\n0x148f064\n0x148f069"]
    BB5["Block 5\n0x148f09d\n0x148f0a6"]
    BB6["Block 6\n0x148f06b\n0x148f06d"]
    BB7["Block 7\n0x148f093\n0x148f09c"]
    BB8["Block 8\n0x148f06f\n0x148f074"]
    BB9["Block 9\n0x148f089\n0x148f092"]
    BB10["Block 10\n0x148f076\n0x148f07b"]
    BB11["Block 11\n0x148f07f\n0x148f088"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f01c | 0x148f026 | 0 | 1 |
| 1 | 0x148f026 | 0x148f026 | 2 | 2 |
| 2 | 0x148f028 | 0x148f02f | 1 | 2 |
| 3 | 0x148f04c | 0x148f062 | 3 | 2 |
| 4 | 0x148f064 | 0x148f069 | 1 | 2 |
| 5 | 0x148f09d | 0x148f0a6 | 1 | 0 |
| 6 | 0x148f06b | 0x148f06d | 1 | 2 |
| 7 | 0x148f093 | 0x148f09c | 1 | 0 |
| 8 | 0x148f06f | 0x148f074 | 1 | 2 |
| 9 | 0x148f089 | 0x148f092 | 1 | 0 |
| 10 | 0x148f076 | 0x148f07b | 1 | 2 |
| 11 | 0x148f07f | 0x148f088 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 1 |
| `puVar2` | local | 9 |
| `puVar3` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strlen["_strlen"]
    __setenvp_caller["__setenvp"]
    __setenvp_caller --> _strlen
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strlen
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strlen
    length_caller["length"]
    length_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setenvp` | `—` | `0x14914e9` |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `___convertcp` | `—` | `0x1493ee4` |
| `exception` | `exception` | `0x148f8ec` |
| `___security_error_handler` | `—` | `0x1492771` |
| `length` | `—` | `0x148bf8c` |
| `exception` | `exception` | `0x148f929` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f8fc` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f944` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492818` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492829` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149284c` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bf93` | length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491b95` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491ba4` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491bc4` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491bd1` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491c37` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149150f` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491548` | __setenvp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493f59` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
