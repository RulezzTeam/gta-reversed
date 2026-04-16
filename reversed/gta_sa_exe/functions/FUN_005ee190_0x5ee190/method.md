# Function: `FUN_005ee190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee190` |
| **Signature** | `undefined FUN_005ee190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ee190\n0x5ee1ad"]
    BB1["Block 1\n0x5ee1af\n0x5ee1ca"]
    BB2["Block 2\n0x5ee1e7\n0x5ee1e9"]
    BB3["Block 3\n0x5ee1ee\n0x5ee1fc"]
    BB4["Block 4\n0x5ee1cc\n0x5ee1e6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee190 | 0x5ee1ad | 0 | 2 |
| 1 | 0x5ee1af | 0x5ee1ca | 1 | 2 |
| 2 | 0x5ee1e7 | 0x5ee1e9 | 1 | 1 |
| 3 | 0x5ee1ee | 0x5ee1fc | 2 | 0 |
| 4 | 0x5ee1cc | 0x5ee1e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5edf10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee190["FUN_005ee190"]
    FUN_00533410_caller["FUN_00533410"]
    FUN_00533410_caller --> FUN_005ee190
    FUN_00632270_caller["FUN_00632270"]
    FUN_00632270_caller --> FUN_005ee190
    FUN_00634740_caller["FUN_00634740"]
    FUN_00634740_caller --> FUN_005ee190
    FUN_00638ae0_caller["FUN_00638ae0"]
    FUN_00638ae0_caller --> FUN_005ee190
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> FUN_005ee190
    FUN_00632730_caller["FUN_00632730"]
    FUN_00632730_caller --> FUN_005ee190
    FUN_0066b6c0_caller["FUN_0066b6c0"]
    FUN_0066b6c0_caller --> FUN_005ee190
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_005ee190
    FUN_00638d36_caller["FUN_00638d36"]
    FUN_00638d36_caller --> FUN_005ee190
    FUN_004b9be0_caller["FUN_004b9be0"]
    FUN_004b9be0_caller --> FUN_005ee190
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_005ee190
    operator_new_callee["operator_new"]
    FUN_005ee190 -->|"call"| operator_new_callee
    FUN_005edf10_callee["FUN_005edf10"]
    FUN_005ee190 -->|"call"| FUN_005edf10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533410` | `—` | `0x533410` |
| `FUN_00632270` | `—` | `0x632270` |
| `FUN_00634740` | `—` | `0x634740` |
| `FUN_00638ae0` | `—` | `0x638ae0` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_00632730` | `—` | `0x632730` |
| `FUN_0066b6c0` | `—` | `0x66b6c0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_00638d36` | `—` | `0x638d36` |
| `FUN_004b9be0` | `—` | `0x4b9be0` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x5ee1b4` | No | No |  |
| `FUN_005edf10` | `—` | `0x5edf10` | `0x5ee1ce` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9c27` | FUN_004b9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6000eb` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533468` | FUN_00533410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6142d4` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6322ab` | FUN_00632270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6327aa` | FUN_00632730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63482b` | FUN_00634740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638b53` | FUN_00638ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63231c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632438` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6324e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638899` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638edb` | FUN_00638d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b6cd` | FUN_0066b6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600417` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a7fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494056` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
