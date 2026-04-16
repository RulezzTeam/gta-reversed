# Function: `FUN_00533700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533700` |
| **Signature** | `undefined FUN_00533700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x533700\n0x533733"]
    BB1["Block 1\n0x533735\n0x53373a"]
    BB2["Block 2\n0x53373d\n0x533741"]
    BB3["Block 3\n0x533743\n0x533743"]
    BB4["Block 4\n0x53374a\n0x533753"]
    BB5["Block 5\n0x533755\n0x533760"]
    BB6["Block 6\n0x533762\n0x533777"]
    BB7["Block 7\n0x533779\n0x53377f"]
    BB8["Block 8\n0x533782\n0x533784"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533700 | 0x533733 | 0 | 2 |
| 1 | 0x533735 | 0x53373a | 1 | 1 |
| 2 | 0x53373d | 0x533741 | 2 | 2 |
| 3 | 0x533743 | 0x533743 | 1 | 1 |
| 4 | 0x53374a | 0x533753 | 2 | 2 |
| 5 | 0x533755 | 0x533760 | 1 | 2 |
| 6 | 0x533762 | 0x533777 | 1 | 2 |
| 7 | 0x533779 | 0x53377f | 1 | 1 |
| 8 | 0x533782 | 0x533784 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x49cc90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533700["FUN_00533700"]
    FUN_005a1d70_caller["FUN_005a1d70"]
    FUN_005a1d70_caller --> FUN_00533700
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_00533700
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_00533700
    FUN_0059ea20_caller["FUN_0059ea20"]
    FUN_0059ea20_caller --> FUN_00533700
    FUN_00532b70_callee["FUN_00532b70"]
    FUN_00533700 -->|"call"| FUN_00532b70_callee
    None_callee[""]
    FUN_00533700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00533700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00533700 --->|"indirect"| None_callee
    thunk_FUN_01562110_callee["thunk_FUN_01562110"]
    FUN_00533700 -->|"call"| thunk_FUN_01562110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1d70` | `—` | `0x5a1d70` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |
| `FUN_0059ea20` | `—` | `0x59ea20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532b70` | `—` | `0x532b70` | `0x533713` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53374e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533759` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533766` | Yes | No |  |
| `thunk_FUN_01562110` | `—` | `0x49cc90` | `0x53377a` | No | Yes | FUN_01562110 |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1e2c` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1dc1` | FUN_005a1d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1fbc` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2031` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ea5c` | FUN_0059ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8638d8` | — | — | DATA | No | Yes |
| `0x863940` | — | — | DATA | No | Yes |
| `0x8639c8` | — | — | DATA | No | Yes |
| `0x863bb8` | — | — | DATA | No | Yes |
| `0x866e90` | — | — | DATA | No | Yes |
| `0x866ef8` | — | — | DATA | No | Yes |
| `0x866f78` | — | — | DATA | No | Yes |
| `0x867048` | — | — | DATA | No | Yes |
| `0x868a78` | — | — | DATA | No | Yes |
| `0x86c0c0` | — | — | DATA | No | Yes |
| `0x86c138` | — | — | DATA | No | Yes |
| `0x86c1b0` | — | — | DATA | No | Yes |
| `0x86c218` | — | — | DATA | No | Yes |
| `0x86c370` | — | — | DATA | No | Yes |
| `0x86d180` | — | — | DATA | No | Yes |
| `0x871138` | — | — | DATA | No | Yes |
| `0x871378` | — | — | DATA | No | Yes |
| `0x871540` | — | — | DATA | No | Yes |
| `0x871698` | — | — | DATA | No | Yes |
| `0x8717f0` | — | — | DATA | No | Yes |
| `0x871960` | — | — | DATA | No | Yes |
| `0x871b00` | — | — | DATA | No | Yes |
| `0x871c40` | — | — | DATA | No | Yes |
| `0x871e98` | — | — | DATA | No | Yes |
| `0x8721b8` | — | — | DATA | No | Yes |
| `0x872388` | — | — | DATA | No | Yes |
| `0x8585e0` | — | — | DATA | No | Yes |
