# Function: `write_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a40d` |
| **Signature** | `undefined write_char(void)` |
| **Return Type** | `undefined` |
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
 _write_char

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146a40d\n0x146a411"]
    BB1["Block 1\n0x146a413\n0x146a417"]
    BB2["Block 2\n0x146a419\n0x146a41c"]
    BB3["Block 3\n0x146a429\n0x146a434"]
    BB4["Block 4\n0x146a41e\n0x146a427"]
    BB5["Block 5\n0x146a435\n0x146a438"]
    BB6["Block 6\n0x146a43d\n0x146a43f"]
    BB7["Block 7\n0x146a43a\n0x146a43c"]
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
| 0 | 0x146a40d | 0x146a411 | 0 | 2 |
| 1 | 0x146a413 | 0x146a417 | 1 | 2 |
| 2 | 0x146a419 | 0x146a41c | 2 | 2 |
| 3 | 0x146a429 | 0x146a434 | 1 | 1 |
| 4 | 0x146a41e | 0x146a427 | 1 | 1 |
| 5 | 0x146a435 | 0x146a438 | 2 | 2 |
| 6 | 0x146a43d | 0x146a43f | 2 | 0 |
| 7 | 0x146a43a | 0x146a43c | 1 | 0 |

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
| call_arg | callee: (ram, 0x146a2f7, 8) |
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
    __flsbuf_callee["__flsbuf"]
    write_char -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_multi_char` | `—` | `0x146a440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flsbuf` | `—` | `0x146a2f7` | `0x146a42e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146a451` | write_multi_char | — | UNCONDITIONAL_CALL | Yes | Yes |
