# Function: `__heap_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490682` |
| **Signature** | `int __heap_init(void)` |
| **Return Type** | `int` |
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
 __heap_init

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1490682\n0x14906a0"]
    BB1["Block 1\n0x14906cc\n0x14906ce"]
    BB2["Block 2\n0x14906a2\n0x14906af"]
    BB3["Block 3\n0x14906b1\n0x14906be"]
    BB4["Block 4\n0x14906c0\n0x14906ce"]
    BB5["Block 5\n0x14906cf\n0x14906d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490682 | 0x14906a0 | 0 | 2 |
| 1 | 0x14906cc | 0x14906ce | 1 | 0 |
| 2 | 0x14906a2 | 0x14906af | 1 | 2 |
| 3 | 0x14906b1 | 0x14906be | 1 | 2 |
| 4 | 0x14906c0 | 0x14906ce | 1 | 0 |
| 5 | 0x14906cf | 0x14906d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_stack_00000004` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011140, 4) |
| call_arg | callee: (ram, 0x1490668, 8) |
| call_arg | callee: (ram, 0x1490752, 8) |
| call_arg | callee: (ram, 0x1001113c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __heap_init["__heap_init"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __heap_init
    None_callee[""]
    __heap_init --->|"indirect"| None_callee
    ___heap_select_callee["___heap_select"]
    __heap_init -->|"call"| ___heap_select_callee
    ___sbh_heap_init_callee["___sbh_heap_init"]
    __heap_init -->|"call"| ___sbh_heap_init_callee
    None_callee[""]
    __heap_init --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011140, 4)` | `—` | `(ram, 0x10011140, 4)` | `0x1490693` | Yes | No |  |
| `___heap_select` | `—` | `0x1490668` | `0x14906a2` | No | No |  |
| `___sbh_heap_init` | `—` | `0x1490752` | `0x14906b6` | No | No |  |
| `(ram, 0x1001113c, 4)` | `—` | `(ram, 0x1001113c, 4)` | `0x14906c6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f45b` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
