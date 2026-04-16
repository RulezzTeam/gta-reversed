# Function: `FUN_005a82c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a82c0` |
| **Signature** | `undefined FUN_005a82c0(void)` |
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
    BB0["Block 0\n0x5a82c0\n0x5a82e6"]
    BB1["Block 1\n0x5a82e8\n0x5a82f1"]
    BB2["Block 2\n0x5a82f4\n0x5a830a"]
    BB3["Block 3\n0x5a830c\n0x5a8336"]
    BB4["Block 4\n0x5a8337\n0x5a8377"]
    BB5["Block 5\n0x5a837c\n0x5a837c"]
    BB6["Block 6\n0x5a837e\n0x5a8380"]
    BB7["Block 7\n0x5a837c\n0x5a837c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a82c0 | 0x5a82e6 | 0 | 2 |
| 1 | 0x5a82e8 | 0x5a82f1 | 1 | 1 |
| 2 | 0x5a82f4 | 0x5a830a | 2 | 2 |
| 3 | 0x5a830c | 0x5a8336 | 1 | 1 |
| 4 | 0x5a8337 | 0x5a8377 | 2 | 1 |
| 5 | 0x5a837c | 0x5a837c | 2 | 2 |
| 6 | 0x5a837e | 0x5a8380 | 1 | 0 |
| 7 | 0x5a837c | 0x5a837c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 2 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6be0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a81e0, 8) |
| call_arg | callee: (ram, 0x5e0130, 8) |
| call_arg | callee: (ram, 0x4d6c30, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a82c0["FUN_005a82c0"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> FUN_005a82c0
    FUN_0156ed70_caller["FUN_0156ed70"]
    FUN_0156ed70_caller --> FUN_005a82c0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005a82c0
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_005a82c0
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> FUN_005a82c0
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> FUN_005a82c0
    FUN_004413c5_caller["FUN_004413c5"]
    FUN_004413c5_caller --> FUN_005a82c0
    FUN_005a8390_caller["FUN_005a8390"]
    FUN_005a8390_caller --> FUN_005a82c0
    FUN_004d6be0_callee["FUN_004d6be0"]
    FUN_005a82c0 -->|"call"| FUN_004d6be0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_005a82c0 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_005a82c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a82c0 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a82c0 -->|"call"| FUN_00563280_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a82c0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a82c0 -->|"call"| FUN_00558e40_callee
    FUN_005a81e0_callee["FUN_005a81e0"]
    FUN_005a82c0 -->|"call"| FUN_005a81e0_callee
    FUN_005e0130_callee["FUN_005e0130"]
    FUN_005a82c0 -->|"call"| FUN_005e0130_callee
    FUN_004d6c30_callee["FUN_004d6c30"]
    FUN_005a82c0 -->|"call"| FUN_004d6c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_00439236` | `—` | `0x439236` |
| `FUN_004413c5` | `—` | `0x4413c5` |
| `FUN_005a8390` | `—` | `0x5a8390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6be0` | `—` | `0x4d6be0` | `0x5a82ca` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x5a82df` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a82f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a82f8` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5a82fc` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a8315` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a8328` | No | No |  |
| `FUN_005a81e0` | `—` | `0x5a81e0` | `0x5a834d` | No | No |  |
| `FUN_005e0130` | `—` | `0x5e0130` | `0x5a8357` | No | No |  |
| `FUN_004d6c30` | `—` | `0x4d6c30` | `0x5a8361` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f17` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a83e2` | FUN_005a8390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ee68` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d237` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4413f5` | FUN_004413c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442360` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43913e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43917e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4391c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43933d` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a053` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43984c` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43949b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
