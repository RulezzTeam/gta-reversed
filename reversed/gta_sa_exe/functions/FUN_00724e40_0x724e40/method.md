# Function: `FUN_00724e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724e40` |
| **Signature** | `undefined FUN_00724e40(void)` |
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
    BB0["Block 0\n0x724e40\n0x724e6c"]
    BB1["Block 1\n0x724e71\n0x724ee3"]
    BB2["Block 2\n0x724ee5\n0x724ef1"]
    BB3["Block 3\n0x724ef6\n0x724ef6"]
    BB4["Block 4\n0x724ef8\n0x725037"]
    BB5["Block 5\n0x724ef6\n0x724ef6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724e40 | 0x724e6c | 0 | 1 |
| 1 | 0x724e71 | 0x724ee3 | 2 | 2 |
| 2 | 0x724ee5 | 0x724ef1 | 1 | 1 |
| 3 | 0x724ef6 | 0x724ef6 | 2 | 2 |
| 4 | 0x724ef8 | 0x725037 | 1 | 0 |
| 5 | 0x724ef6 | 0x724ef6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 3 |
| `iVar6` | local | 6 |
| `piVar4` | local | 3 |
| `puVar1` | local | 3 |
| `puVar2` | local | 1 |
| `puVar7` | local | 3 |
| `uStack_10` | local | 22 |
| `uStack_4` | local | 30 |
| `uStack_8` | local | 30 |
| `uStack_c` | local | 30 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000022e, 4) |
| global_write | addr: (unique, 0x10000232, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000236, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000242, 4) |
| global_write | addr: (unique, 0x10000246, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000252, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000025e, 4) |
| global_write | addr: (unique, 0x10000262, 4) |
| global_write | addr: (unique, 0x10000266, 4) |
| global_write | addr: (unique, 0x1000026a, 4) |
| global_write | addr: (unique, 0x1000026e, 4) |
| global_write | addr: (unique, 0x10000272, 4) |
| global_write | addr: (unique, 0x10000276, 4) |
| global_write | addr: (unique, 0x1000027a, 4) |
| global_write | addr: (unique, 0x1000027e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000282, 4) |
| global_write | addr: (unique, 0x10000286, 4) |
| global_write | addr: (unique, 0x1000028a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x538730, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00724e40["FUN_00724e40"]
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_00724e40
    FUN_00731850_callee["FUN_00731850"]
    FUN_00724e40 -->|"call"| FUN_00731850_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_00724e40 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_00724e40 -->|"call"| FUN_007319c0_callee
    FUN_00538730_callee["FUN_00538730"]
    FUN_00724e40 -->|"call"| FUN_00538730_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_00724e40 -->|"call"| FUN_004c5940_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00724e40 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00724e40 -->|"call"| thunk_FUN_0040ea15_callee
    None_callee[""]
    FUN_00724e40 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_00724e40 -->|"call"| FUN_004c4ba0_callee
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_00724e40 -->|"call"| FUN_0074a290_callee
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_00724e40 -->|"call"| FUN_007f10b0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_00724e40 -->|"call"| FUN_0074a490_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_00724e40 -->|"call"| FUN_004c5940_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00724e40 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00724e40 -->|"call"| thunk_FUN_0040ea15_callee
    None_callee[""]
    FUN_00724e40 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_00724e40 -->|"call"| FUN_004c4ba0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007268f0` | `—` | `0x7268f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x724f03` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x724f0a` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x724f10` | No | No |  |
| `FUN_00538730` | `—` | `0x538730` | `0x724f1a` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x724f29` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x724f37` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x724f3d` | No | Yes | FUN_0040ea15 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724f49` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x724f50` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x724f55` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x724f60` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x724f67` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x724f7f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x724f8d` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x724f93` | No | Yes | FUN_0040ea15 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724f9f` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x724fa6` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x724fab` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x724fb6` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x724fbd` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x724fd5` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x724fe3` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x724fe9` | No | Yes | FUN_0040ea15 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724ff5` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x724ffc` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x725001` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x72500c` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x725013` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x725037` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7269fa` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
