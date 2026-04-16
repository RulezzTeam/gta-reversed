# Function: `FUN_007832fe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7832fe` |
| **Signature** | `undefined FUN_007832fe(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7832fe\n0x78332f"]
    BB1["Block 1\n0x783332\n0x783332"]
    BB2["Block 2\n0x783334\n0x783334"]
    BB3["Block 3\n0x783336\n0x783339"]
    BB4["Block 4\n0x78333c\n0x783341"]
    BB5["Block 5\n0x783332\n0x783332"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7832fe | 0x78332f | 0 | 1 |
| 1 | 0x783332 | 0x783332 | 2 | 2 |
| 2 | 0x783334 | 0x783334 | 1 | 2 |
| 3 | 0x783336 | 0x783339 | 1 | 1 |
| 4 | 0x78333c | 0x783341 | 2 | 0 |
| 5 | 0x783332 | 0x783332 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007832fe["FUN_007832fe"]
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_007832fe
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_007832fe
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> FUN_007832fe
    None_callee[""]
    FUN_007832fe --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_00794c10` | `—` | `0x794c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783339` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796db1` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7945dd` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794cf1` | FUN_00794c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
