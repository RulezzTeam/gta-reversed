# Function: `__CxxThrowException@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bdce` |
| **Signature** | `undefined __CxxThrowException@8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __CxxThrowException@8

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x115bdce\n0x115bde1"]
    BB1["Block 1\n0x115bde4\n0x115bde4"]
    BB2["Block 2\n0x115bde6\n0x115be05"]
    BB3["Block 3\n0x115bde4\n0x115bde4"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115bdce | 0x115bde1 | 0 | 1 |
| 1 | 0x115bde4 | 0x115bde4 | 2 | 2 |
| 2 | 0x115bde6 | 0x115be05 | 1 | 0 |
| 3 | 0x115bde4 | 0x115bde4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x15577ce, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CxxThrowException_8["__CxxThrowException@8"]
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> __CxxThrowException_8
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> __CxxThrowException_8
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_01166a0d_caller["FUN_01166a0d"]
    FUN_01166a0d_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_01166a4d_caller["FUN_01166a4d"]
    FUN_01166a4d_caller --> __CxxThrowException_8
    FUN_0113f590_caller["FUN_0113f590"]
    FUN_0113f590_caller --> __CxxThrowException_8
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_012442c0_caller["FUN_012442c0"]
    FUN_012442c0_caller --> __CxxThrowException_8
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> __CxxThrowException_8
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> __CxxThrowException_8
    None_callee[""]
    __CxxThrowException_8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_Xran` | `—` | `0x1021a10` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FID_conflict:_Xran` | `—` | `0x11414e0` |
| `FID_conflict:_Xran` | `—` | `0xe3d2c0` |
| `FUN_01166a0d` | `—` | `0x1166a0d` |
| `FID_conflict:_Xran` | `—` | `0x108ac80` |
| `FID_conflict:_Xran` | `—` | `0x1097b40` |
| `FUN_01166a4d` | `—` | `0x1166a4d` |
| `FUN_0113f590` | `—` | `0x113f590` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FID_conflict:_Xran` | `—` | `0x12a8830` |
| `FUN_012442c0` | `—` | `0x12442c0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FID_conflict:_Xran` | `—` | `0x12a4500` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ce, 4)` | `—` | `(ram, 0x15577ce, 4)` | `0x115bdfc` | Yes | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1690` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a47` | FUN_01166a0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a87` | FUN_01166a4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0b6b` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d307` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021a57` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4547` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108acc7` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097b87` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141527` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f5ea` | FUN_0113f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8877` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124481b` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124431a` | FUN_012442c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d00` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12457c0` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a667b` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8739` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
