# Function: `__RoundMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8328f4` |
| **Signature** | `undefined __RoundMan(void)` |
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
 __RoundMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x8328f4\n0x832920"]
    BB1["Block 1\n0x832922\n0x832930"]
    BB2["Block 2\n0x832932\n0x83293d"]
    BB3["Block 3\n0x832943\n0x832953"]
    BB4["Block 4\n0x832955\n0x83295a"]
    BB5["Block 5\n0x83295c\n0x83295c"]
    BB6["Block 6\n0x83295c\n0x83295c"]
    BB7["Block 7\n0x83295e\n0x832965"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8328f4 | 0x832920 | 0 | 2 |
| 1 | 0x832922 | 0x832930 | 1 | 2 |
| 2 | 0x832932 | 0x83293d | 1 | 1 |
| 3 | 0x832943 | 0x832953 | 3 | 2 |
| 4 | 0x832955 | 0x83295a | 1 | 1 |
| 5 | 0x83295c | 0x83295c | 2 | 2 |
| 6 | 0x83295c | 0x83295c | 1 | 1 |
| 7 | 0x83295e | 0x832965 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832875, 8) |
| call_arg | callee: (ram, 0x8328a7, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __RoundMan["__RoundMan"]
    __ld12told_caller["__ld12told"]
    __ld12told_caller --> __RoundMan
    __ld12cvt_caller["__ld12cvt"]
    __ld12cvt_caller --> __RoundMan
    __ZeroTail_callee["__ZeroTail"]
    __RoundMan -->|"call"| __ZeroTail_callee
    __IncMan_callee["__IncMan"]
    __RoundMan -->|"call"| __IncMan_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ld12told` | `—` | `0x832ba5` |
| `__ld12cvt` | `—` | `0x832a21` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ZeroTail` | `—` | `0x832875` | `0x832927` | No | No |  |
| `__IncMan` | `—` | `0x8328a7` | `0x832936` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832a9a` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832ae3` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832be5` | __ld12told | — | UNCONDITIONAL_CALL | Yes | Yes |
