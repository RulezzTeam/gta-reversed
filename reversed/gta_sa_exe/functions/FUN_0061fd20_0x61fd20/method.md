# Function: `FUN_0061fd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fd20` |
| **Signature** | `undefined FUN_0061fd20(void)` |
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
    BB0["Block 0\n0x61fd20\n0x61fd2d"]
    BB1["Block 1\n0x61fd3a\n0x61fd8c"]
    BB2["Block 2\n0x61fd8e\n0x61fde4"]
    BB3["Block 3\n0x61fde5\n0x61fdf8"]
    BB4["Block 4\n0x61fd2f\n0x61fd37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fd20 | 0x61fd2d | 0 | 2 |
| 1 | 0x61fd3a | 0x61fd8c | 1 | 2 |
| 2 | 0x61fd8e | 0x61fde4 | 1 | 1 |
| 3 | 0x61fde5 | 0x61fdf8 | 2 | 0 |
| 4 | 0x61fd2f | 0x61fd37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |
| `uStack_4` | local | 13 |
| `uStack_8` | local | 13 |
| `uStack_c` | local | 13 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56d270, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56d270, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061fd20["FUN_0061fd20"]
    FUN_0056d270_callee["FUN_0056d270"]
    FUN_0061fd20 -->|"call"| FUN_0056d270_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_0061fd20 -->|"call"| FUN_004d6a70_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061fd20 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061fd20 -->|"call"| FUN_004cea80_callee
    FUN_0056d270_callee["FUN_0056d270"]
    FUN_0061fd20 -->|"call"| FUN_0056d270_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0061fd20 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0061fd20 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0061fd20 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0061fd20 -->|"call"| FUN_007edd90_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061fd20 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056d270` | `—` | `0x56d270` | `0x61fd26` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x61fd48` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61fd63` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x61fd72` | No | No |  |
| `FUN_0056d270` | `—` | `0x56d270` | `0x61fd85` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x61fdab` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x61fdbd` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x61fdc5` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x61fddc` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61fdee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61fe18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
