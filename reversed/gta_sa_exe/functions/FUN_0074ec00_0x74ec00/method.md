# Function: `FUN_0074ec00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ec00` |
| **Signature** | `undefined FUN_0074ec00(void)` |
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
    BB0["Block 0\n0x74ec00\n0x74ec09"]
    BB1["Block 1\n0x74ec0b\n0x74ec2c"]
    BB2["Block 2\n0x74ec2e\n0x74ec2e"]
    BB3["Block 3\n0x74ec34\n0x74ec3c"]
    BB4["Block 4\n0x74ec3e\n0x74ec47"]
    BB5["Block 5\n0x74ec51\n0x74ec76"]
    BB6["Block 6\n0x74ec78\n0x74ec8d"]
    BB7["Block 7\n0x74ec95\n0x74ec95"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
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
| 0 | 0x74ec00 | 0x74ec09 | 0 | 2 |
| 1 | 0x74ec0b | 0x74ec2c | 2 | 2 |
| 2 | 0x74ec2e | 0x74ec2e | 1 | 1 |
| 3 | 0x74ec34 | 0x74ec3c | 2 | 2 |
| 4 | 0x74ec3e | 0x74ec47 | 1 | 1 |
| 5 | 0x74ec51 | 0x74ec76 | 2 | 2 |
| 6 | 0x74ec78 | 0x74ec8d | 1 | 1 |
| 7 | 0x74ec95 | 0x74ec95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| call_arg | callee: (ram, 0x75ee60, 8) |
| call_arg | callee: (ram, 0x755fe0, 8) |
| call_arg | callee: (ram, 0x75e2a0, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ec00["FUN_0074ec00"]
    FUN_0075e310_caller["FUN_0075e310"]
    FUN_0075e310_caller --> FUN_0074ec00
    FUN_0075e300_caller["FUN_0075e300"]
    FUN_0075e300_caller --> FUN_0074ec00
    None_callee[""]
    FUN_0074ec00 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_0074ec00 -->|"call"| FUN_00801b80_callee
    FUN_0075ee60_callee["FUN_0075ee60"]
    FUN_0074ec00 -->|"call"| FUN_0075ee60_callee
    FUN_00755fe0_callee["FUN_00755fe0"]
    FUN_0074ec00 -->|"call"| FUN_00755fe0_callee
    FUN_0075e2a0_callee["FUN_0075e2a0"]
    FUN_0074ec00 -->|"call"| FUN_0075e2a0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0074ec00 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075e310` | `—` | `0x75e310` |
| `FUN_0075e300` | `—` | `0x75e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ec1e` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x74ec3f` | No | No |  |
| `FUN_0075ee60` | `—` | `0x75ee60` | `0x74ec51` | No | No |  |
| `FUN_00755fe0` | `—` | `0x755fe0` | `0x74ec56` | No | No |  |
| `FUN_0075e2a0` | `—` | `0x75e2a0` | `0x74ec5d` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x74ec79` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75e305` | FUN_0075e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e3c4` | FUN_0075e310 | — | UNCONDITIONAL_CALL | Yes | Yes |
