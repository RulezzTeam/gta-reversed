# Function: `__RoundMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fd66` |
| **Signature** | `undefined __RoundMan(void)` |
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
 __RoundMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146fd66\n0x146fd92"]
    BB1["Block 1\n0x146fd94\n0x146fda2"]
    BB2["Block 2\n0x146fda4\n0x146fdaf"]
    BB3["Block 3\n0x146fdb5\n0x146fdc5"]
    BB4["Block 4\n0x146fdc7\n0x146fdcc"]
    BB5["Block 5\n0x146fdce\n0x146fdce"]
    BB6["Block 6\n0x146fdce\n0x146fdce"]
    BB7["Block 7\n0x146fdd0\n0x146fdd7"]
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
| 0 | 0x146fd66 | 0x146fd92 | 0 | 2 |
| 1 | 0x146fd94 | 0x146fda2 | 1 | 2 |
| 2 | 0x146fda4 | 0x146fdaf | 1 | 1 |
| 3 | 0x146fdb5 | 0x146fdc5 | 3 | 2 |
| 4 | 0x146fdc7 | 0x146fdcc | 1 | 1 |
| 5 | 0x146fdce | 0x146fdce | 2 | 2 |
| 6 | 0x146fdce | 0x146fdce | 1 | 1 |
| 7 | 0x146fdd0 | 0x146fdd7 | 2 | 0 |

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
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146fce7, 8) |
| call_arg | callee: (ram, 0x146fd19, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __RoundMan["__RoundMan"]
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
| `__ld12cvt` | `—` | `0x146fe87` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ZeroTail` | `—` | `0x146fce7` | `0x146fd99` | No | No |  |
| `__IncMan` | `—` | `0x146fd19` | `0x146fda8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ff00` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ff49` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
