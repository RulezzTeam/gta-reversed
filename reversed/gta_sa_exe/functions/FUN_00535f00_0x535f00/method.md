# Function: `FUN_00535f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535f00` |
| **Signature** | `undefined FUN_00535f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x535f00\n0x535f14"]
    BB1["Block 1\n0x535f1a\n0x535f1d"]
    BB2["Block 2\n0x535f1f\n0x535f2a"]
    BB3["Block 3\n0x535f2c\n0x535f33"]
    BB4["Block 4\n0x535f35\n0x535f3c"]
    BB5["Block 5\n0x535f48\n0x535f4f"]
    BB6["Block 6\n0x535f51\n0x535f6f"]
    BB7["Block 7\n0x535f72\n0x535f85"]
    BB8["Block 8\n0x535f3e\n0x535f46"]
    BB9["Block 9\n0x535f86\n0x535f99"]
    BB10["Block 10\n0x535f9c\n0x535f9d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535f00 | 0x535f14 | 0 | 2 |
| 1 | 0x535f1a | 0x535f1d | 1 | 2 |
| 2 | 0x535f1f | 0x535f2a | 1 | 2 |
| 3 | 0x535f2c | 0x535f33 | 1 | 2 |
| 4 | 0x535f35 | 0x535f3c | 1 | 2 |
| 5 | 0x535f48 | 0x535f4f | 2 | 2 |
| 6 | 0x535f51 | 0x535f6f | 1 | 1 |
| 7 | 0x535f72 | 0x535f85 | 2 | 1 |
| 8 | 0x535f3e | 0x535f46 | 1 | 1 |
| 9 | 0x535f86 | 0x535f99 | 2 | 1 |
| 10 | 0x535f9c | 0x535f9d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d34f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00535f00["FUN_00535f00"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00535f00
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_00535f00 -->|"call"| FUN_004d15e0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00535f00 -->|"call"| FUN_00534540_callee
    FUN_004d34f0_callee["FUN_004d34f0"]
    FUN_00535f00 -->|"call"| FUN_004d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x535f20` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x535f53` | No | No |  |
| `FUN_004d34f0` | `—` | `0x4d34f0` | `0x535f94` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568555` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5685bb` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
