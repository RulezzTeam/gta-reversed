# Function: `FUN_007edd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edd90` |
| **Signature** | `undefined FUN_007edd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7edd90\n0x7eddba"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edd90 | 0x7eddba | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007edd90["FUN_007edd90"]
    FUN_00734fc0_caller["FUN_00734fc0"]
    FUN_00734fc0_caller --> FUN_007edd90
    FUN_00420c40_caller["FUN_00420c40"]
    FUN_00420c40_caller --> FUN_007edd90
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_007edd90
    FUN_005f02c0_caller["FUN_005f02c0"]
    FUN_005f02c0_caller --> FUN_007edd90
    FUN_007eede0_caller["FUN_007eede0"]
    FUN_007eede0_caller --> FUN_007edd90
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_007edd90
    FUN_00554fe0_caller["FUN_00554fe0"]
    FUN_00554fe0_caller --> FUN_007edd90
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_007edd90
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007edd90
    FUN_00627cc0_caller["FUN_00627cc0"]
    FUN_00627cc0_caller --> FUN_007edd90
    FUN_004c7170_caller["FUN_004c7170"]
    FUN_004c7170_caller --> FUN_007edd90
    FUN_00735360_caller["FUN_00735360"]
    FUN_00735360_caller --> FUN_007edd90
    FUN_00732a40_caller["FUN_00732a40"]
    FUN_00732a40_caller --> FUN_007edd90
    FUN_00591bd0_caller["FUN_00591bd0"]
    FUN_00591bd0_caller --> FUN_007edd90
    FUN_0061fd20_caller["FUN_0061fd20"]
    FUN_0061fd20_caller --> FUN_007edd90
    FUN_0059e480_caller["FUN_0059e480"]
    FUN_0059e480_caller --> FUN_007edd90
    FUN_006e6d10_caller["FUN_006e6d10"]
    FUN_006e6d10_caller --> FUN_007edd90
    None_callee[""]
    FUN_007edd90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734fc0` | `—` | `0x734fc0` |
| `FUN_00420c40` | `—` | `0x420c40` |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_005f02c0` | `—` | `0x5f02c0` |
| `FUN_007eede0` | `—` | `0x7eede0` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_00554fe0` | `—` | `0x554fe0` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_00627cc0` | `—` | `0x627cc0` |
| `FUN_004c7170` | `—` | `0x4c7170` |
| `FUN_00735360` | `—` | `0x735360` |
| `FUN_00732a40` | `—` | `0x732a40` |
| `FUN_00591bd0` | `—` | `0x591bd0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_0059e480` | `—` | `0x59e480` |
| `FUN_006e6d10` | `—` | `0x6e6d10` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00706600` | `—` | `0x706600` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00554c60` | `—` | `0x554c60` |
| `FUN_00706520` | `—` | `0x706520` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00555960` | `—` | `0x555960` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_004a9500` | `—` | `0x4a9500` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_00709cf0` | `—` | `0x709cf0` |
| `FUN_004aaad0` | `—` | `0x4aaad0` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eddb0` | Yes | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9578` | FUN_004a9500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420c6f` | FUN_00420c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c71fa` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7267` | FUN_004c7170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6e95` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7040` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c70d3` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735459` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591c3e` | FUN_00591bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627d1c` | FUN_00627cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ec13` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fcfa` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0215` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f56f` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f65b` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554de4` | FUN_00554c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555bf7` | FUN_00555960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8f57` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679dcd` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f53` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0315` | FUN_005f02c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706573` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7065be` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73510d` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70663a` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a27c` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709d02` | FUN_00709cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709d59` | FUN_00709cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ecdc` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f21a` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732a8e` | FUN_00732a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7349aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7349d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eeed2` | FUN_007eede0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2dd8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a19f8` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e78e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fddc` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b0b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694214` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aab1f` | FUN_004aaad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555445` | FUN_00554fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e527` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6db3` | FUN_006e6d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0190` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
