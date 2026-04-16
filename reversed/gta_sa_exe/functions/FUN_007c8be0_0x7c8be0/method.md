# Function: `FUN_007c8be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8be0` |
| **Signature** | `undefined FUN_007c8be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8be0\n0x7c8c04"]
    BB1["Block 1\n0x7c8c06\n0x7c8c0d"]
    BB2["Block 2\n0x7c8c0e\n0x7c8c20"]
    BB3["Block 3\n0x7c8c22\n0x7c8c29"]
    BB4["Block 4\n0x7c8c2a\n0x7c8c3c"]
    BB5["Block 5\n0x7c8c3e\n0x7c8c45"]
    BB6["Block 6\n0x7c8c46\n0x7c8c4e"]
    BB7["Block 7\n0x7c8c54\n0x7c8c6f"]
    BB8["Block 8\n0x7c8c71\n0x7c8c7e"]
    BB9["Block 9\n0x7c8c81\n0x7c8cbe"]
    BB10["Block 10\n0x7c8cc0\n0x7c8cc6"]
    BB11["Block 11\n0x7c8cc9\n0x7c8cc9"]
    BB12["Block 12\n0x7c8cc9\n0x7c8cc9"]
    BB13["Block 13\n0x7c8ccb\n0x7c8cd1"]
    BB14["Block 14\n0x7c8cd4\n0x7c8cd4"]
    BB15["Block 15\n0x7c8cd4\n0x7c8cd4"]
    BB16["Block 16\n0x7c8cd6\n0x7c8d14"]
    BB17["Block 17\n0x7c8d16\n0x7c8d2e"]
    BB18["Block 18\n0x7c8d35\n0x7c8d3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8be0 | 0x7c8c04 | 0 | 2 |
| 1 | 0x7c8c06 | 0x7c8c0d | 1 | 0 |
| 2 | 0x7c8c0e | 0x7c8c20 | 1 | 2 |
| 3 | 0x7c8c22 | 0x7c8c29 | 1 | 0 |
| 4 | 0x7c8c2a | 0x7c8c3c | 1 | 2 |
| 5 | 0x7c8c3e | 0x7c8c45 | 1 | 0 |
| 6 | 0x7c8c46 | 0x7c8c4e | 1 | 2 |
| 7 | 0x7c8c54 | 0x7c8c6f | 1 | 2 |
| 8 | 0x7c8c71 | 0x7c8c7e | 1 | 1 |
| 9 | 0x7c8c81 | 0x7c8cbe | 2 | 2 |
| 10 | 0x7c8cc0 | 0x7c8cc6 | 1 | 1 |
| 11 | 0x7c8cc9 | 0x7c8cc9 | 2 | 2 |
| 12 | 0x7c8cc9 | 0x7c8cc9 | 1 | 1 |
| 13 | 0x7c8ccb | 0x7c8cd1 | 1 | 1 |
| 14 | 0x7c8cd4 | 0x7c8cd4 | 2 | 2 |
| 15 | 0x7c8cd4 | 0x7c8cd4 | 1 | 1 |
| 16 | 0x7c8cd6 | 0x7c8d14 | 1 | 2 |
| 17 | 0x7c8d16 | 0x7c8d2e | 1 | 0 |
| 18 | 0x7c8d35 | 0x7c8d3c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iStack_14` | local | 4 |
| `iStack_4` | local | 6 |
| `iStack_c` | local | 4 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 7 |
| `uStack_8` | local | 4 |
| `uVar4` | local | 4 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8be0["FUN_007c8be0"]
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c8be0 -->|"call"| FUN_007ed540_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c8be0 -->|"call"| FUN_007ed540_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c8be0 -->|"call"| FUN_007ed540_callee
    None_callee[""]
    FUN_007c8be0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c8be0 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007c8be0 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_007c8be0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c8bfa` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c8c16` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c8c32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8c78` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8cac` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7c8d0a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8d1c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c7071` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
