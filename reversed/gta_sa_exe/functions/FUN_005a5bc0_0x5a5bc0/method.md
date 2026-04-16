# Function: `FUN_005a5bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5bc0` |
| **Signature** | `undefined FUN_005a5bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5bc0\n0x5a5c3e"]
    BB1["Block 1\n0x5a5c44\n0x5a5c61"]
    BB2["Block 2\n0x5a5c70\n0x5a5e68"]
    BB3["Block 3\n0x5a5e70\n0x5a5e9e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5bc0 | 0x5a5c3e | 0 | 2 |
| 1 | 0x5a5c44 | 0x5a5c61 | 1 | 1 |
| 2 | 0x5a5c70 | 0x5a5e68 | 2 | 2 |
| 3 | 0x5a5e70 | 0x5a5e9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 3 |
| `iVar11` | local | 3 |
| `iVar3` | local | 1 |
| `iVar8` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar10` | local | 3 |
| `puVar9` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a5bc0["FUN_005a5bc0"]
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a5bc0
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005a5bc0 -->|"call"| FUN_005619d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5bc0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5bc0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5bc0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5bc0 -->|"call"| FUN_007fb2d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5bc0 -->|"call"| FUN_00821b40_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5bc0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5bc0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5bc0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5bc0 -->|"call"| FUN_007faec0_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005a5bc0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6040` | `—` | `0x5a6040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5a5bef` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5bf9` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5c05` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5c13` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5c23` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5cd7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5d2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5d89` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5dd6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5e03` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5e30` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5e71` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5e7b` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5e85` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5e8f` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5a5e9e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6160` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
