# Function: `FUN_00568b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568b80` |
| **Signature** | `undefined FUN_00568b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x568b80\n0x568c2a"]
    BB1["Block 1\n0x568c35\n0x568c3a"]
    BB2["Block 2\n0x568c2c\n0x568c33"]
    BB3["Block 3\n0x568c43\n0x568c54"]
    BB4["Block 4\n0x568c54\n0x568c54"]
    BB5["Block 5\n0x568c62\n0x568c6c"]
    BB6["Block 6\n0x568c72\n0x568c8c"]
    BB7["Block 7\n0x568c92\n0x568c9f"]
    BB8["Block 8\n0x568ca1\n0x568ca1"]
    BB9["Block 9\n0x568ca6\n0x568cad"]
    BB10["Block 10\n0x568caf\n0x568caf"]
    BB11["Block 11\n0x568cb4\n0x568cdb"]
    BB12["Block 12\n0x568cdd\n0x568cf5"]
    BB13["Block 13\n0x568cf8\n0x568cfe"]
    BB14["Block 14\n0x568d00\n0x568d18"]
    BB15["Block 15\n0x568d1b\n0x568d21"]
    BB16["Block 16\n0x568d23\n0x568d3e"]
    BB17["Block 17\n0x568d41\n0x568d47"]
    BB18["Block 18\n0x568d49\n0x568d64"]
    BB19["Block 19\n0x568d67\n0x568d6d"]
    BB20["Block 20\n0x568d6f\n0x568d8e"]
    BB21["Block 21\n0x568d91\n0x568da0"]
    BB22["Block 22\n0x568dae\n0x568db9"]
    BB23["Block 23\n0x568dbf\n0x568dc6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x568b80 | 0x568c2a | 0 | 2 |
| 1 | 0x568c35 | 0x568c3a | 1 | 1 |
| 2 | 0x568c2c | 0x568c33 | 1 | 1 |
| 3 | 0x568c43 | 0x568c54 | 2 | 1 |
| 4 | 0x568c54 | 0x568c54 | 2 | 2 |
| 5 | 0x568c62 | 0x568c6c | 1 | 2 |
| 6 | 0x568c72 | 0x568c8c | 1 | 1 |
| 7 | 0x568c92 | 0x568c9f | 2 | 2 |
| 8 | 0x568ca1 | 0x568ca1 | 1 | 1 |
| 9 | 0x568ca6 | 0x568cad | 2 | 2 |
| 10 | 0x568caf | 0x568caf | 1 | 1 |
| 11 | 0x568cb4 | 0x568cdb | 2 | 2 |
| 12 | 0x568cdd | 0x568cf5 | 1 | 1 |
| 13 | 0x568cf8 | 0x568cfe | 2 | 2 |
| 14 | 0x568d00 | 0x568d18 | 1 | 1 |
| 15 | 0x568d1b | 0x568d21 | 2 | 2 |
| 16 | 0x568d23 | 0x568d3e | 1 | 1 |
| 17 | 0x568d41 | 0x568d47 | 2 | 2 |
| 18 | 0x568d49 | 0x568d64 | 1 | 1 |
| 19 | 0x568d67 | 0x568d6d | 2 | 2 |
| 20 | 0x568d6f | 0x568d8e | 1 | 1 |
| 21 | 0x568d91 | 0x568da0 | 2 | 2 |
| 22 | 0x568dae | 0x568db9 | 2 | 1 |
| 23 | 0x568dbf | 0x568dc6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined2 * |
| parameter | param_3 | undefined4 |
| parameter | param_10 | char |
| parameter | param_9 | char |
| parameter | param_8 | char |
| parameter | param_7 | char |
| parameter | param_11 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x565000, 8) |
| call_arg | callee: (ram, 0x565000, 8) |
| call_arg | callee: (ram, 0x565000, 8) |
| call_arg | callee: (ram, 0x565000, 8) |
| call_arg | callee: (ram, 0x565000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00568b80["FUN_00568b80"]
    FUN_00616860_caller["FUN_00616860"]
    FUN_00616860_caller --> FUN_00568b80
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_00568b80
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> FUN_00568b80
    FUN_004998a0_caller["FUN_004998a0"]
    FUN_004998a0_caller --> FUN_00568b80
    FUN_0042dab0_caller["FUN_0042dab0"]
    FUN_0042dab0_caller --> FUN_00568b80
    FUN_00612320_caller["FUN_00612320"]
    FUN_00612320_caller --> FUN_00568b80
    FUN_00499697_caller["FUN_00499697"]
    FUN_00499697_caller --> FUN_00568b80
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_00568b80
    FUN_006f32e0_caller["FUN_006f32e0"]
    FUN_006f32e0_caller --> FUN_00568b80
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00568b80
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568b80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568b80 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568b80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568b80 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568b80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568b80 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00568b80 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00568b80 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00568b80 -->|"call"| thunk_FUN_00408258_callee
    FUN_00565000_callee["FUN_00565000"]
    FUN_00568b80 -->|"call"| FUN_00565000_callee
    FUN_00565000_callee["FUN_00565000"]
    FUN_00568b80 -->|"call"| FUN_00565000_callee
    FUN_00565000_callee["FUN_00565000"]
    FUN_00568b80 -->|"call"| FUN_00565000_callee
    FUN_00565000_callee["FUN_00565000"]
    FUN_00568b80 -->|"call"| FUN_00565000_callee
    FUN_00565000_callee["FUN_00565000"]
    FUN_00568b80 -->|"call"| FUN_00565000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616860` | `—` | `0x616860` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_00612320` | `—` | `0x612320` |
| `FUN_00499697` | `—` | `0x499697` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_006f32e0` | `—` | `0x6f32e0` |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568ba3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568ba8` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568bc9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568bce` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568bea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568bef` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x568c0e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x568c16` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x568c35` | No | Yes | FUN_00408258 |
| `FUN_00565000` | `—` | `0x565000` | `0x568cf0` | No | No |  |
| `FUN_00565000` | `—` | `0x565000` | `0x568d13` | No | No |  |
| `FUN_00565000` | `—` | `0x565000` | `0x568d39` | No | No |  |
| `FUN_00565000` | `—` | `0x565000` | `0x568d5f` | No | No |  |
| `FUN_00565000` | `—` | `0x565000` | `0x568d89` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486b4e` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61237b` | FUN_00612320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c97c` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6168c0` | FUN_00616860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3372` | FUN_006f32e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499a30` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499714` | FUN_00499697 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dc85` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430577` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431b7a` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c4ee` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b8b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
