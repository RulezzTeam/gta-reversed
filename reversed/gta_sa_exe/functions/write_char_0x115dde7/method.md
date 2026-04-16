# Function: `write_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115dde7` |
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

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x115dde7\n0x115ddeb"]
    BB1["Block 1\n0x115dded\n0x115ddf1"]
    BB2["Block 2\n0x115ddf3\n0x115ddf6"]
    BB3["Block 3\n0x115de03\n0x115de0e"]
    BB4["Block 4\n0x115ddf8\n0x115de01"]
    BB5["Block 5\n0x115de0f\n0x115de12"]
    BB6["Block 6\n0x115de17\n0x115de19"]
    BB7["Block 7\n0x115de14\n0x115de16"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115dde7 | 0x115ddeb | 0 | 2 |
| 1 | 0x115dded | 0x115ddf1 | 1 | 2 |
| 2 | 0x115ddf3 | 0x115ddf6 | 2 | 2 |
| 3 | 0x115de03 | 0x115de0e | 1 | 1 |
| 4 | 0x115ddf8 | 0x115de01 | 1 | 1 |
| 5 | 0x115de0f | 0x115de12 | 2 | 2 |
| 6 | 0x115de17 | 0x115de19 | 2 | 0 |
| 7 | 0x115de14 | 0x115de16 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000042, 4) |
| call_arg | callee: (ram, 0x115dcd1, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_char["write_char"]
    write_multi_char_caller["write_multi_char"]
    write_multi_char_caller --> write_char
    __output_caller["__output"]
    __output_caller --> write_char
    write_string_caller["write_string"]
    write_string_caller --> write_char
    __flsbuf_callee["__flsbuf"]
    write_char -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_multi_char` | `—` | `0x115de1a` |
| `__output` | `—` | `0x115de75` |
| `write_string` | `—` | `0x115de3e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flsbuf` | `—` | `0x115dcd1` | `0x115de08` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115de2b` | write_multi_char | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e0b0` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115e0c9` | __output | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115de60` | write_string | — | UNCONDITIONAL_CALL | Yes | Yes |
