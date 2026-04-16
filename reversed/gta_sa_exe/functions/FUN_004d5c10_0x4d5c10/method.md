# Function: `FUN_004d5c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5c10` |
| **Signature** | `undefined FUN_004d5c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5c10\n0x4d5c3a"]
    BB1["Block 1\n0x4d5c42\n0x4d5c86"]
    BB2["Block 2\n0x4d5c88\n0x4d5ca9"]
    BB3["Block 3\n0x4d5cac\n0x4d5caf"]
    BB4["Block 4\n0x4d5cb1\n0x4d5cb7"]
    BB5["Block 5\n0x4d5cba\n0x4d5cdd"]
    BB6["Block 6\n0x4d5ce3\n0x4d5cf1"]
    BB7["Block 7\n0x4d5cf2\n0x4d5cfa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5c10 | 0x4d5c3a | 0 | 2 |
| 1 | 0x4d5c42 | 0x4d5c86 | 2 | 2 |
| 2 | 0x4d5c88 | 0x4d5ca9 | 1 | 1 |
| 3 | 0x4d5cac | 0x4d5caf | 2 | 2 |
| 4 | 0x4d5cb1 | 0x4d5cb7 | 1 | 1 |
| 5 | 0x4d5cba | 0x4d5cdd | 2 | 2 |
| 6 | 0x4d5ce3 | 0x4d5cf1 | 1 | 0 |
| 7 | 0x4d5cf2 | 0x4d5cfa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40d3d0, 8) |
| call_arg | callee: (ram, 0x40a120, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5c10["FUN_004d5c10"]
    FUN_004d5ed0_caller["FUN_004d5ed0"]
    FUN_004d5ed0_caller --> FUN_004d5c10
    thunk_FUN_015638d0_callee["thunk_FUN_015638d0"]
    FUN_004d5c10 -->|"call"| thunk_FUN_015638d0_callee
    thunk_FUN_01566460_callee["thunk_FUN_01566460"]
    FUN_004d5c10 -->|"call"| thunk_FUN_01566460_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004d5c10 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004d5c10 -->|"call"| FUN_00743c60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004d5c10 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_004d5c10 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004d5c10 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004d5c10 -->|"call"| FUN_00743c60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004d5c10 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_004d5c10 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_004d5c10 -->|"call"| FUN_00409c10_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_004d5c10 -->|"call"| FUN_005e6080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5ed0` | `—` | `0x4d5ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015638d0` | `—` | `0x40d3d0` | `0x4d5c19` | No | Yes | FUN_015638d0 |
| `thunk_FUN_01566460` | `—` | `0x40a120` | `0x4d5c1e` | No | Yes | FUN_01566460 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4d5c25` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4d5c4c` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4d5c62` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4d5c69` | No | Yes | FUN_0040ea15 |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4d5c78` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x4d5c92` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4d5c9d` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4d5ca4` | No | Yes | FUN_0040ea15 |
| `FUN_00409c10` | `—` | `0x409c10` | `0x4d5cb2` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x4d5cd0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5ee8` | FUN_004d5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
