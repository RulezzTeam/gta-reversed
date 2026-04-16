# Function: `FUN_006d2460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2460` |
| **Signature** | `undefined FUN_006d2460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2460\n0x6d246a"]
    BB1["Block 1\n0x6d246c\n0x6d247d"]
    BB2["Block 2\n0x6d2487\n0x6d2487"]
    BB3["Block 3\n0x6d247f\n0x6d2485"]
    BB4["Block 4\n0x6d248d\n0x6d248d"]
    BB5["Block 5\n0x6d2493\n0x6d249b"]
    BB6["Block 6\n0x6d249d\n0x6d24ab"]
    BB7["Block 7\n0x6d24b5\n0x6d24bd"]
    BB8["Block 8\n0x6d24bf\n0x6d24d2"]
    BB9["Block 9\n0x6d24d4\n0x6d24db"]
    BB10["Block 10\n0x6d24e0\n0x6d24ea"]
    BB11["Block 11\n0x6d24eb\n0x6d24ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2460 | 0x6d246a | 0 | 2 |
| 1 | 0x6d246c | 0x6d247d | 1 | 2 |
| 2 | 0x6d2487 | 0x6d2487 | 1 | 1 |
| 3 | 0x6d247f | 0x6d2485 | 1 | 1 |
| 4 | 0x6d248d | 0x6d248d | 2 | 1 |
| 5 | 0x6d2493 | 0x6d249b | 2 | 2 |
| 6 | 0x6d249d | 0x6d24ab | 1 | 1 |
| 7 | 0x6d24b5 | 0x6d24bd | 2 | 2 |
| 8 | 0x6d24bf | 0x6d24d2 | 1 | 2 |
| 9 | 0x6d24d4 | 0x6d24db | 1 | 1 |
| 10 | 0x6d24e0 | 0x6d24ea | 2 | 1 |
| 11 | 0x6d24eb | 0x6d24ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pbVar2` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c22c0, 8) |
| call_arg | callee: (ram, 0x6c22a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2460["FUN_006d2460"]
    FUN_00566958_caller["FUN_00566958"]
    FUN_00566958_caller --> FUN_006d2460
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_006d2460 -->|"call"| FUN_005393f0_callee
    FUN_006c22c0_callee["FUN_006c22c0"]
    FUN_006d2460 -->|"call"| FUN_006c22c0_callee
    FUN_006c22a0_callee["FUN_006c22a0"]
    FUN_006d2460 -->|"call"| FUN_006c22a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566958` | `—` | `0x566958` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x6d24a6` | No | No |  |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x6d24c8` | No | No |  |
| `FUN_006c22a0` | `—` | `0x6c22a0` | `0x6d24db` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566a13` | FUN_00566958 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48971e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
