# Function: `FUN_014c148f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c148f` |
| **Signature** | `undefined FUN_014c148f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x14c148f\n0x14c1492"]
    BB1["Block 1\n0x14c1497\n0x14c149b"]
    BB2["Block 2\n0x14c149d\n0x14c14a6"]
    BB3["Block 3\n0x14c14a8\n0x14c14a8"]
    BB4["Block 4\n0x14c14ab\n0x14c14af"]
    BB5["Block 5\n0x14c14b1\n0x14c14b2"]
    BB6["Block 6\n0x14c14b8\n0x14c14c7"]
    BB7["Block 7\n0x14c14c9\n0x14c14d3"]
    BB8["Block 8\n0x14c14d4\n0x14c14dd"]
    BB9["Block 9\n0x14c14df\n0x14c14e2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c148f | 0x14c1492 | 0 | 1 |
| 1 | 0x14c1497 | 0x14c149b | 2 | 2 |
| 2 | 0x14c149d | 0x14c14a6 | 1 | 2 |
| 3 | 0x14c14a8 | 0x14c14a8 | 1 | 1 |
| 4 | 0x14c14ab | 0x14c14af | 2 | 2 |
| 5 | 0x14c14b1 | 0x14c14b2 | 1 | 1 |
| 6 | 0x14c14b8 | 0x14c14c7 | 2 | 2 |
| 7 | 0x14c14c9 | 0x14c14d3 | 2 | 1 |
| 8 | 0x14c14d4 | 0x14c14dd | 2 | 2 |
| 9 | 0x14c14df | 0x14c14e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006068, 4) |
| call_arg | callee: (ram, 0x14c1f69, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c148f["FUN_014c148f"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c148f
    None_callee[""]
    FUN_014c148f --->|"indirect"| None_callee
    FUN_014c1f69_callee["FUN_014c1f69"]
    FUN_014c148f -->|"call"| FUN_014c1f69_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006068, 4)` | `—` | `(ram, 0x10006068, 4)` | `0x14c14b2` | Yes | No |  |
| `FUN_014c1f69` | `—` | `0x14c1f69` | `0x14c14cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0f36` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
