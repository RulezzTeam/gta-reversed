# Function: `write_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115de3e` |
| **Signature** | `undefined write_string(void)` |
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
 _write_string

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x115de3e\n0x115de48"]
    BB1["Block 1\n0x115de4a\n0x115de4e"]
    BB2["Block 2\n0x115de6b\n0x115de70"]
    BB3["Block 3\n0x115de72\n0x115de74"]
    BB4["Block 4\n0x115de58\n0x115de69"]
    BB5["Block 5\n0x115de50\n0x115de56"]
    BB6["Block 6\n0x115de72\n0x115de74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115de3e | 0x115de48 | 0 | 2 |
| 1 | 0x115de4a | 0x115de4e | 1 | 2 |
| 2 | 0x115de6b | 0x115de70 | 3 | 2 |
| 3 | 0x115de72 | 0x115de74 | 1 | 0 |
| 4 | 0x115de58 | 0x115de69 | 1 | 2 |
| 5 | 0x115de50 | 0x115de56 | 1 | 1 |
| 6 | 0x115de72 | 0x115de74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115dde7, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_string["write_string"]
    __output_caller["__output"]
    __output_caller --> write_string
    write_char_callee["write_char"]
    write_string -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x115dde7` | `0x115de60` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115e57b` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e5dc` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e5f3` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
