# Function: `FUN_0059f4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f4b0` |
| **Signature** | `undefined FUN_0059f4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x59f4b0\n0x59f4ba"]
    BB1["Block 1\n0x59f4c0\n0x59f4d1"]
    BB2["Block 2\n0x59f5b4\n0x59f5b8"]
    BB3["Block 3\n0x59f4d7\n0x59f4e6"]
    BB4["Block 4\n0x59f4f2\n0x59f4f6"]
    BB5["Block 5\n0x59f4e8\n0x59f4f0"]
    BB6["Block 6\n0x59f4f9\n0x59f581"]
    BB7["Block 7\n0x59f583\n0x59f58f"]
    BB8["Block 8\n0x59f5a1\n0x59f5a4"]
    BB9["Block 9\n0x59f5a9\n0x59f5af"]
    BB10["Block 10\n0x59f591\n0x59f59c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f4b0 | 0x59f4ba | 0 | 2 |
| 1 | 0x59f4c0 | 0x59f4d1 | 1 | 2 |
| 2 | 0x59f5b4 | 0x59f5b8 | 2 | 0 |
| 3 | 0x59f4d7 | 0x59f4e6 | 1 | 2 |
| 4 | 0x59f4f2 | 0x59f4f6 | 1 | 1 |
| 5 | 0x59f4e8 | 0x59f4f0 | 1 | 1 |
| 6 | 0x59f4f9 | 0x59f581 | 2 | 2 |
| 7 | 0x59f583 | 0x59f58f | 1 | 2 |
| 8 | 0x59f5a1 | 0x59f5a4 | 1 | 1 |
| 9 | 0x59f5a9 | 0x59f5af | 2 | 0 |
| 10 | 0x59f591 | 0x59f59c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f4b0["FUN_0059f4b0"]
    FUN_0059f5c0_caller["FUN_0059f5c0"]
    FUN_0059f5c0_caller --> FUN_0059f4b0
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_0059f4b0 -->|"call"| FUN_0059b020_callee
    None_callee[""]
    FUN_0059f4b0 --->|"indirect"| None_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_0059f4b0 -->|"call"| FUN_0059ad70_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0059f4b0 -->|"call"| FUN_00532b00_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_0059f4b0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0059f4b0 -->|"call"| FUN_00532b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f5c0` | `—` | `0x59f5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b020` | `—` | `0x59b020` | `0x59f4eb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59f500` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x59f591` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x59f59c` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x59f5a4` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x59f5af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f5da` | FUN_0059f5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
