# Function: `FUN_007b5a13`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5a13` |
| **Signature** | `undefined FUN_007b5a13(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5a13\n0x7b5a46"]
    BB1["Block 1\n0x7b5a4c\n0x7b5a5d"]
    BB2["Block 2\n0x7b5a5d\n0x7b5a5d"]
    BB3["Block 3\n0x7b5a74\n0x7b5c18"]
    BB4["Block 4\n0x7b5c29\n0x7b5c29"]
    BB5["Block 5\n0x7b5c2f\n0x7b5c42"]
    BB6["Block 6\n0x7b5c44\n0x7b5c4e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5a13 | 0x7b5a46 | 0 | 2 |
| 1 | 0x7b5a4c | 0x7b5a5d | 1 | 1 |
| 2 | 0x7b5a5d | 0x7b5a5d | 2 | 2 |
| 3 | 0x7b5a74 | 0x7b5c18 | 1 | 1 |
| 4 | 0x7b5c29 | 0x7b5c29 | 3 | 2 |
| 5 | 0x7b5c2f | 0x7b5c42 | 1 | 1 |
| 6 | 0x7b5c44 | 0x7b5c4e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_100` | local | 1 |
| `fStack_104` | local | 1 |
| `fStack_108` | local | 1 |
| `fStack_10c` | local | 1 |
| `fStack_110` | local | 1 |
| `fStack_14` | local | 1 |
| `fStack_18` | local | 1 |
| `fStack_1c` | local | 1 |
| `fStack_20` | local | 1 |
| `fStack_24` | local | 1 |
| `fStack_28` | local | 1 |
| `fStack_2c` | local | 1 |
| `fStack_30` | local | 1 |
| `fStack_34` | local | 1 |
| `fStack_38` | local | 1 |
| `fStack_3c` | local | 1 |
| `fStack_40` | local | 1 |
| `fStack_44` | local | 1 |
| `fStack_48` | local | 1 |
| `fStack_4c` | local | 1 |
| `fStack_50` | local | 1 |
| `fStack_54` | local | 1 |
| `fStack_58` | local | 1 |
| `fStack_5c` | local | 1 |
| `fStack_60` | local | 1 |
| `fStack_64` | local | 1 |
| `fStack_68` | local | 1 |
| `fStack_6c` | local | 1 |
| `fStack_70` | local | 1 |
| `fStack_74` | local | 1 |
| `fStack_78` | local | 1 |
| `fStack_7c` | local | 1 |
| `fStack_80` | local | 1 |
| `fStack_84` | local | 1 |
| `fStack_88` | local | 1 |
| `fStack_8c` | local | 1 |
| `fStack_90` | local | 1 |
| `fStack_94` | local | 1 |
| `fStack_98` | local | 1 |
| `fStack_9c` | local | 1 |
| `fStack_a0` | local | 1 |
| `fStack_a4` | local | 1 |
| `fStack_a8` | local | 1 |
| `fStack_ac` | local | 1 |
| `fStack_b0` | local | 1 |
| `fStack_b4` | local | 1 |
| `fStack_b8` | local | 1 |
| `fStack_bc` | local | 1 |
| `fStack_c0` | local | 1 |
| `fStack_c4` | local | 1 |
| `fStack_c8` | local | 1 |
| `fStack_cc` | local | 1 |
| `fStack_d0` | local | 1 |
| `fStack_d4` | local | 1 |
| `fStack_d8` | local | 1 |
| `fStack_dc` | local | 1 |
| `fStack_e0` | local | 1 |
| `fStack_e4` | local | 1 |
| `fStack_e8` | local | 1 |
| `fStack_ec` | local | 1 |
| `fStack_f0` | local | 1 |
| `fStack_f4` | local | 1 |
| `fStack_f8` | local | 1 |
| `fStack_fc` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar20` | local | 1 |
| `fVar21` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar9` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar8` | local | 5 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | int |
| parameter | param_1 | undefined8 * |
| parameter | param_6 | uint |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b528f, 8) |
| global_write | addr: (unique, 0x1000040a, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b693a, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b5a13["FUN_007b5a13"]
    FUN_007b528f_callee["FUN_007b528f"]
    FUN_007b5a13 -->|"call"| FUN_007b528f_callee
    FUN_007b693a_callee["FUN_007b693a"]
    FUN_007b5a13 -->|"call"| FUN_007b693a_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b528f` | `—` | `0x7b528f` | `0x7b5a53` | No | No |  |
| `FUN_007b693a` | `—` | `0x7b693a` | `0x7b5c34` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac598` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac59e` | FUN_007ac441 | — | DATA | No | Yes |
| `0x7ac453` | FUN_007ac441 | — | DATA | No | Yes |
