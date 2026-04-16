# Function: `FUN_0048e440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e440` |
| **Signature** | `undefined FUN_0048e440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48e440\n0x48e448"]
    BB1["Block 1\n0x48e44a\n0x48e459"]
    BB2["Block 2\n0x48e45d\n0x48e47f"]
    BB3["Block 3\n0x48e4ac\n0x48e4af"]
    BB4["Block 4\n0x48e481\n0x48e486"]
    BB5["Block 5\n0x48e488\n0x48e490"]
    BB6["Block 6\n0x48e494\n0x48e4a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e440 | 0x48e448 | 0 | 2 |
| 1 | 0x48e44a | 0x48e459 | 1 | 1 |
| 2 | 0x48e45d | 0x48e47f | 2 | 2 |
| 3 | 0x48e4ac | 0x48e4af | 1 | 0 |
| 4 | 0x48e481 | 0x48e486 | 1 | 2 |
| 5 | 0x48e488 | 0x48e490 | 1 | 1 |
| 6 | 0x48e494 | 0x48e4a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e440["FUN_0048e440"]
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0048e440 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x48e475` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a1f8` | — | — | DATA | No | Yes |
