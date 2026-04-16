# Function: `write_multi_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab72e` |
| **Signature** | `undefined write_multi_char(void)` |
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
 _write_multi_char

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab72e\n0x12ab734"]
    BB1["Block 1\n0x12ab74a\n0x12ab74e"]
    BB2["Block 2\n0x12ab750\n0x12ab752"]
    BB3["Block 3\n0x12ab736\n0x12ab748"]
    BB4["Block 4\n0x12ab750\n0x12ab752"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab72e | 0x12ab734 | 0 | 1 |
| 1 | 0x12ab74a | 0x12ab74e | 2 | 2 |
| 2 | 0x12ab750 | 0x12ab752 | 1 | 0 |
| 3 | 0x12ab736 | 0x12ab748 | 1 | 2 |
| 4 | 0x12ab750 | 0x12ab752 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ab709, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_multi_char["write_multi_char"]
    __woutput_caller["__woutput"]
    __woutput_caller --> write_multi_char
    write_char_callee["write_char"]
    write_multi_char -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x12ab709` | `0x12ab73f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12abeb4` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abee4` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf5a` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
