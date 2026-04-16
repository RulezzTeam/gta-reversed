# Function: `FUN_007b5e21`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5e21` |
| **Signature** | `undefined FUN_007b5e21(void)` |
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
    BB0["Block 0\n0x7b5e21\n0x7b5e54"]
    BB1["Block 1\n0x7b5e5a\n0x7b5e6e"]
    BB2["Block 2\n0x7b5e6e\n0x7b5e6e"]
    BB3["Block 3\n0x7b5e85\n0x7b6019"]
    BB4["Block 4\n0x7b602a\n0x7b602a"]
    BB5["Block 5\n0x7b6030\n0x7b6043"]
    BB6["Block 6\n0x7b6045\n0x7b604f"]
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
| 0 | 0x7b5e21 | 0x7b5e54 | 0 | 2 |
| 1 | 0x7b5e5a | 0x7b5e6e | 1 | 1 |
| 2 | 0x7b5e6e | 0x7b5e6e | 2 | 2 |
| 3 | 0x7b5e85 | 0x7b6019 | 1 | 1 |
| 4 | 0x7b602a | 0x7b602a | 3 | 2 |
| 5 | 0x7b6030 | 0x7b6043 | 1 | 1 |
| 6 | 0x7b6045 | 0x7b604f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar18` | local | 1 |
| `auVar19` | local | 2 |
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
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 2 |
| `fVar2` | local | 1 |
| `fVar20` | local | 2 |
| `fVar21` | local | 2 |
| `fVar22` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar9` | local | 5 |
| `uVar5` | local | 2 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | int |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b528f, 8) |
| call_arg | callee: (const, 0xa3, 4) |
| global_write | addr: (unique, 0x100002da, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000377, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7b7c28, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b5e21["FUN_007b5e21"]
    FUN_007b528f_callee["FUN_007b528f"]
    FUN_007b5e21 -->|"call"| FUN_007b528f_callee
    None_callee[""]
    FUN_007b5e21 -->|"call"| None_callee
    FUN_007b7c28_callee["FUN_007b7c28"]
    FUN_007b5e21 -->|"call"| FUN_007b7c28_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b528f` | `—` | `0x7b528f` | `0x7b5e61` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7b5f0e` | No | No |  |
| `FUN_007b7c28` | `—` | `0x7b7c28` | `0x7b6035` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac584` | FUN_007ac441 | — | DATA | No | Yes |
