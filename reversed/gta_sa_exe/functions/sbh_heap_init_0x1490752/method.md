# Function: `___sbh_heap_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490752` |
| **Signature** | `undefined ___sbh_heap_init(void)` |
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
 ___sbh_heap_init

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1490752\n0x149076c"]
    BB1["Block 1\n0x149076f\n0x1490799"]
    BB2["Block 2\n0x149076e\n0x149076e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1490752 | 0x149076c | 0 | 2 |
| 1 | 0x149076f | 0x1490799 | 1 | 0 |
| 2 | 0x149076e | 0x149076e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011120, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_heap_init["___sbh_heap_init"]
    __heap_init_caller["__heap_init"]
    __heap_init_caller --> ___sbh_heap_init
    None_callee[""]
    ___sbh_heap_init --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__heap_init` | `—` | `0x1490682` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011120, 4)` | `—` | `(ram, 0x10011120, 4)` | `0x149075f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14906b6` | __heap_init | — | UNCONDITIONAL_CALL | Yes | Yes |
