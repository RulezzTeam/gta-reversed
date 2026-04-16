# Function: `FUN_007067c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7067c0` |
| **Signature** | `undefined FUN_007067c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7067c0\n0x7067ca"]
    BB1["Block 1\n0x7067cc\n0x7067d1"]
    BB2["Block 2\n0x7067d6\n0x7067e2"]
    BB3["Block 3\n0x70680d\n0x70680d"]
    BB4["Block 4\n0x7067e4\n0x70680b"]
    BB5["Block 5\n0x70680f\n0x706822"]
    BB6["Block 6\n0x706824\n0x706845"]
    BB7["Block 7\n0x706846\n0x706848"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7067c0 | 0x7067ca | 0 | 2 |
| 1 | 0x7067cc | 0x7067d1 | 1 | 1 |
| 2 | 0x7067d6 | 0x7067e2 | 2 | 2 |
| 3 | 0x70680d | 0x70680d | 1 | 1 |
| 4 | 0x7067e4 | 0x70680b | 1 | 1 |
| 5 | 0x70680f | 0x706822 | 2 | 2 |
| 6 | 0x706824 | 0x706845 | 1 | 1 |
| 7 | 0x706846 | 0x706848 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x10000096, 4) |
| global_write | addr: (unique, 0x1000009a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| call_arg | callee: (ram, 0x706460, 8) |
| call_arg | callee: (ram, 0x705b60, 8) |
| call_arg | callee: (ram, 0x705b60, 8) |
| call_arg | callee: (ram, 0x705d20, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007067c0["FUN_007067c0"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_007067c0
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_007067c0
    operator_new_callee["operator_new"]
    FUN_007067c0 -->|"call"| operator_new_callee
    FUN_00706460_callee["FUN_00706460"]
    FUN_007067c0 -->|"call"| FUN_00706460_callee
    FUN_00705b60_callee["FUN_00705b60"]
    FUN_007067c0 -->|"call"| FUN_00705b60_callee
    FUN_00705b60_callee["FUN_00705b60"]
    FUN_007067c0 -->|"call"| FUN_00705b60_callee
    FUN_00705d20_callee["FUN_00705d20"]
    FUN_007067c0 -->|"call"| FUN_00705d20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005ba400` | `—` | `0x5ba400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7067d8` | No | No |  |
| `FUN_00706460` | `—` | `0x706460` | `0x706819` | No | No |  |
| `FUN_00705b60` | `—` | `0x705b60` | `0x706829` | No | No |  |
| `FUN_00705b60` | `—` | `0x705b60` | `0x706835` | No | No |  |
| `FUN_00705d20` | `—` | `0x705d20` | `0x70683c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be67` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba47c` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
