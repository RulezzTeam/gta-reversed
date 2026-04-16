# Function: `FUN_004aa2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa2f0` |
| **Signature** | `undefined FUN_004aa2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa2f0\n0x4aa2f9"]
    BB1["Block 1\n0x4aa2fb\n0x4aa30c"]
    BB2["Block 2\n0x4aa30e\n0x4aa30e"]
    BB3["Block 3\n0x4aa310\n0x4aa325"]
    BB4["Block 4\n0x4aa327\n0x4aa366"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa2f0 | 0x4aa2f9 | 0 | 2 |
| 1 | 0x4aa2fb | 0x4aa30c | 1 | 2 |
| 2 | 0x4aa30e | 0x4aa30e | 1 | 1 |
| 3 | 0x4aa310 | 0x4aa325 | 2 | 2 |
| 4 | 0x4aa327 | 0x4aa366 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa2f0["FUN_004aa2f0"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004aa2f0
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004aa2f0
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_004aa2f0
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_004aa2f0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_004aa2f0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa2f0
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa2f0
    FUN_006d4ad0_caller["FUN_006d4ad0"]
    FUN_006d4ad0_caller --> FUN_004aa2f0
    FUN_00539376_caller["FUN_00539376"]
    FUN_00539376_caller --> FUN_004aa2f0
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_004aa2f0
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa2f0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004aa2f0
    FUN_004aa3d0_caller["FUN_004aa3d0"]
    FUN_004aa3d0_caller --> FUN_004aa2f0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa2f0
    FUN_0068a9f0_caller["FUN_0068a9f0"]
    FUN_0068a9f0_caller --> FUN_004aa2f0
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_004aa2f0
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004aa2f0
    None_callee[""]
    FUN_004aa2f0 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_004aa2f0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_004aaf70` | `—` | `0x4aaf70` |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_00539376` | `—` | `0x539376` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0068a9f0` | `—` | `0x68a9f0` |
| `FUN_005b1720` | `—` | `0x5b1720` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |
| `FUN_004a11e0` | `—` | `0x4a11e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa318` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4aa332` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6000` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5393dd` | FUN_00539376 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1260` | FUN_004a11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa3d3` | FUN_004aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7386d6` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e77d` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d7c` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ddc` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e48` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8dc6` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7552` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbcba` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2b58` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0901` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca04d` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f162e` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f167f` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b853` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b8b0` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aa3a` | FUN_0068a9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc99c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4c7e` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab086` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b182d` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
