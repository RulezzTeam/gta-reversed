# Function: `FUN_004c4bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4bc0` |
| **Signature** | `undefined FUN_004c4bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4bc0\n0x4c4bc9"]
    BB1["Block 1\n0x4c4bd0\n0x4c4bd5"]
    BB2["Block 2\n0x4c4bd7\n0x4c4be2"]
    BB3["Block 3\n0x4c4bfc\n0x4c4bfd"]
    BB4["Block 4\n0x4c4be4\n0x4c4beb"]
    BB5["Block 5\n0x4c4bfc\n0x4c4bfd"]
    BB6["Block 6\n0x4c4bed\n0x4c4bf6"]
    BB7["Block 7\n0x4c4bf8\n0x4c4bfd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4bc0 | 0x4c4bc9 | 0 | 1 |
| 1 | 0x4c4bd0 | 0x4c4bd5 | 2 | 2 |
| 2 | 0x4c4bd7 | 0x4c4be2 | 1 | 2 |
| 3 | 0x4c4bfc | 0x4c4bfd | 1 | 0 |
| 4 | 0x4c4be4 | 0x4c4beb | 1 | 2 |
| 5 | 0x4c4bfc | 0x4c4bfd | 1 | 0 |
| 6 | 0x4c4bed | 0x4c4bf6 | 1 | 1 |
| 7 | 0x4c4bf8 | 0x4c4bfd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4bc0["FUN_004c4bc0"]
    FUN_005b2f10_caller["FUN_005b2f10"]
    FUN_005b2f10_caller --> FUN_004c4bc0
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_004c4bc0
    FUN_004c6810_caller["FUN_004c6810"]
    FUN_004c6810_caller --> FUN_004c4bc0
    FUN_005b3fb0_caller["FUN_005b3fb0"]
    FUN_005b3fb0_caller --> FUN_004c4bc0
    FUN_005b4040_caller["FUN_005b4040"]
    FUN_005b4040_caller --> FUN_004c4bc0
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_004c4bc0
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_004c4bc0
    FUN_005b02a0_caller["FUN_005b02a0"]
    FUN_005b02a0_caller --> FUN_004c4bc0
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_004c4bc0
    FUN_005b2cc0_caller["FUN_005b2cc0"]
    FUN_005b2cc0_caller --> FUN_004c4bc0
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_004c4bc0
    None_callee[""]
    FUN_004c4bc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b2f10` | `—` | `0x5b2f10` |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_004c6810` | `—` | `0x4c6810` |
| `FUN_005b3fb0` | `—` | `0x5b3fb0` |
| `FUN_005b4040` | `—` | `0x5b4040` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_005b51e0` | `—` | `0x5b51e0` |
| `FUN_005b02a0` | `—` | `0x5b02a0` |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b2cc0` | `—` | `0x5b2cc0` |
| `FUN_005b7420` | `—` | `0x5b7420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4bdd` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5385b7` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5195` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2d7e` | FUN_005b2cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4f5e` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b52dd` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2fe7` | FUN_005b2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6885` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68ce` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6912` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6951` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6990` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c69cf` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6a0e` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6a4d` | FUN_004c6810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4025` | FUN_005b3fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b40aa` | FUN_005b4040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74e5` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b02ea` | FUN_005b02a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b2bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
