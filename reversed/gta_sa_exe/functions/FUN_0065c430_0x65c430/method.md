# Function: `FUN_0065c430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c430` |
| **Signature** | `undefined FUN_0065c430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65c430\n0x65c4a2"]
    BB1["Block 1\n0x65c4a4\n0x65c4a5"]
    BB2["Block 2\n0x65c4aa\n0x65c4bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c430 | 0x65c4a2 | 0 | 2 |
| 1 | 0x65c4a4 | 0x65c4a5 | 1 | 1 |
| 2 | 0x65c4aa | 0x65c4bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c430["FUN_0065c430"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0065c430
    FUN_0065fc80_caller["FUN_0065fc80"]
    FUN_0065fc80_caller --> FUN_0065c430
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_0065c430
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_0065c430
    FUN_004b9b50_caller["FUN_004b9b50"]
    FUN_004b9b50_caller --> FUN_0065c430
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_0065c430
    FUN_004bc230_caller["FUN_004bc230"]
    FUN_004bc230_caller --> FUN_0065c430
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_0065c430
    FUN_004baad0_caller["FUN_004baad0"]
    FUN_004baad0_caller --> FUN_0065c430
    FUN_004bac10_caller["FUN_004bac10"]
    FUN_004bac10_caller --> FUN_0065c430
    FUN_0065cf40_caller["FUN_0065cf40"]
    FUN_0065cf40_caller --> FUN_0065c430
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_0065c430
    FUN_004c35f0_caller["FUN_004c35f0"]
    FUN_004c35f0_caller --> FUN_0065c430
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_0065c430
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_0065c430
    FUN_004bc050_caller["FUN_004bc050"]
    FUN_004bc050_caller --> FUN_0065c430
    FUN_0065cc60_caller["FUN_0065cc60"]
    FUN_0065cc60_caller --> FUN_0065c430
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065c430 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065c430 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0065fc80` | `—` | `0x65fc80` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004b9b50` | `—` | `0x4b9b50` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004bc230` | `—` | `0x4bc230` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004baad0` | `—` | `0x4baad0` |
| `FUN_004bac10` | `—` | `0x4bac10` |
| `FUN_0065cf40` | `—` | `0x65cf40` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_004c35f0` | `—` | `0x4c35f0` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004bc050` | `—` | `0x4bc050` |
| `FUN_0065cc60` | `—` | `0x65cc60` |
| `FUN_0065c900` | `—` | `0x65c900` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_005fa13d` | `—` | `0x5fa13d` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00633470` | `—` | `0x633470` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65c44d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65c4a5` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bccc9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd088` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd209` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfc1e` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd11` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bffa1` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cc9a` | FUN_0065cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b96a3` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc885` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc8ce` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9bbe` | FUN_004b9b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c163c` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c28f5` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2cf7` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1cb7` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc12e` | FUN_004bc050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baba3` | FUN_004baad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bace3` | FUN_004bac10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33a6` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bba54` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c34d6` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3585` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c36aa` | FUN_004c35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc2ab` | FUN_004bc230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc351` | FUN_004bc230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca0c` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcac3` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c20f0` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c230a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f922e` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9400` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb48b` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb55b` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb632` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa206` | FUN_005fa13d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6334fc` | FUN_00633470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c93d` | FUN_0065c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cf8f` | FUN_0065cf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fd12` | FUN_0065fc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697ed5` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c2fe` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490ecb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
