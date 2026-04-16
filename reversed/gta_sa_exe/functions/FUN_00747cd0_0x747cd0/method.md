# Function: `FUN_00747cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747cd0` |
| **Signature** | `undefined FUN_00747cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x747cd0\n0x747cd7"]
    BB1["Block 1\n0x747da7\n0x747da7"]
    BB2["Block 2\n0x747cdd\n0x747cf8"]
    BB3["Block 3\n0x747d02\n0x747d08"]
    BB4["Block 4\n0x747cfa\n0x747d00"]
    BB5["Block 5\n0x747d0a\n0x747d12"]
    BB6["Block 6\n0x747d15\n0x747d24"]
    BB7["Block 7\n0x747d2e\n0x747d34"]
    BB8["Block 8\n0x747d26\n0x747d2c"]
    BB9["Block 9\n0x747d36\n0x747d3e"]
    BB10["Block 10\n0x747d41\n0x747d50"]
    BB11["Block 11\n0x747d5a\n0x747d60"]
    BB12["Block 12\n0x747d52\n0x747d58"]
    BB13["Block 13\n0x747d62\n0x747d6a"]
    BB14["Block 14\n0x747d6d\n0x747d7c"]
    BB15["Block 15\n0x747d7e\n0x747d91"]
    BB16["Block 16\n0x747d92\n0x747d98"]
    BB17["Block 17\n0x747d9a\n0x747da2"]
    BB18["Block 18\n0x747da7\n0x747da7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747cd0 | 0x747cd7 | 0 | 2 |
| 1 | 0x747da7 | 0x747da7 | 1 | 0 |
| 2 | 0x747cdd | 0x747cf8 | 1 | 2 |
| 3 | 0x747d02 | 0x747d08 | 1 | 2 |
| 4 | 0x747cfa | 0x747d00 | 1 | 1 |
| 5 | 0x747d0a | 0x747d12 | 2 | 1 |
| 6 | 0x747d15 | 0x747d24 | 2 | 2 |
| 7 | 0x747d2e | 0x747d34 | 1 | 2 |
| 8 | 0x747d26 | 0x747d2c | 1 | 1 |
| 9 | 0x747d36 | 0x747d3e | 2 | 1 |
| 10 | 0x747d41 | 0x747d50 | 2 | 2 |
| 11 | 0x747d5a | 0x747d60 | 1 | 2 |
| 12 | 0x747d52 | 0x747d58 | 1 | 1 |
| 13 | 0x747d62 | 0x747d6a | 2 | 1 |
| 14 | 0x747d6d | 0x747d7c | 2 | 2 |
| 15 | 0x747d7e | 0x747d91 | 1 | 0 |
| 16 | 0x747d92 | 0x747d98 | 1 | 2 |
| 17 | 0x747d9a | 0x747da2 | 1 | 1 |
| 18 | 0x747da7 | 0x747da7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `SVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8582b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x619560, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8582b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x619560, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8582b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x619560, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x8582b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x619560, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x619560, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00747cd0["FUN_00747cd0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_00747cd0
    None_callee[""]
    FUN_00747cd0 -->|"call"| None_callee
    thunk_FUN_0040591d_callee["thunk_FUN_0040591d"]
    FUN_00747cd0 -->|"call"| thunk_FUN_0040591d_callee
    None_callee[""]
    FUN_00747cd0 -->|"call"| None_callee
    thunk_FUN_0040591d_callee["thunk_FUN_0040591d"]
    FUN_00747cd0 -->|"call"| thunk_FUN_0040591d_callee
    None_callee[""]
    FUN_00747cd0 -->|"call"| None_callee
    thunk_FUN_0040591d_callee["thunk_FUN_0040591d"]
    FUN_00747cd0 -->|"call"| thunk_FUN_0040591d_callee
    None_callee[""]
    FUN_00747cd0 -->|"call"| None_callee
    thunk_FUN_0040591d_callee["thunk_FUN_0040591d"]
    FUN_00747cd0 -->|"call"| thunk_FUN_0040591d_callee
    thunk_FUN_0040591d_callee["thunk_FUN_0040591d"]
    FUN_00747cd0 -->|"call"| thunk_FUN_0040591d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582b0` | `—` | `0x8582b0` | `0x747cf4` | No | No |  |
| `thunk_FUN_0040591d` | `—` | `0x619560` | `0x747d0d` | No | Yes | FUN_0040591d |
| `0x8582b0` | `—` | `0x8582b0` | `0x747d20` | No | No |  |
| `thunk_FUN_0040591d` | `—` | `0x619560` | `0x747d39` | No | Yes | FUN_0040591d |
| `0x8582b0` | `—` | `0x8582b0` | `0x747d4c` | No | No |  |
| `thunk_FUN_0040591d` | `—` | `0x619560` | `0x747d65` | No | Yes | FUN_0040591d |
| `0x8582b0` | `—` | `0x8582b0` | `0x747d78` | No | No |  |
| `thunk_FUN_0040591d` | `—` | `0x619560` | `0x747d87` | No | Yes | FUN_0040591d |
| `thunk_FUN_0040591d` | `—` | `0x619560` | `0x747d9d` | No | Yes | FUN_0040591d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531155` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748218` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748262` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8cf68` | — | FUN_00747cd0 | — | READ | Yes | Yes |
