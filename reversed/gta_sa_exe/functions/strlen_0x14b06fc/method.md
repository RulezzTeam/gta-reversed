# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b06fc` |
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
    BB0["Block 0\n0x14b06fc\n0x14b0706"]
    BB1["Block 1\n0x14b0706\n0x14b0706"]
    BB2["Block 2\n0x14b0708\n0x14b070f"]
    BB3["Block 3\n0x14b072c\n0x14b0742"]
    BB4["Block 4\n0x14b0744\n0x14b0749"]
    BB5["Block 5\n0x14b077d\n0x14b0786"]
    BB6["Block 6\n0x14b074b\n0x14b074d"]
    BB7["Block 7\n0x14b0773\n0x14b077c"]
    BB8["Block 8\n0x14b074f\n0x14b0754"]
    BB9["Block 9\n0x14b0769\n0x14b0772"]
    BB10["Block 10\n0x14b0756\n0x14b075b"]
    BB11["Block 11\n0x14b075f\n0x14b0768"]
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
| 0 | 0x14b06fc | 0x14b0706 | 0 | 1 |
| 1 | 0x14b0706 | 0x14b0706 | 2 | 2 |
| 2 | 0x14b0708 | 0x14b070f | 1 | 2 |
| 3 | 0x14b072c | 0x14b0742 | 3 | 2 |
| 4 | 0x14b0744 | 0x14b0749 | 1 | 2 |
| 5 | 0x14b077d | 0x14b0786 | 1 | 0 |
| 6 | 0x14b074b | 0x14b074d | 1 | 2 |
| 7 | 0x14b0773 | 0x14b077c | 1 | 0 |
| 8 | 0x14b074f | 0x14b0754 | 1 | 2 |
| 9 | 0x14b0769 | 0x14b0772 | 1 | 0 |
| 10 | 0x14b0756 | 0x14b075b | 1 | 2 |
| 11 | 0x14b075f | 0x14b0768 | 2 | 0 |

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
    length_caller["length"]
    length_caller --> _strlen
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _strlen
    FUN_014afedc_caller["FUN_014afedc"]
    FUN_014afedc_caller --> _strlen
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strlen
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strlen
    exception_caller["exception"]
    exception_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `length` | `—` | `0x14ab5fc` |
| `___convertcp` | `—` | `0x14b58a0` |
| `FUN_014afedc` | `—` | `0x14afedc` |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |
| `exception` | `exception` | `0x14b0f24` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5766` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5777` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b579a` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab603` | length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aff68` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0f3f` | exception::exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2e8a` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2e99` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2eb9` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2ec6` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2f2c` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5915` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
