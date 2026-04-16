# Function: `___add_12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835dd0` |
| **Signature** | `undefined ___add_12(void)` |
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
 ___add_12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x835dd0\n0x835de9"]
    BB1["Block 1\n0x835deb\n0x835dfd"]
    BB2["Block 2\n0x835dff\n0x835dff"]
    BB3["Block 3\n0x835e02\n0x835e15"]
    BB4["Block 4\n0x835e17\n0x835e17"]
    BB5["Block 5\n0x835e1a\n0x835e2d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835dd0 | 0x835de9 | 0 | 2 |
| 1 | 0x835deb | 0x835dfd | 1 | 2 |
| 2 | 0x835dff | 0x835dff | 1 | 1 |
| 3 | 0x835e02 | 0x835e15 | 3 | 2 |
| 4 | 0x835e17 | 0x835e17 | 1 | 1 |
| 5 | 0x835e1a | 0x835e2d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835daf, 8) |
| call_arg | callee: (ram, 0x835daf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835daf, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835daf, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___add_12["___add_12"]
    FUN_00835e89_caller["FUN_00835e89"]
    FUN_00835e89_caller --> ___add_12
    FUN_00835f6d_caller["FUN_00835f6d"]
    FUN_00835f6d_caller --> ___add_12
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835e89` | `—` | `0x835e89` |
| `FUN_00835f6d` | `—` | `0x835f6d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x835daf` | `0x835ddf` | No | No |  |
| `___addl` | `—` | `0x835daf` | `0x835df3` | No | No |  |
| `___addl` | `—` | `0x835daf` | `0x835e0b` | No | No |  |
| `___addl` | `—` | `0x835daf` | `0x835e23` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835ed4` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835ef5` | FUN_00835e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83616a` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
