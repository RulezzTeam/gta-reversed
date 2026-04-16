# Function: `FUN_00459a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459a30` |
| **Signature** | `undefined FUN_00459a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x459a30\n0x459ae6"]
    BB1["Block 1\n0x459aed\n0x459aed"]
    BB2["Block 2\n0x459ae8\n0x459aeb"]
    BB3["Block 3\n0x459aef\n0x459af9"]
    BB4["Block 4\n0x459afb\n0x459b10"]
    BB5["Block 5\n0x459b16\n0x459b1d"]
    BB6["Block 6\n0x459b1f\n0x459b1f"]
    BB7["Block 7\n0x459b26\n0x459b28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459a30 | 0x459ae6 | 0 | 2 |
| 1 | 0x459aed | 0x459aed | 1 | 1 |
| 2 | 0x459ae8 | 0x459aeb | 1 | 1 |
| 3 | 0x459aef | 0x459af9 | 2 | 2 |
| 4 | 0x459afb | 0x459b10 | 1 | 1 |
| 5 | 0x459b16 | 0x459b1d | 2 | 2 |
| 6 | 0x459b1f | 0x459b1f | 1 | 1 |
| 7 | 0x459b26 | 0x459b28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x459960, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459a30["FUN_00459a30"]
    FUN_0045a4a0_caller["FUN_0045a4a0"]
    FUN_0045a4a0_caller --> FUN_00459a30
    FUN_00459d10_caller["FUN_00459d10"]
    FUN_00459d10_caller --> FUN_00459a30
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_00459a30
    FUN_00459960_callee["FUN_00459960"]
    FUN_00459a30 -->|"call"| FUN_00459960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a4a0` | `—` | `0x45a4a0` |
| `FUN_00459d10` | `—` | `0x459d10` |
| `FUN_0045a610` | `—` | `0x45a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00459960` | `—` | `0x459960` | `0x459a3f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a59b` | FUN_0045a4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459ed9` | FUN_00459d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a800` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
