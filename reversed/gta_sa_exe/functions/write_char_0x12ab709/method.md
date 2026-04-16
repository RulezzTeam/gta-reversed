# Function: `write_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab709` |
| **Signature** | `undefined write_char(void)` |
| **Return Type** | `undefined` |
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
 _write_char

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab709\n0x12ab70d"]
    BB1["Block 1\n0x12ab70f\n0x12ab713"]
    BB2["Block 2\n0x12ab715\n0x12ab725"]
    BB3["Block 3\n0x12ab72b\n0x12ab72d"]
    BB4["Block 4\n0x12ab727\n0x12ab72a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab709 | 0x12ab70d | 0 | 2 |
| 1 | 0x12ab70f | 0x12ab713 | 1 | 2 |
| 2 | 0x12ab715 | 0x12ab725 | 2 | 2 |
| 3 | 0x12ab72b | 0x12ab72d | 2 | 0 |
| 4 | 0x12ab727 | 0x12ab72a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `unaff_ESI` | local | 1 |
| `wVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | wchar_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ad1ca, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_char["write_char"]
    __woutput_caller["__woutput"]
    __woutput_caller --> write_char
    write_multi_char_caller["write_multi_char"]
    write_multi_char_caller --> write_char
    write_string_caller["write_string"]
    write_string_caller --> write_char
    _fputwc_callee["_fputwc"]
    write_char -->|"call"| _fputwc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |
| `write_multi_char` | `—` | `0x12ab72e` |
| `write_string` | `—` | `0x12ab753` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fputwc` | `—` | `0x12ad1ca` | `0x12ab71a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ab73f` | write_multi_char | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab9e8` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf28` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab779` | write_string | — | UNCONDITIONAL_CALL | Yes | Yes |
