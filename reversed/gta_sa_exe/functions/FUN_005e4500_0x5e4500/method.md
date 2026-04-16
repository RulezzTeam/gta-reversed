# Function: `FUN_005e4500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4500` |
| **Signature** | `undefined FUN_005e4500(void)` |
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
    BB0["Block 0\n0x5e4500\n0x5e450b"]
    BB1["Block 1\n0x5e450d\n0x5e4510"]
    BB2["Block 2\n0x5e4512\n0x5e451a"]
    BB3["Block 3\n0x5e451c\n0x5e4522"]
    BB4["Block 4\n0x5e452c\n0x5e4535"]
    BB5["Block 5\n0x5e4537\n0x5e456c"]
    BB6["Block 6\n0x5e456d\n0x5e4575"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4500 | 0x5e450b | 0 | 2 |
| 1 | 0x5e450d | 0x5e4510 | 1 | 2 |
| 2 | 0x5e4512 | 0x5e451a | 2 | 2 |
| 3 | 0x5e451c | 0x5e4522 | 1 | 1 |
| 4 | 0x5e452c | 0x5e4535 | 2 | 2 |
| 5 | 0x5e4537 | 0x5e456c | 1 | 1 |
| 6 | 0x5e456d | 0x5e4575 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x698ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x587c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4500["FUN_005e4500"]
    FUN_0068b7e0_caller["FUN_0068b7e0"]
    FUN_0068b7e0_caller --> FUN_005e4500
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_005e4500
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005e4500
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_005e4500
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_005e4500
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005e4500
    FUN_0064c8b0_caller["FUN_0064c8b0"]
    FUN_0064c8b0_caller --> FUN_005e4500
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_005e4500
    FUN_006485f0_caller["FUN_006485f0"]
    FUN_006485f0_caller --> FUN_005e4500
    FUN_00639900_caller["FUN_00639900"]
    FUN_00639900_caller --> FUN_005e4500
    FUN_00453f40_caller["FUN_00453f40"]
    FUN_00453f40_caller --> FUN_005e4500
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005e4500
    FUN_006397e0_caller["FUN_006397e0"]
    FUN_006397e0_caller --> FUN_005e4500
    FUN_0068b690_caller["FUN_0068b690"]
    FUN_0068b690_caller --> FUN_005e4500
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_005e4500
    FUN_00698ef0_callee["FUN_00698ef0"]
    FUN_005e4500 -->|"call"| FUN_00698ef0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_005e4500 -->|"call"| FUN_00587c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0064c8b0` | `—` | `0x64c8b0` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_006485f0` | `—` | `0x6485f0` |
| `FUN_00639900` | `—` | `0x639900` |
| `FUN_00453f40` | `—` | `0x453f40` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_006397e0` | `—` | `0x6397e0` |
| `FUN_0068b690` | `—` | `0x68b690` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00698ef0` | `—` | `0x698ef0` | `0x5e451d` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x5e4564` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 22 |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d634` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cd88` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c03cc` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b84b` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc17` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630690` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639913` | FUN_00639900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639830` | FUN_006397e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c9de` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685ba0` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b70d` | FUN_0068b690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e573` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fbbe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ff91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630375` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637604` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641cd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641d1f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c8e9` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b7ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b848` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b890` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4546ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453f8b` | FUN_00453f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45441e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64860b` | FUN_006485f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
