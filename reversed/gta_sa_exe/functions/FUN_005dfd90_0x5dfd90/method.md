# Function: `FUN_005dfd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dfd90` |
| **Signature** | `undefined FUN_005dfd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfd90\n0x5dfda7"]
    BB1["Block 1\n0x5dfda9\n0x5dfdac"]
    BB2["Block 2\n0x5dfdae\n0x5dfdb6"]
    BB3["Block 3\n0x5dfdb8\n0x5dfdbe"]
    BB4["Block 4\n0x5dfdc0\n0x5dfdca"]
    BB5["Block 5\n0x5dfdde\n0x5dfde7"]
    BB6["Block 6\n0x5dfded\n0x5dfdef"]
    BB7["Block 7\n0x5dfdcc\n0x5dfddd"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dfd90 | 0x5dfda7 | 0 | 2 |
| 1 | 0x5dfda9 | 0x5dfdac | 1 | 2 |
| 2 | 0x5dfdae | 0x5dfdb6 | 1 | 2 |
| 3 | 0x5dfdb8 | 0x5dfdbe | 1 | 2 |
| 4 | 0x5dfdc0 | 0x5dfdca | 1 | 2 |
| 5 | 0x5dfdde | 0x5dfde7 | 1 | 1 |
| 6 | 0x5dfded | 0x5dfdef | 5 | 0 |
| 7 | 0x5dfdcc | 0x5dfddd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dfd90["FUN_005dfd90"]
    _rand_callee["_rand"]
    FUN_005dfd90 -->|"call"| _rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5dfdc0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6420fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ca8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
