# Function: `FUN_005744d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5744d0` |
| **Signature** | `undefined FUN_005744d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5744d0\n0x5744f4"]
    BB1["Block 1\n0x5744f6\n0x574511"]
    BB2["Block 2\n0x574517\n0x574566"]
    BB3["Block 3\n0x574568\n0x57456d"]
    BB4["Block 4\n0x574570\n0x574581"]
    BB5["Block 5\n0x574583\n0x574590"]
    BB6["Block 6\n0x574593\n0x57459e"]
    BB7["Block 7\n0x5745a0\n0x5745a5"]
    BB8["Block 8\n0x5745a8\n0x5745b9"]
    BB9["Block 9\n0x5745bb\n0x5745c8"]
    BB10["Block 10\n0x5745cb\n0x5745db"]
    BB11["Block 11\n0x5745dd\n0x5745f4"]
    BB12["Block 12\n0x5745fa\n0x574627"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5744d0 | 0x5744f4 | 0 | 2 |
| 1 | 0x5744f6 | 0x574511 | 1 | 1 |
| 2 | 0x574517 | 0x574566 | 2 | 2 |
| 3 | 0x574568 | 0x57456d | 1 | 1 |
| 4 | 0x574570 | 0x574581 | 2 | 2 |
| 5 | 0x574583 | 0x574590 | 1 | 1 |
| 6 | 0x574593 | 0x57459e | 2 | 2 |
| 7 | 0x5745a0 | 0x5745a5 | 1 | 1 |
| 8 | 0x5745a8 | 0x5745b9 | 2 | 2 |
| 9 | 0x5745bb | 0x5745c8 | 1 | 1 |
| 10 | 0x5745cb | 0x5745db | 2 | 2 |
| 11 | 0x5745dd | 0x5745f4 | 1 | 1 |
| 12 | 0x5745fa | 0x574627 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f8a90, 8) |
| call_arg | callee: (ram, 0x745c70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x57c520, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x585b20, 8) |
| call_arg | callee: (ram, 0x541d70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x507040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x619140, 8) |
| call_arg | callee: (ram, 0x561af0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005744d0["FUN_005744d0"]
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_005744d0
    FUN_007f8a90_callee["FUN_007f8a90"]
    FUN_005744d0 -->|"call"| FUN_007f8a90_callee
    FUN_00745c70_callee["FUN_00745c70"]
    FUN_005744d0 -->|"call"| FUN_00745c70_callee
    FUN_0057c520_callee["FUN_0057c520"]
    FUN_005744d0 -->|"call"| FUN_0057c520_callee
    FUN_00585b20_callee["FUN_00585b20"]
    FUN_005744d0 -->|"call"| FUN_00585b20_callee
    FUN_00541d70_callee["FUN_00541d70"]
    FUN_005744d0 -->|"call"| FUN_00541d70_callee
    FUN_00507040_callee["FUN_00507040"]
    FUN_005744d0 -->|"call"| FUN_00507040_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005744d0 -->|"call"| FUN_005387d0_callee
    FUN_00619140_callee["FUN_00619140"]
    FUN_005744d0 -->|"call"| FUN_00619140_callee
    FUN_00561af0_callee["FUN_00561af0"]
    FUN_005744d0 -->|"call"| FUN_00561af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` | `0x5744fd` | No | No |  |
| `FUN_00745c70` | `—` | `0x745c70` | `0x574509` | No | No |  |
| `FUN_0057c520` | `—` | `0x57c520` | `0x574519` | No | No |  |
| `FUN_00585b20` | `—` | `0x585b20` | `0x5745cb` | No | No |  |
| `FUN_00541d70` | `—` | `0x541d70` | `0x5745d0` | No | No |  |
| `FUN_00507040` | `—` | `0x507040` | `0x5745ff` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x574610` | No | No |  |
| `FUN_00619140` | `—` | `0x619140` | `0x57461d` | No | No |  |
| `FUN_00561af0` | `—` | `0x561af0` | `0x574627` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576ecc` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f9c` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
