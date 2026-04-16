# Function: `write_multi_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115de1a` |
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
    BB0["Block 0\n0x115de1a\n0x115de20"]
    BB1["Block 1\n0x115de35\n0x115de39"]
    BB2["Block 2\n0x115de3b\n0x115de3d"]
    BB3["Block 3\n0x115de22\n0x115de33"]
    BB4["Block 4\n0x115de3b\n0x115de3d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115de1a | 0x115de20 | 0 | 1 |
| 1 | 0x115de35 | 0x115de39 | 2 | 2 |
| 2 | 0x115de3b | 0x115de3d | 1 | 0 |
| 3 | 0x115de22 | 0x115de33 | 1 | 2 |
| 4 | 0x115de3b | 0x115de3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115dde7, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_multi_char["write_multi_char"]
    __output_caller["__output"]
    __output_caller --> write_multi_char
    write_char_callee["write_char"]
    write_multi_char -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x115dde7` | `0x115de2b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115e564` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e592` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e60b` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
