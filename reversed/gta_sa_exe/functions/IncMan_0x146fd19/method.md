# Function: `__IncMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fd19` |
| **Signature** | `undefined __IncMan(void)` |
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
 __IncMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146fd19\n0x146fd45"]
    BB1["Block 1\n0x146fd47\n0x146fd47"]
    BB2["Block 2\n0x146fd4a\n0x146fd4c"]
    BB3["Block 3\n0x146fd63\n0x146fd65"]
    BB4["Block 4\n0x146fd4e\n0x146fd61"]
    BB5["Block 5\n0x146fd63\n0x146fd65"]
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
| 0 | 0x146fd19 | 0x146fd45 | 0 | 2 |
| 1 | 0x146fd47 | 0x146fd47 | 1 | 1 |
| 2 | 0x146fd4a | 0x146fd4c | 2 | 2 |
| 3 | 0x146fd63 | 0x146fd65 | 1 | 0 |
| 4 | 0x146fd4e | 0x146fd61 | 1 | 2 |
| 5 | 0x146fd63 | 0x146fd65 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14706da, 8) |
| call_arg | callee: (ram, 0x14706da, 8) |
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
| `__RoundMan` | `—` | `0x146fd66` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x14706da` | `0x146fd3c` | No | No |  |
| `___addl` | `—` | `0x14706da` | `0x146fd53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fda8` | __RoundMan | — | UNCONDITIONAL_CALL | Yes | Yes |
