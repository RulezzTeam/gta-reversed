# Function: `FUN_014abd8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14abd8c` |
| **Signature** | `undefined FUN_014abd8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14abd8c\n0x14abd97"]
    BB1["Block 1\n0x14abda2\n0x14abda6"]
    BB2["Block 2\n0x14abdce\n0x14abdd3"]
    BB3["Block 3\n0x14abda8\n0x14abdc3"]
    BB4["Block 4\n0x14abdc5\n0x14abdd3"]
    BB5["Block 5\n0x14abd99\n0x14abdcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14abd8c | 0x14abd97 | 0 | 1 |
| 1 | 0x14abda2 | 0x14abda6 | 2 | 2 |
| 2 | 0x14abdce | 0x14abdd3 | 1 | 0 |
| 3 | 0x14abda8 | 0x14abdc3 | 1 | 2 |
| 4 | 0x14abdc5 | 0x14abdd3 | 1 | 0 |
| 5 | 0x14abd99 | 0x14abdcc | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b0e1c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014abd8c["FUN_014abd8c"]
    FUN_014abddc_caller["FUN_014abddc"]
    FUN_014abddc_caller --> FUN_014abd8c
    _memcmp_callee["_memcmp"]
    FUN_014abd8c -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014abddc` | `—` | `0x14abddc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcmp` | `—` | `0x14b0e1c` | `0x14abdb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14abe07` | FUN_014abddc | — | UNCONDITIONAL_CALL | Yes | Yes |
