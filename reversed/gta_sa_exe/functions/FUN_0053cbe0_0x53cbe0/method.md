# Function: `FUN_0053cbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cbe0` |
| **Signature** | `undefined FUN_0053cbe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53cbe0\n0x53cbfb"]
    BB1["Block 1\n0x53cbfd\n0x53cbff"]
    BB2["Block 2\n0x53cc05\n0x53cc24"]
    BB3["Block 3\n0x53cc45\n0x53cc48"]
    BB4["Block 4\n0x53cc57\n0x53cc63"]
    BB5["Block 5\n0x53cc4a\n0x53cc56"]
    BB6["Block 6\n0x53cc26\n0x53cc29"]
    BB7["Block 7\n0x53cc38\n0x53cc44"]
    BB8["Block 8\n0x53cc2b\n0x53cc37"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cbe0 | 0x53cbfb | 0 | 2 |
| 1 | 0x53cbfd | 0x53cbff | 1 | 1 |
| 2 | 0x53cc05 | 0x53cc24 | 2 | 2 |
| 3 | 0x53cc45 | 0x53cc48 | 1 | 2 |
| 4 | 0x53cc57 | 0x53cc63 | 1 | 0 |
| 5 | 0x53cc4a | 0x53cc56 | 1 | 0 |
| 6 | 0x53cc26 | 0x53cc29 | 1 | 2 |
| 7 | 0x53cc38 | 0x53cc44 | 1 | 0 |
| 8 | 0x53cc2b | 0x53cc37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cbe0["FUN_0053cbe0"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0053cbe0
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0053cbe0
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_0053cbe0
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_0053cbe0
    FUN_00653820_caller["FUN_00653820"]
    FUN_00653820_caller --> FUN_0053cbe0
    FUN_005fde30_caller["FUN_005fde30"]
    FUN_005fde30_caller --> FUN_0053cbe0
    FUN_00477da0_caller["FUN_00477da0"]
    FUN_00477da0_caller --> FUN_0053cbe0
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0053cbe0
    FUN_00645cb0_caller["FUN_00645cb0"]
    FUN_00645cb0_caller --> FUN_0053cbe0
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_0053cbe0
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_0053cbe0
    FUN_0053cea0_caller["FUN_0053cea0"]
    FUN_0053cea0_caller --> FUN_0053cbe0
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_0053cbe0
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0053cbe0
    FUN_006533e0_caller["FUN_006533e0"]
    FUN_006533e0_caller --> FUN_0053cbe0
    FUN_0062e0a0_caller["FUN_0062e0a0"]
    FUN_0062e0a0_caller --> FUN_0053cbe0
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0053cbe0
    None_callee[""]
    FUN_0053cbe0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00653820` | `—` | `0x653820` |
| `FUN_005fde30` | `—` | `0x5fde30` |
| `FUN_00477da0` | `—` | `0x477da0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_00645cb0` | `—` | `0x645cb0` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_0053cea0` | `—` | `0x53cea0` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_006533e0` | `—` | `0x6533e0` |
| `FUN_0062e0a0` | `—` | `0x62e0a0` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_00658af0` | `—` | `0x658af0` |
| `FUN_00697840` | `—` | `0x697840` |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0062db20` | `—` | `0x62db20` |
| `FUN_0066f530` | `—` | `0x66f530` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_006592a0` | `—` | `0x6592a0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_006962a6` | `—` | `0x6962a6` |
| `FUN_00655577` | `—` | `0x655577` |
| `FUN_0064f240` | `—` | `0x64f240` |
| `FUN_0062f520` | `—` | `0x62f520` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_0065fdd0` | `—` | `0x65fdd0` |
| `FUN_0066b9d0` | `—` | `0x66b9d0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0053cdc0` | `—` | `0x53cdc0` |
| `FUN_00697b76` | `—` | `0x697b76` |
| `FUN_00488780` | `—` | `0x488780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x53cc1e` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bce08` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd2b3` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd4d4` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1029` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c111d` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13a5` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14a1` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ceb4` | FUN_0053cea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f40b` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea56b` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea5b3` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fac8` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488083` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a28` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6033de` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dbf3` | FUN_0062db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e147` | FUN_0062e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f47e` | FUN_0064f240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645e04` | FUN_00645cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653464` | FUN_006533e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653950` | FUN_00653820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6555f4` | FUN_00655577 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ecb` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658b68` | FUN_00658af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6592e8` | FUN_006592a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cdce` | FUN_0053cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660e39` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665a15` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6737f5` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dde7` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6965c0` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697966` | FUN_00697840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697d51` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd19e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd652` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea1f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdf23` | FUN_005fde30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdf5b` | FUN_005fde30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6285c5` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628624` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f55b` | FUN_0062f520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6884ad` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65757d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658465` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f598` | FUN_0066f530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6619b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6635e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fe74` | FUN_0065fdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dafa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ba63` | FUN_0066b9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675940` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6766e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67718a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677733` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677dbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eb46` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6836a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687628` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687749` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6877e8` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687d58` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688096` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6881e7` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b939` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691ea9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694737` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6974ec` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688fa2` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488843` | FUN_00488780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4884e3` | FUN_004883f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e471f` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4a8a` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c05` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477dbb` | FUN_00477da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
