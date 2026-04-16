# Function: `__IncMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8328a7` |
| **Signature** | `undefined __IncMan(void)` |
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
 __IncMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x8328a7\n0x8328d3"]
    BB1["Block 1\n0x8328d5\n0x8328d5"]
    BB2["Block 2\n0x8328d8\n0x8328da"]
    BB3["Block 3\n0x8328f1\n0x8328f3"]
    BB4["Block 4\n0x8328dc\n0x8328ef"]
    BB5["Block 5\n0x8328f1\n0x8328f3"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8328a7 | 0x8328d3 | 0 | 2 |
| 1 | 0x8328d5 | 0x8328d5 | 1 | 1 |
| 2 | 0x8328d8 | 0x8328da | 2 | 2 |
| 3 | 0x8328f1 | 0x8328f3 | 1 | 0 |
| 4 | 0x8328dc | 0x8328ef | 1 | 2 |
| 5 | 0x8328f1 | 0x8328f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835daf, 8) |
| call_arg | callee: (ram, 0x835daf, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __IncMan["__IncMan"]
    __RoundMan_caller["__RoundMan"]
    __RoundMan_caller --> __IncMan
    ___addl_callee["___addl"]
    __IncMan -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    __IncMan -->|"call"| ___addl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__RoundMan` | `—` | `0x8328f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x835daf` | `0x8328ca` | No | No |  |
| `___addl` | `—` | `0x835daf` | `0x8328e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832936` | __RoundMan | — | UNCONDITIONAL_CALL | Yes | Yes |
