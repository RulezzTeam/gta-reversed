# Function: `___sbh_heap_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c556` |
| **Signature** | `undefined ___sbh_heap_init(void)` |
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
 ___sbh_heap_init

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82c556\n0x82c570"]
    BB1["Block 1\n0x82c573\n0x82c59d"]
    BB2["Block 2\n0x82c572\n0x82c572"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c556 | 0x82c570 | 0 | 2 |
| 1 | 0x82c573 | 0x82c59d | 1 | 0 |
| 2 | 0x82c572 | 0x82c572 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581f8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_heap_init["___sbh_heap_init"]
    __heap_init_caller["__heap_init"]
    __heap_init_caller --> ___sbh_heap_init
    None_callee[""]
    ___sbh_heap_init -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__heap_init` | `—` | `0x82c471` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581f8` | `—` | `0x8581f8` | `0x82c563` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82c4a5` | __heap_init | — | UNCONDITIONAL_CALL | Yes | Yes |
