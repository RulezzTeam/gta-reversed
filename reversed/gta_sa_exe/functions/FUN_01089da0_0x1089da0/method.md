# Function: `FUN_01089da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089da0` |
| **Signature** | `undefined FUN_01089da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1089da0\n0x1089db0"]
    BB1["Block 1\n0x1089db2\n0x1089db6"]
    BB2["Block 2\n0x1089dbf\n0x1089dce"]
    BB3["Block 3\n0x1089dd7\n0x1089de1"]
    BB4["Block 4\n0x1089dd0\n0x1089dd5"]
    BB5["Block 5\n0x1089db8\n0x1089dbd"]
    BB6["Block 6\n0x1089de3\n0x1089de6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089da0 | 0x1089db0 | 0 | 2 |
| 1 | 0x1089db2 | 0x1089db6 | 1 | 2 |
| 2 | 0x1089dbf | 0x1089dce | 1 | 2 |
| 3 | 0x1089dd7 | 0x1089de1 | 1 | 1 |
| 4 | 0x1089dd0 | 0x1089dd5 | 1 | 1 |
| 5 | 0x1089db8 | 0x1089dbd | 2 | 1 |
| 6 | 0x1089de3 | 0x1089de6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089df0, 8) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089da0["FUN_01089da0"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_01089da0
    FUN_01089df0_callee["FUN_01089df0"]
    FUN_01089da0 -->|"call"| FUN_01089df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089df0` | `—` | `0x1089df0` | `0x1089dc2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089c66` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
