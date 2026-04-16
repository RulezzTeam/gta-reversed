# Function: `write_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b16bc` |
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
    BB0["Block 0\n0x14b16bc\n0x14b16c0"]
    BB1["Block 1\n0x14b16c2\n0x14b16c6"]
    BB2["Block 2\n0x14b16c8\n0x14b16cb"]
    BB3["Block 3\n0x14b16d8\n0x14b16e3"]
    BB4["Block 4\n0x14b16cd\n0x14b16d6"]
    BB5["Block 5\n0x14b16e4\n0x14b16e7"]
    BB6["Block 6\n0x14b16ec\n0x14b16ee"]
    BB7["Block 7\n0x14b16e9\n0x14b16eb"]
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
| 0 | 0x14b16bc | 0x14b16c0 | 0 | 2 |
| 1 | 0x14b16c2 | 0x14b16c6 | 1 | 2 |
| 2 | 0x14b16c8 | 0x14b16cb | 2 | 2 |
| 3 | 0x14b16d8 | 0x14b16e3 | 1 | 1 |
| 4 | 0x14b16cd | 0x14b16d6 | 1 | 1 |
| 5 | 0x14b16e4 | 0x14b16e7 | 2 | 2 |
| 6 | 0x14b16ec | 0x14b16ee | 2 | 0 |
| 7 | 0x14b16e9 | 0x14b16eb | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b212a, 8) |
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
| `write_multi_char` | `—` | `0x14b16ef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flsbuf` | `—` | `0x14b212a` | `0x14b16dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b1700` | write_multi_char | — | UNCONDITIONAL_CALL | Yes | Yes |
