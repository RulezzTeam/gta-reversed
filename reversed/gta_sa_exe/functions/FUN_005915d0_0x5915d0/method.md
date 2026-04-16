# Function: `FUN_005915d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5915d0` |
| **Signature** | `undefined FUN_005915d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5915d0\n0x5915da"]
    BB1["Block 1\n0x5915da\n0x5915da"]
    BB2["Block 2\n0x5915e1\n0x5915f0"]
    BB3["Block 3\n0x5915f2\n0x5915fb"]
    BB4["Block 4\n0x5915fd\n0x591600"]
    BB5["Block 5\n0x591602\n0x59160b"]
    BB6["Block 6\n0x59160d\n0x591616"]
    BB7["Block 7\n0x59163a\n0x59164b"]
    BB8["Block 8\n0x59164d\n0x591651"]
    BB9["Block 9\n0x591618\n0x591638"]
    BB10["Block 10\n0x591653\n0x591671"]
    BB11["Block 11\n0x591678\n0x59167a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5915d0 | 0x5915da | 0 | 1 |
| 1 | 0x5915da | 0x5915da | 2 | 2 |
| 2 | 0x5915e1 | 0x5915f0 | 1 | 2 |
| 3 | 0x5915f2 | 0x5915fb | 1 | 2 |
| 4 | 0x5915fd | 0x591600 | 1 | 2 |
| 5 | 0x591602 | 0x59160b | 1 | 2 |
| 6 | 0x59160d | 0x591616 | 1 | 2 |
| 7 | 0x59163a | 0x59164b | 5 | 2 |
| 8 | 0x59164d | 0x591651 | 1 | 1 |
| 9 | 0x591618 | 0x591638 | 1 | 1 |
| 10 | 0x591653 | 0x591671 | 3 | 1 |
| 11 | 0x591678 | 0x59167a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e02e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005915d0["FUN_005915d0"]
    FUN_00592230_caller["FUN_00592230"]
    FUN_00592230_caller --> FUN_005915d0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005915d0 -->|"call"| FUN_0056e210_callee
    FUN_005e02e0_callee["FUN_005e02e0"]
    FUN_005915d0 -->|"call"| FUN_005e02e0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005915d0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005915d0 --->|"indirect"| None_callee
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_005915d0 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005915d0 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592230` | `—` | `0x592230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5915e6` | No | No |  |
| `FUN_005e02e0` | `—` | `0x5e02e0` | `0x5915f4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x59163e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x591651` | Yes | No |  |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x59165d` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x591668` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5922b1` | FUN_00592230 | — | UNCONDITIONAL_CALL | Yes | Yes |
