# Function: `write_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab753` |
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
    BB0["Block 0\n0x12ab753\n0x12ab75d"]
    BB1["Block 1\n0x12ab75f\n0x12ab763"]
    BB2["Block 2\n0x12ab786\n0x12ab78b"]
    BB3["Block 3\n0x12ab78d\n0x12ab78f"]
    BB4["Block 4\n0x12ab76d\n0x12ab784"]
    BB5["Block 5\n0x12ab765\n0x12ab76b"]
    BB6["Block 6\n0x12ab78d\n0x12ab78f"]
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
| 0 | 0x12ab753 | 0x12ab75d | 0 | 2 |
| 1 | 0x12ab75f | 0x12ab763 | 1 | 2 |
| 2 | 0x12ab786 | 0x12ab78b | 3 | 2 |
| 3 | 0x12ab78d | 0x12ab78f | 1 | 0 |
| 4 | 0x12ab76d | 0x12ab784 | 1 | 2 |
| 5 | 0x12ab765 | 0x12ab76b | 1 | 1 |
| 6 | 0x12ab78d | 0x12ab78f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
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
| call_arg | callee: (ram, 0x12ab709, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_string["write_string"]
    __woutput_caller["__woutput"]
    __woutput_caller --> write_string
    write_char_callee["write_char"]
    write_string -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x12ab709` | `0x12ab779` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12abecb` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12abf42` | __woutput | — | UNCONDITIONAL_CALL | Yes | Yes |
