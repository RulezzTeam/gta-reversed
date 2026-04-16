# Function: `FUN_0114cd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cd90` |
| **Signature** | `undefined FUN_0114cd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x114cd90\n0x114cd9a"]
    BB1["Block 1\n0x114cda0\n0x114cdac"]
    BB2["Block 2\n0x114cdb5\n0x114cdb5"]
    BB3["Block 3\n0x114cdae\n0x114cdb3"]
    BB4["Block 4\n0x114cd9c\n0x114cd9e"]
    BB5["Block 5\n0x114cdb7\n0x114cdb8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cd90 | 0x114cd9a | 0 | 2 |
| 1 | 0x114cda0 | 0x114cdac | 1 | 2 |
| 2 | 0x114cdb5 | 0x114cdb5 | 1 | 1 |
| 3 | 0x114cdae | 0x114cdb3 | 1 | 1 |
| 4 | 0x114cd9c | 0x114cd9e | 1 | 1 |
| 5 | 0x114cdb7 | 0x114cdb8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d10, 8) |
| call_arg | callee: (ram, 0x1138bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cd90["FUN_0114cd90"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114cd90
    FUN_01137d10_callee["FUN_01137d10"]
    FUN_0114cd90 -->|"call"| FUN_01137d10_callee
    FUN_01138bd0_callee["FUN_01138bd0"]
    FUN_0114cd90 -->|"call"| FUN_01138bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d10` | `—` | `0x1137d10` | `0x114cd93` | No | No |  |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x114cda2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114ccc0` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
