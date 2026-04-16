# Function: `FUN_004c6d97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6d97` |
| **Signature** | `undefined FUN_004c6d97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6d97\n0x4c6dd4"]
    BB1["Block 1\n0x4c6de5\n0x4c6de9"]
    BB2["Block 2\n0x4c6dd6\n0x4c6de3"]
    BB3["Block 3\n0x4c6deb\n0x4c6e32"]
    BB4["Block 4\n0x4c6e40\n0x4c6e59"]
    BB5["Block 5\n0x4c6e5e\n0x4c6e5e"]
    BB6["Block 6\n0x4c6e5e\n0x4c6e5e"]
    BB7["Block 7\n0x4c6e60\n0x4c6ecf"]
    BB8["Block 8\n0x4c6ed5\n0x4c6f61"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6d97 | 0x4c6dd4 | 0 | 2 |
| 1 | 0x4c6de5 | 0x4c6de9 | 1 | 1 |
| 2 | 0x4c6dd6 | 0x4c6de3 | 1 | 1 |
| 3 | 0x4c6deb | 0x4c6e32 | 2 | 1 |
| 4 | 0x4c6e40 | 0x4c6e59 | 2 | 1 |
| 5 | 0x4c6e5e | 0x4c6e5e | 2 | 2 |
| 6 | 0x4c6e5e | 0x4c6e5e | 1 | 1 |
| 7 | 0x4c6e60 | 0x4c6ecf | 1 | 2 |
| 8 | 0x4c6ed5 | 0x4c6f61 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `param_3` | param | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |
| `pvStack_4` | local | 14 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 7 |
| `uStack_30` | local | 7 |
| `uStack_34` | local | 7 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x40fc30, 8) |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x40f870, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (unique, 0x1000015a, 4) |
| global_write | addr: (unique, 0x1000015e, 4) |
| global_write | addr: (unique, 0x10000162, 4) |
| global_write | addr: (unique, 0x10000166, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6d97["FUN_004c6d97"]
    FUN_0040382d_caller["FUN_0040382d"]
    FUN_0040382d_caller --> FUN_004c6d97
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_004c6d97 -->|"call"| FUN_00734a40_callee
    FUN_0040fc30_callee["FUN_0040fc30"]
    FUN_004c6d97 -->|"call"| FUN_0040fc30_callee
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_004c6d97 -->|"call"| thunk_FUN_0156c690_callee
    thunk_FUN_01561730_callee["thunk_FUN_01561730"]
    FUN_004c6d97 -->|"call"| thunk_FUN_01561730_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_004c6d97 -->|"call"| FUN_007f2070_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004c6d97 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_004c6d97 -->|"call"| FUN_007c5120_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_004c6d97 -->|"call"| FUN_007f25a0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c6d97 -->|"call"| FUN_007edd90_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_004c6d97 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_004c6d97 -->|"call"| thunk_FUN_01563af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040382d` | `—` | `0x40382d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x4c6db5` | No | No |  |
| `FUN_0040fc30` | `—` | `0x40fc30` | `0x4c6dc0` | No | No |  |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x4c6dd8` | No | Yes | FUN_0156c690 |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x4c6e0f` | No | Yes | FUN_01561730 |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x4c6e1c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4c6e69` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x4c6e74` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x4c6e83` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c6e95` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x4c6efe` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x4c6f3f` | No | Yes | FUN_01563af0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40383f` | FUN_0040382d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c6d97 | — | READ | Yes | Yes |
