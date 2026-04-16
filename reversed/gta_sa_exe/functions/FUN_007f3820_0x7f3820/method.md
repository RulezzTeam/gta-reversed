# Function: `FUN_007f3820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3820` |
| **Signature** | `undefined FUN_007f3820(void)` |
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
    BB0["Block 0\n0x7f3820\n0x7f3830"]
    BB1["Block 1\n0x7f3832\n0x7f3849"]
    BB2["Block 2\n0x7f384b\n0x7f3859"]
    BB3["Block 3\n0x7f385c\n0x7f3860"]
    BB4["Block 4\n0x7f3862\n0x7f386b"]
    BB5["Block 5\n0x7f3871\n0x7f388f"]
    BB6["Block 6\n0x7f3892\n0x7f3898"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3820 | 0x7f3830 | 0 | 2 |
| 1 | 0x7f3832 | 0x7f3849 | 1 | 2 |
| 2 | 0x7f384b | 0x7f3859 | 1 | 1 |
| 3 | 0x7f385c | 0x7f3860 | 2 | 2 |
| 4 | 0x7f3862 | 0x7f386b | 1 | 1 |
| 5 | 0x7f3871 | 0x7f388f | 2 | 1 |
| 6 | 0x7f3892 | 0x7f3898 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3820["FUN_007f3820"]
    FUN_00742b80_caller["FUN_00742b80"]
    FUN_00742b80_caller --> FUN_007f3820
    FUN_00731680_caller["FUN_00731680"]
    FUN_00731680_caller --> FUN_007f3820
    FUN_004c7470_caller["FUN_004c7470"]
    FUN_004c7470_caller --> FUN_007f3820
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_007f3820
    FUN_0059ddd0_caller["FUN_0059ddd0"]
    FUN_0059ddd0_caller --> FUN_007f3820
    FUN_006fd720_caller["FUN_006fd720"]
    FUN_006fd720_caller --> FUN_007f3820
    FUN_006a2f30_caller["FUN_006a2f30"]
    FUN_006a2f30_caller --> FUN_007f3820
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_007f3820
    FUN_0056ea80_caller["FUN_0056ea80"]
    FUN_0056ea80_caller --> FUN_007f3820
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_007f3820
    FUN_006fab00_caller["FUN_006fab00"]
    FUN_006fab00_caller --> FUN_007f3820
    FUN_00712fa0_caller["FUN_00712fa0"]
    FUN_00712fa0_caller --> FUN_007f3820
    FUN_006fe180_caller["FUN_006fe180"]
    FUN_006fe180_caller --> FUN_007f3820
    FUN_00727270_caller["FUN_00727270"]
    FUN_00727270_caller --> FUN_007f3820
    FUN_00720570_caller["FUN_00720570"]
    FUN_00720570_caller --> FUN_007f3820
    FUN_004c57d0_caller["FUN_004c57d0"]
    FUN_004c57d0_caller --> FUN_007f3820
    FUN_0074dbc0_caller["FUN_0074dbc0"]
    FUN_0074dbc0_caller --> FUN_007f3820
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f3820 -->|"call"| FUN_00808740_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007f3820 -->|"call"| FUN_007fb020_callee
    None_callee[""]
    FUN_007f3820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742b80` | `—` | `0x742b80` |
| `FUN_00731680` | `—` | `0x731680` |
| `FUN_004c7470` | `—` | `0x4c7470` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_0059ddd0` | `—` | `0x59ddd0` |
| `FUN_006fd720` | `—` | `0x6fd720` |
| `FUN_006a2f30` | `—` | `0x6a2f30` |
| `FUN_005db940` | `—` | `0x5db940` |
| `FUN_0056ea80` | `—` | `0x56ea80` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_006fab00` | `—` | `0x6fab00` |
| `FUN_00712fa0` | `—` | `0x712fa0` |
| `FUN_006fe180` | `—` | `0x6fe180` |
| `FUN_00727270` | `—` | `0x727270` |
| `FUN_00720570` | `—` | `0x720570` |
| `FUN_004c57d0` | `—` | `0x4c57d0` |
| `FUN_0074dbc0` | `—` | `0x74dbc0` |
| `FUN_004c63e0` | `—` | `0x4c63e0` |
| `FUN_006d1150` | `—` | `0x6d1150` |
| `FUN_0056f7d0` | `—` | `0x56f7d0` |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_00812160` | `—` | `0x812160` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_00723390` | `—` | `0x723390` |
| `FUN_006fe020` | `—` | `0x6fe020` |
| `FUN_00810ca0` | `—` | `0x810ca0` |
| `FUN_0074da20` | `—` | `0x74da20` |
| `FUN_007281e0` | `—` | `0x7281e0` |
| `FUN_004c87d0` | `—` | `0x4c87d0` |
| `FUN_00706ed0` | `—` | `0x706ed0` |
| `FUN_006e59e0` | `—` | `0x6e59e0` |
| `FUN_00727240` | `—` | `0x727240` |
| `FUN_005a44a0` | `—` | `0x5a44a0` |
| `FUN_007f36a0` | `—` | `0x7f36a0` |
| `FUN_005d5ad0` | `—` | `0x5d5ad0` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_004a9d20` | `—` | `0x4a9d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7f383c` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f3863` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3889` | Yes | No |  |

## Reference Graph

**Incoming:** 81 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74da44` | FUN_0074da20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f36d4` | FUN_007f36a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2cc5` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c655f` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6571` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c747a` | FUN_004c7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7496` | FUN_004c7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c87df` | FUN_004c87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ddfc` | FUN_0059ddd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5add` | FUN_005d5ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba5b` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba74` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba8d` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbaa6` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6166` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e59ea` | FUN_006e59e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5a06` | FUN_006e59e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5a22` | FUN_006e59e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fab0d` | FUN_006fab00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd742` | FUN_006fd720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd767` | FUN_006fd720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe1ca` | FUN_006fe180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70544f` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706ed6` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706ee2` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706eee` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706ef9` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f05` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f11` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f1c` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f28` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f34` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f3f` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f4b` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706f57` | FUN_00706ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712fa6` | FUN_00712fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712fbc` | FUN_00712fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712fd2` | FUN_00712fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720576` | FUN_00720570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7233a2` | FUN_00723390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72724a` | FUN_00727240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b86` | FUN_00742b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b9c` | FUN_00742b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742bb2` | FUN_00742b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dbd8` | FUN_0074dbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de82` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df25` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df74` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fee6e` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72727a` | FUN_00727270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f7de` | FUN_0056f7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9d52` | FUN_004a9d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9d65` | FUN_004a9d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9d78` | FUN_004a9d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9d8b` | FUN_004a9d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c57e5` | FUN_004c57d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c57f8` | FUN_004c57d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ea8e` | FUN_0056ea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d115e` | FUN_006d1150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7281ea` | FUN_007281e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a44ac` | FUN_005a44a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730e55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73168c` | FUN_00731680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3d9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe051` | FUN_006fe020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810cc9` | FUN_00810ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810ce2` | FUN_00810ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f4f` | FUN_006a2f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d97ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa8c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa8da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8115b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8116b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8116c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811897` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8118d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8121ad` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8121c0` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810e9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81103e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
