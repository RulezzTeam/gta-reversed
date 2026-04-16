# Function: `FUN_00705400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705400` |
| **Signature** | `undefined FUN_00705400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x705400\n0x705407"]
    BB1["Block 1\n0x705409\n0x70540f"]
    BB2["Block 2\n0x705411\n0x70541f"]
    BB3["Block 3\n0x705422\n0x70542a"]
    BB4["Block 4\n0x70542c\n0x705439"]
    BB5["Block 5\n0x70543c\n0x705441"]
    BB6["Block 6\n0x705443\n0x705457"]
    BB7["Block 7\n0x70545e\n0x705469"]
    BB8["Block 8\n0x70546f\n0x705470"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705400 | 0x705407 | 0 | 2 |
| 1 | 0x705409 | 0x70540f | 1 | 2 |
| 2 | 0x705411 | 0x70541f | 1 | 1 |
| 3 | 0x705422 | 0x70542a | 2 | 2 |
| 4 | 0x70542c | 0x705439 | 1 | 1 |
| 5 | 0x70543c | 0x705441 | 2 | 2 |
| 6 | 0x705443 | 0x705457 | 1 | 1 |
| 7 | 0x70545e | 0x705469 | 2 | 1 |
| 8 | 0x70546f | 0x705470 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804ef0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee4b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00705400["FUN_00705400"]
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_00705400
    FUN_00705990_caller["FUN_00705990"]
    FUN_00705990_caller --> FUN_00705400
    FUN_00706440_caller["FUN_00706440"]
    FUN_00706440_caller --> FUN_00705400
    FUN_00706a60_caller["FUN_00706a60"]
    FUN_00706a60_caller --> FUN_00705400
    FUN_007067a0_caller["FUN_007067a0"]
    FUN_007067a0_caller --> FUN_00705400
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00705400 -->|"call"| FUN_00804ef0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00705400 -->|"call"| FUN_007f05a0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00705400 -->|"call"| FUN_007fb020_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00705400 -->|"call"| FUN_007f35d0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00705400 -->|"call"| FUN_007f3820_callee
    FUN_007ee4b0_callee["FUN_007ee4b0"]
    FUN_00705400 -->|"call"| FUN_007ee4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_00705990` | `—` | `0x705990` |
| `FUN_00706440` | `—` | `0x706440` |
| `FUN_00706a60` | `—` | `0x706a60` |
| `FUN_007067a0` | `—` | `0x7067a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x705414` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x70541a` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x705434` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x705446` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x70544f` | No | No |  |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` | `0x705461` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705bdc` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705996` | FUN_00705990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70599e` | FUN_00705990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706a99` | FUN_00706a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706aa1` | FUN_00706a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70644b` | FUN_00706440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706454` | FUN_00706440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7067a6` | FUN_007067a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7067af` | FUN_007067a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
