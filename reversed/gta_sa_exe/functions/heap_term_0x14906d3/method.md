# Function: `__heap_term`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14906d3` |
| **Signature** | `void __heap_term(void)` |
| **Return Type** | `void` |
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
 __heap_term

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14906d3\n0x14906da"]
    BB1["Block 1\n0x14906dc\n0x14906ec"]
    BB2["Block 2\n0x14906ee\n0x14906fc"]
    BB3["Block 3\n0x14906ff\n0x149072f"]
    BB4["Block 4\n0x1490733\n0x1490744"]
    BB5["Block 5\n0x1490745\n0x1490751"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14906d3 | 0x14906da | 0 | 2 |
| 1 | 0x14906dc | 0x14906ec | 1 | 2 |
| 2 | 0x14906ee | 0x14906fc | 1 | 1 |
| 3 | 0x14906ff | 0x149072f | 2 | 2 |
| 4 | 0x1490733 | 0x1490744 | 2 | 1 |
| 5 | 0x1490745 | 0x1490751 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000008b, 4) |
| call_arg | callee: (unique, 0x1000008b, 4) |
| call_arg | callee: (unique, 0x10000087, 4) |
| call_arg | callee: (unique, 0x10000087, 4) |
| call_arg | callee: (ram, 0x1001113c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __heap_term["__heap_term"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __heap_term
    None_callee[""]
    __heap_term --->|"indirect"| None_callee
    None_callee[""]
    __heap_term --->|"indirect"| None_callee
    None_callee[""]
    __heap_term --->|"indirect"| None_callee
    None_callee[""]
    __heap_term --->|"indirect"| None_callee
    None_callee[""]
    __heap_term --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000008b, 4)` | `—` | `(unique, 0x1000008b, 4)` | `0x149070b` | Yes | No |  |
| `(unique, 0x1000008b, 4)` | `—` | `(unique, 0x1000008b, 4)` | `0x1490716` | Yes | No |  |
| `(unique, 0x10000087, 4)` | `—` | `(unique, 0x10000087, 4)` | `0x1490723` | Yes | No |  |
| `(unique, 0x10000087, 4)` | `—` | `(unique, 0x10000087, 4)` | `0x1490741` | Yes | No |  |
| `(ram, 0x1001113c, 4)` | `—` | `(ram, 0x1001113c, 4)` | `0x149074b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f488` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f4ed` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10015f60` | — | __heap_term | — | READ | Yes | Yes |
