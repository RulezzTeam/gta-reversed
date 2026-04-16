# Function: `FUN_004da320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da320` |
| **Signature** | `undefined FUN_004da320(void)` |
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
    BB0["Block 0\n0x4da320\n0x4da331"]
    BB1["Block 1\n0x4da333\n0x4da337"]
    BB2["Block 2\n0x4da339\n0x4da33e"]
    BB3["Block 3\n0x4da340\n0x4da340"]
    BB4["Block 4\n0x4da345\n0x4da358"]
    BB5["Block 5\n0x4da35e\n0x4da362"]
    BB6["Block 6\n0x4da364\n0x4da368"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da320 | 0x4da331 | 0 | 1 |
| 1 | 0x4da333 | 0x4da337 | 2 | 2 |
| 2 | 0x4da339 | 0x4da33e | 1 | 2 |
| 3 | 0x4da340 | 0x4da340 | 1 | 1 |
| 4 | 0x4da345 | 0x4da358 | 2 | 1 |
| 5 | 0x4da35e | 0x4da362 | 2 | 2 |
| 6 | 0x4da364 | 0x4da368 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da320["FUN_004da320"]
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004da320
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004da320
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004da320
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004da320 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4da340` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d09` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c44` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b84` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
