# Function: `write_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827e9e` |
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
    BB0["Block 0\n0x827e9e\n0x827ea2"]
    BB1["Block 1\n0x827ea4\n0x827ea8"]
    BB2["Block 2\n0x827eaa\n0x827ead"]
    BB3["Block 3\n0x827eba\n0x827ec5"]
    BB4["Block 4\n0x827eaf\n0x827eb8"]
    BB5["Block 5\n0x827ec6\n0x827ec9"]
    BB6["Block 6\n0x827ece\n0x827ed0"]
    BB7["Block 7\n0x827ecb\n0x827ecd"]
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
| 0 | 0x827e9e | 0x827ea2 | 0 | 2 |
| 1 | 0x827ea4 | 0x827ea8 | 1 | 2 |
| 2 | 0x827eaa | 0x827ead | 2 | 2 |
| 3 | 0x827eba | 0x827ec5 | 1 | 1 |
| 4 | 0x827eaf | 0x827eb8 | 1 | 1 |
| 5 | 0x827ec6 | 0x827ec9 | 2 | 2 |
| 6 | 0x827ece | 0x827ed0 | 2 | 0 |
| 7 | 0x827ecb | 0x827ecd | 1 | 0 |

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
| call_arg | callee: (ram, 0x828b31, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_char["write_char"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> write_char
    write_string_caller["write_string"]
    write_string_caller --> write_char
    write_multi_char_caller["write_multi_char"]
    write_multi_char_caller --> write_char
    __flsbuf_callee["__flsbuf"]
    write_char -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |
| `write_string` | `—` | `0x827ef5` |
| `write_multi_char` | `—` | `0x827ed1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__flsbuf` | `—` | `0x828b31` | `0x827ebf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828166` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828179` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827ee2` | write_multi_char | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827f17` | write_string | — | UNCONDITIONAL_CALL | Yes | Yes |
