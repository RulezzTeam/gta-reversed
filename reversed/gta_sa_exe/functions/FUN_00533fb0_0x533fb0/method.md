# Function: `FUN_00533fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533fb0` |
| **Signature** | `undefined FUN_00533fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x533fb0\n0x533fb8"]
    BB1["Block 1\n0x533fba\n0x533ff2"]
    BB2["Block 2\n0x533ff4\n0x533ff8"]
    BB3["Block 3\n0x533ffa\n0x534003"]
    BB4["Block 4\n0x534005\n0x53400b"]
    BB5["Block 5\n0x534010\n0x534017"]
    BB6["Block 6\n0x534018\n0x534020"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533fb0 | 0x533fb8 | 0 | 2 |
| 1 | 0x533fba | 0x533ff2 | 1 | 2 |
| 2 | 0x533ff4 | 0x533ff8 | 1 | 2 |
| 3 | 0x533ffa | 0x534003 | 1 | 2 |
| 4 | 0x534005 | 0x53400b | 1 | 1 |
| 5 | 0x534010 | 0x534017 | 4 | 1 |
| 6 | 0x534018 | 0x534020 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x409710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5336b0, 8) |
| call_arg | callee: (ram, 0x533bf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533fb0["FUN_00533fb0"]
    FUN_0059eb70_caller["FUN_0059eb70"]
    FUN_0059eb70_caller --> FUN_00533fb0
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_00533fb0
    FUN_0059ea20_caller["FUN_0059ea20"]
    FUN_0059ea20_caller --> FUN_00533fb0
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_00533fb0 -->|"call"| FUN_004c4bb0_callee
    thunk_FUN_01561520_callee["thunk_FUN_01561520"]
    FUN_00533fb0 -->|"call"| thunk_FUN_01561520_callee
    None_callee[""]
    FUN_00533fb0 --->|"indirect"| None_callee
    FUN_005336b0_callee["FUN_005336b0"]
    FUN_00533fb0 -->|"call"| FUN_005336b0_callee
    FUN_00533bf0_callee["FUN_00533bf0"]
    FUN_00533fb0 -->|"call"| FUN_00533bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059eb70` | `—` | `0x59eb70` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_0059ea20` | `—` | `0x59ea20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x533fc6` | No | No |  |
| `thunk_FUN_01561520` | `—` | `0x409710` | `0x533fcf` | No | Yes | FUN_01561520 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533fed` | Yes | No |  |
| `FUN_005336b0` | `—` | `0x5336b0` | `0x53400b` | No | No |  |
| `FUN_00533bf0` | `—` | `0x533bf0` | `0x534012` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ebc5` | FUN_0059eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1e6b` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ea74` | FUN_0059ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
