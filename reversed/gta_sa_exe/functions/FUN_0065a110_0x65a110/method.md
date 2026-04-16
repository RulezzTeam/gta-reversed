# Function: `FUN_0065a110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a110` |
| **Signature** | `undefined FUN_0065a110(void)` |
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
    BB0["Block 0\n0x65a110\n0x65a135"]
    BB1["Block 1\n0x65a1af\n0x65a1c9"]
    BB2["Block 2\n0x65a1cf\n0x65a210"]
    BB3["Block 3\n0x65a137\n0x65a13d"]
    BB4["Block 4\n0x65a15c\n0x65a176"]
    BB5["Block 5\n0x65a178\n0x65a1ac"]
    BB6["Block 6\n0x65a149\n0x65a159"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a110 | 0x65a135 | 0 | 2 |
| 1 | 0x65a1af | 0x65a1c9 | 1 | 2 |
| 2 | 0x65a1cf | 0x65a210 | 1 | 0 |
| 3 | 0x65a137 | 0x65a13d | 1 | 2 |
| 4 | 0x65a15c | 0x65a176 | 1 | 2 |
| 5 | 0x65a178 | 0x65a1ac | 1 | 0 |
| 6 | 0x65a149 | 0x65a159 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 7 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 8 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6592a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a110["FUN_0065a110"]
    FUN_0065afe0_caller["FUN_0065afe0"]
    FUN_0065afe0_caller --> FUN_0065a110
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a110 -->|"call"| FUN_0061a5a0_callee
    FUN_006592a0_callee["FUN_006592a0"]
    FUN_0065a110 -->|"call"| FUN_006592a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_0065a110 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065a110 -->|"call"| FUN_0061a5a0_callee
    FUN_0061abe0_callee["FUN_0061abe0"]
    FUN_0065a110 -->|"call"| FUN_0061abe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065afe0` | `—` | `0x65afe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a15e` | No | No |  |
| `FUN_006592a0` | `—` | `0x6592a0` | `0x65a18c` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x65a197` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65a1b1` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x65a1f3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b01a` | FUN_0065afe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b030` | FUN_0065afe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b05a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b081` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065a110 | — | READ | Yes | Yes |
