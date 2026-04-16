# Function: `FUN_004113f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4113f0` |
| **Signature** | `undefined FUN_004113f0(void)` |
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
    BB0["Block 0\n0x4113f0\n0x411436"]
    BB1["Block 1\n0x411438\n0x411450"]
    BB2["Block 2\n0x411465\n0x411465"]
    BB3["Block 3\n0x411452\n0x411463"]
    BB4["Block 4\n0x411474\n0x411496"]
    BB5["Block 5\n0x411498\n0x4114b9"]
    BB6["Block 6\n0x4114ba\n0x4114cf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4113f0 | 0x411436 | 0 | 2 |
| 1 | 0x411438 | 0x411450 | 1 | 2 |
| 2 | 0x411465 | 0x411465 | 1 | 1 |
| 3 | 0x411452 | 0x411463 | 1 | 1 |
| 4 | 0x411474 | 0x411496 | 3 | 2 |
| 5 | 0x411498 | 0x4114b9 | 1 | 0 |
| 6 | 0x4114ba | 0x4114cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_1c` | local | 7 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x410f80, 8) |
| call_arg | callee: (ram, 0x411140, 8) |
| call_arg | callee: (ram, 0x552c80, 8) |
| call_arg | callee: (ram, 0x552830, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004113f0["FUN_004113f0"]
    FUN_00416260_caller["FUN_00416260"]
    FUN_00416260_caller --> FUN_004113f0
    operator_new_callee["operator_new"]
    FUN_004113f0 -->|"call"| operator_new_callee
    thunk_FUN_015611f0_callee["thunk_FUN_015611f0"]
    FUN_004113f0 -->|"call"| thunk_FUN_015611f0_callee
    thunk_FUN_01563290_callee["thunk_FUN_01563290"]
    FUN_004113f0 -->|"call"| thunk_FUN_01563290_callee
    FUN_00552c80_callee["FUN_00552c80"]
    FUN_004113f0 -->|"call"| FUN_00552c80_callee
    FUN_00552830_callee["FUN_00552830"]
    FUN_004113f0 -->|"call"| FUN_00552830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00416260` | `—` | `0x416260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x41143a` | No | No |  |
| `thunk_FUN_015611f0` | `—` | `0x410f80` | `0x41145e` | No | Yes | FUN_015611f0 |
| `thunk_FUN_01563290` | `—` | `0x411140` | `0x411479` | No | Yes | FUN_01563290 |
| `FUN_00552c80` | `—` | `0x552c80` | `0x411480` | No | No |  |
| `FUN_00552830` | `—` | `0x552830` | `0x4114a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4162d2` | FUN_00416260 | — | UNCONDITIONAL_CALL | Yes | Yes |
