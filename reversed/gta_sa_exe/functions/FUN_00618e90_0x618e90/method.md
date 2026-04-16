# Function: `FUN_00618e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618e90` |
| **Signature** | `undefined FUN_00618e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x618e90\n0x618ea8"]
    BB1["Block 1\n0x618eaf\n0x618eaf"]
    BB2["Block 2\n0x618eaa\n0x618ead"]
    BB3["Block 3\n0x618eb4\n0x618ec4"]
    BB4["Block 4\n0x618ecb\n0x618ecb"]
    BB5["Block 5\n0x618ec6\n0x618ec9"]
    BB6["Block 6\n0x618ed0\n0x618f43"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618e90 | 0x618ea8 | 0 | 2 |
| 1 | 0x618eaf | 0x618eaf | 1 | 1 |
| 2 | 0x618eaa | 0x618ead | 1 | 1 |
| 3 | 0x618eb4 | 0x618ec4 | 2 | 2 |
| 4 | 0x618ecb | 0x618ecb | 1 | 1 |
| 5 | 0x618ec6 | 0x618ec9 | 1 | 1 |
| 6 | 0x618ed0 | 0x618f43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a01a0, 8) |
| call_arg | callee: (ram, 0x411e30, 8) |
| call_arg | callee: (ram, 0x40ed80, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x53c500, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x46a000, 8) |
| call_arg | callee: (ram, 0x49cde0, 8) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| call_arg | callee: (ram, 0x610bf0, 8) |
| call_arg | callee: (ram, 0x40b3a0, 8) |
| call_arg | callee: (ram, 0x443ff0, 8) |
| call_arg | callee: (ram, 0x572440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618e90["FUN_00618e90"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_00618e90
    FUN_006a01a0_callee["FUN_006a01a0"]
    FUN_00618e90 -->|"call"| FUN_006a01a0_callee
    thunk_FUN_015678d0_callee["thunk_FUN_015678d0"]
    FUN_00618e90 -->|"call"| thunk_FUN_015678d0_callee
    FUN_0040ed80_callee["FUN_0040ed80"]
    FUN_00618e90 -->|"call"| FUN_0040ed80_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_00618e90 -->|"call"| FUN_0040eb70_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00618e90 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_0053c500_callee["FUN_0053c500"]
    FUN_00618e90 -->|"call"| FUN_0053c500_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00618e90 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0046a000_callee["FUN_0046a000"]
    FUN_00618e90 -->|"call"| FUN_0046a000_callee
    thunk_FUN_0156b330_callee["thunk_FUN_0156b330"]
    FUN_00618e90 -->|"call"| thunk_FUN_0156b330_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_00618e90 -->|"call"| FUN_005a82c0_callee
    FUN_00610bf0_callee["FUN_00610bf0"]
    FUN_00618e90 -->|"call"| FUN_00610bf0_callee
    thunk_FUN_0156ca30_callee["thunk_FUN_0156ca30"]
    FUN_00618e90 -->|"call"| thunk_FUN_0156ca30_callee
    thunk_FUN_0156dd40_callee["thunk_FUN_0156dd40"]
    FUN_00618e90 -->|"call"| thunk_FUN_0156dd40_callee
    FUN_00572440_callee["FUN_00572440"]
    FUN_00618e90 -->|"call"| FUN_00572440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x618e97` | No | No |  |
| `thunk_FUN_015678d0` | `—` | `0x411e30` | `0x618e9c` | No | Yes | FUN_015678d0 |
| `FUN_0040ed80` | `—` | `0x40ed80` | `0x618eb5` | No | No |  |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x618ed1` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x618ed8` | No | Yes | FUN_0040ea15 |
| `FUN_0053c500` | `—` | `0x53c500` | `0x618ee1` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x618f00` | No | Yes | FUN_0040116d |
| `FUN_0046a000` | `—` | `0x46a000` | `0x618f05` | No | No |  |
| `thunk_FUN_0156b330` | `—` | `0x49cde0` | `0x618f0a` | No | Yes | FUN_0156b330 |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x618f17` | No | No |  |
| `FUN_00610bf0` | `—` | `0x610bf0` | `0x618f1c` | No | No |  |
| `thunk_FUN_0156ca30` | `—` | `0x40b3a0` | `0x618f21` | No | Yes | FUN_0156ca30 |
| `thunk_FUN_0156dd40` | `—` | `0x443ff0` | `0x618f26` | No | Yes | FUN_0156dd40 |
| `FUN_00572440` | `—` | `0x572440` | `0x618f3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1a1d` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
