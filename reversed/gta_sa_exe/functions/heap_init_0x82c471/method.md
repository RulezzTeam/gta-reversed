# Function: `__heap_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c471` |
| **Signature** | `int __heap_init(void)` |
| **Return Type** | `int` |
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
 __heap_init

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x82c471\n0x82c48f"]
    BB1["Block 1\n0x82c4bb\n0x82c4bd"]
    BB2["Block 2\n0x82c491\n0x82c49e"]
    BB3["Block 3\n0x82c4a0\n0x82c4ad"]
    BB4["Block 4\n0x82c4af\n0x82c4bd"]
    BB5["Block 5\n0x82c4be\n0x82c4c1"]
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
| 0 | 0x82c471 | 0x82c48f | 0 | 2 |
| 1 | 0x82c4bb | 0x82c4bd | 1 | 0 |
| 2 | 0x82c491 | 0x82c49e | 1 | 2 |
| 3 | 0x82c4a0 | 0x82c4ad | 1 | 2 |
| 4 | 0x82c4af | 0x82c4bd | 1 | 0 |
| 5 | 0x82c4be | 0x82c4c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_stack_00000004` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581ac, 8) |
| call_arg | callee: (ram, 0x82c457, 8) |
| call_arg | callee: (ram, 0x82c556, 8) |
| call_arg | callee: (ram, 0x8581b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __heap_init["__heap_init"]
    entry_caller["entry"]
    entry_caller --> __heap_init
    None_callee[""]
    __heap_init -->|"call"| None_callee
    ___heap_select_callee["___heap_select"]
    __heap_init -->|"call"| ___heap_select_callee
    ___sbh_heap_init_callee["___sbh_heap_init"]
    __heap_init -->|"call"| ___sbh_heap_init_callee
    None_callee[""]
    __heap_init -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581ac` | `—` | `0x8581ac` | `0x82c482` | No | No |  |
| `___heap_select` | `—` | `0x82c457` | `0x82c491` | No | No |  |
| `___sbh_heap_init` | `—` | `0x82c556` | `0x82c4a5` | No | No |  |
| `0x8581b0` | `—` | `0x8581b0` | `0x82c4b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824639` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
