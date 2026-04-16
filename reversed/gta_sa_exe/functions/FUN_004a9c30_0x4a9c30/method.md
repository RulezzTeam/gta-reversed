# Function: `FUN_004a9c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9c30` |
| **Signature** | `undefined FUN_004a9c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9c30\n0x4a9c57"]
    BB1["Block 1\n0x4a9c5e\n0x4a9c66"]
    BB2["Block 2\n0x4a9c68\n0x4a9c68"]
    BB3["Block 3\n0x4a9c6a\n0x4a9c6c"]
    BB4["Block 4\n0x4a9c6f\n0x4a9c6f"]
    BB5["Block 5\n0x4a9c71\n0x4a9c75"]
    BB6["Block 6\n0x4a9c6f\n0x4a9c6f"]
    BB7["Block 7\n0x4a9c68\n0x4a9c68"]
    BB8["Block 8\n0x4a9c59\n0x4a9c5d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9c30 | 0x4a9c57 | 0 | 2 |
| 1 | 0x4a9c5e | 0x4a9c66 | 1 | 1 |
| 2 | 0x4a9c68 | 0x4a9c68 | 2 | 2 |
| 3 | 0x4a9c6a | 0x4a9c6c | 1 | 1 |
| 4 | 0x4a9c6f | 0x4a9c6f | 2 | 2 |
| 5 | 0x4a9c71 | 0x4a9c75 | 1 | 0 |
| 6 | 0x4a9c6f | 0x4a9c6f | 1 | 1 |
| 7 | 0x4a9c68 | 0x4a9c68 | 1 | 1 |
| 8 | 0x4a9c59 | 0x4a9c5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 7 |
| `uVar2` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9c30["FUN_004a9c30"]
    FUN_004a98e0_caller["FUN_004a98e0"]
    FUN_004a98e0_caller --> FUN_004a9c30
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004a9c30 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a98e0` | `—` | `0x4a98e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4a9c49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9902` | FUN_004a98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
