# Function: `FUN_005980f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5980f0` |
| **Signature** | `undefined FUN_005980f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5980f0\n0x5980f6"]
    BB1["Block 1\n0x598117\n0x59811a"]
    BB2["Block 2\n0x59813b\n0x59813e"]
    BB3["Block 3\n0x59815f\n0x598170"]
    BB4["Block 4\n0x598140\n0x59815c"]
    BB5["Block 5\n0x59811c\n0x598138"]
    BB6["Block 6\n0x5980f8\n0x5980f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5980f0 | 0x5980f6 | 0 | 2 |
| 1 | 0x598117 | 0x59811a | 1 | 2 |
| 2 | 0x59813b | 0x59813e | 1 | 2 |
| 3 | 0x59815f | 0x598170 | 1 | 0 |
| 4 | 0x598140 | 0x59815c | 1 | 0 |
| 5 | 0x59811c | 0x598138 | 1 | 0 |
| 6 | 0x5980f8 | 0x5980f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4045b5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d3990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d3990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005980f0["FUN_005980f0"]
    FUN_00676880_caller["FUN_00676880"]
    FUN_00676880_caller --> FUN_005980f0
    FUN_004045b5_callee["FUN_004045b5"]
    FUN_005980f0 -->|"call"| FUN_004045b5_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005980f0 -->|"call"| FUN_004d3990_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_005980f0 -->|"call"| FUN_004d3990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00676880` | `—` | `0x676880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004045b5` | `—` | `0x4045b5` | `0x5980f8` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x598121` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x598145` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676a04` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676acc` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676b2a` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676ba7` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676d86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676e28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677331` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6773e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6779d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677a70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
