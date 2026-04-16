# Function: `FUN_005f7350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7350` |
| **Signature** | `undefined FUN_005f7350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7350\n0x5f735b"]
    BB1["Block 1\n0x5f7360\n0x5f738c"]
    BB2["Block 2\n0x5f738e\n0x5f7398"]
    BB3["Block 3\n0x5f73ab\n0x5f73ad"]
    BB4["Block 4\n0x5f73af\n0x5f73b3"]
    BB5["Block 5\n0x5f73b5\n0x5f73bd"]
    BB6["Block 6\n0x5f73bf\n0x5f73c3"]
    BB7["Block 7\n0x5f739a\n0x5f739c"]
    BB8["Block 8\n0x5f739e\n0x5f73a4"]
    BB9["Block 9\n0x5f73a6\n0x5f73a9"]
    BB10["Block 10\n0x5f73c5\n0x5f73d0"]
    BB11["Block 11\n0x5f73d2\n0x5f73d6"]
    BB12["Block 12\n0x5f73d8\n0x5f73e6"]
    BB13["Block 13\n0x5f73e8\n0x5f73ec"]
    BB14["Block 14\n0x5f73ee\n0x5f7406"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7350 | 0x5f735b | 0 | 1 |
| 1 | 0x5f7360 | 0x5f738c | 2 | 2 |
| 2 | 0x5f738e | 0x5f7398 | 1 | 2 |
| 3 | 0x5f73ab | 0x5f73ad | 1 | 2 |
| 4 | 0x5f73af | 0x5f73b3 | 1 | 1 |
| 5 | 0x5f73b5 | 0x5f73bd | 2 | 2 |
| 6 | 0x5f73bf | 0x5f73c3 | 1 | 1 |
| 7 | 0x5f739a | 0x5f739c | 1 | 2 |
| 8 | 0x5f739e | 0x5f73a4 | 1 | 1 |
| 9 | 0x5f73a6 | 0x5f73a9 | 2 | 1 |
| 10 | 0x5f73c5 | 0x5f73d0 | 3 | 2 |
| 11 | 0x5f73d2 | 0x5f73d6 | 1 | 1 |
| 12 | 0x5f73d8 | 0x5f73e6 | 2 | 2 |
| 13 | 0x5f73e8 | 0x5f73ec | 1 | 1 |
| 14 | 0x5f73ee | 0x5f7406 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e95b0, 8) |
| call_arg | callee: (ram, 0x5e95b0, 8) |
| call_arg | callee: (ram, 0x5e95b0, 8) |
| call_arg | callee: (ram, 0x5e95b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7350["FUN_005f7350"]
    FUN_005fb930_caller["FUN_005fb930"]
    FUN_005fb930_caller --> FUN_005f7350
    FUN_005fc190_caller["FUN_005fc190"]
    FUN_005fc190_caller --> FUN_005f7350
    FUN_005fb800_caller["FUN_005fb800"]
    FUN_005fb800_caller --> FUN_005f7350
    FUN_005fb790_caller["FUN_005fb790"]
    FUN_005fb790_caller --> FUN_005f7350
    FUN_005fb8c0_caller["FUN_005fb8c0"]
    FUN_005fb8c0_caller --> FUN_005f7350
    FUN_005e95b0_callee["FUN_005e95b0"]
    FUN_005f7350 -->|"call"| FUN_005e95b0_callee
    FUN_005e95b0_callee["FUN_005e95b0"]
    FUN_005f7350 -->|"call"| FUN_005e95b0_callee
    FUN_005e95b0_callee["FUN_005e95b0"]
    FUN_005f7350 -->|"call"| FUN_005e95b0_callee
    FUN_005e95b0_callee["FUN_005e95b0"]
    FUN_005f7350 -->|"call"| FUN_005e95b0_callee
    None_callee[""]
    FUN_005f7350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7350 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb930` | `—` | `0x5fb930` |
| `FUN_005fc190` | `—` | `0x5fc190` |
| `FUN_005fb800` | `—` | `0x5fb800` |
| `FUN_005fb790` | `—` | `0x5fb790` |
| `FUN_005fb8c0` | `—` | `0x5fb8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e95b0` | `—` | `0x5e95b0` | `0x5f7366` | No | No |  |
| `FUN_005e95b0` | `—` | `0x5e95b0` | `0x5f736d` | No | No |  |
| `FUN_005e95b0` | `—` | `0x5e95b0` | `0x5f7378` | No | No |  |
| `FUN_005e95b0` | `—` | `0x5e95b0` | `0x5f7383` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f73a4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f73b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f73c3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f73d6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f73ec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb900` | FUN_005fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb960` | FUN_005fb930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb850` | FUN_005fb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb7b9` | FUN_005fb790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc1ba` | FUN_005fc190 | — | UNCONDITIONAL_CALL | Yes | Yes |
