# Function: `FUN_006f55d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f55d0` |
| **Signature** | `undefined FUN_006f55d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6f55d0\n0x6f55f3"]
    BB1["Block 1\n0x6f57e1\n0x6f57ee"]
    BB2["Block 2\n0x6f58b0\n0x6f58c7"]
    BB3["Block 3\n0x6f57f4\n0x6f57ff"]
    BB4["Block 4\n0x6f5801\n0x6f5892"]
    BB5["Block 5\n0x6f5898\n0x6f58af"]
    BB6["Block 6\n0x6f55f9\n0x6f5627"]
    BB7["Block 7\n0x6f5629\n0x6f5630"]
    BB8["Block 8\n0x6f5632\n0x6f563e"]
    BB9["Block 9\n0x6f5640\n0x6f5657"]
    BB10["Block 10\n0x6f5659\n0x6f5659"]
    BB11["Block 11\n0x6f5659\n0x6f5659"]
    BB12["Block 12\n0x6f565b\n0x6f565b"]
    BB13["Block 13\n0x6f565d\n0x6f5664"]
    BB14["Block 14\n0x6f5664\n0x6f5664"]
    BB15["Block 15\n0x6f5670\n0x6f567e"]
    BB16["Block 16\n0x6f5680\n0x6f5687"]
    BB17["Block 17\n0x6f5688\n0x6f56ba"]
    BB18["Block 18\n0x6f56bc\n0x6f56ca"]
    BB19["Block 19\n0x6f56cc\n0x6f56e0"]
    BB20["Block 20\n0x6f56e6\n0x6f56ee"]
    BB21["Block 21\n0x6f56f0\n0x6f56f5"]
    BB22["Block 22\n0x6f56f7\n0x6f56fc"]
    BB23["Block 23\n0x6f5700\n0x6f570a"]
    BB24["Block 24\n0x6f570c\n0x6f577a"]
    BB25["Block 25\n0x6f577c\n0x6f5782"]
    BB26["Block 26\n0x6f5784\n0x6f57b9"]
    BB27["Block 27\n0x6f57bd\n0x6f57d1"]
    BB28["Block 28\n0x6f57d7\n0x6f57d8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f55d0 | 0x6f55f3 | 0 | 2 |
| 1 | 0x6f57e1 | 0x6f57ee | 1 | 2 |
| 2 | 0x6f58b0 | 0x6f58c7 | 1 | 0 |
| 3 | 0x6f57f4 | 0x6f57ff | 1 | 1 |
| 4 | 0x6f5801 | 0x6f5892 | 2 | 2 |
| 5 | 0x6f5898 | 0x6f58af | 1 | 0 |
| 6 | 0x6f55f9 | 0x6f5627 | 1 | 2 |
| 7 | 0x6f5629 | 0x6f5630 | 1 | 1 |
| 8 | 0x6f5632 | 0x6f563e | 2 | 2 |
| 9 | 0x6f5640 | 0x6f5657 | 2 | 1 |
| 10 | 0x6f5659 | 0x6f5659 | 2 | 2 |
| 11 | 0x6f5659 | 0x6f5659 | 1 | 2 |
| 12 | 0x6f565b | 0x6f565b | 2 | 2 |
| 13 | 0x6f565d | 0x6f5664 | 1 | 1 |
| 14 | 0x6f5664 | 0x6f5664 | 2 | 2 |
| 15 | 0x6f5670 | 0x6f567e | 1 | 1 |
| 16 | 0x6f5680 | 0x6f5687 | 1 | 1 |
| 17 | 0x6f5688 | 0x6f56ba | 2 | 2 |
| 18 | 0x6f56bc | 0x6f56ca | 1 | 1 |
| 19 | 0x6f56cc | 0x6f56e0 | 2 | 2 |
| 20 | 0x6f56e6 | 0x6f56ee | 1 | 1 |
| 21 | 0x6f56f0 | 0x6f56f5 | 2 | 2 |
| 22 | 0x6f56f7 | 0x6f56fc | 1 | 1 |
| 23 | 0x6f5700 | 0x6f570a | 2 | 2 |
| 24 | 0x6f570c | 0x6f577a | 2 | 2 |
| 25 | 0x6f577c | 0x6f5782 | 1 | 2 |
| 26 | 0x6f5784 | 0x6f57b9 | 1 | 1 |
| 27 | 0x6f57bd | 0x6f57d1 | 3 | 2 |
| 28 | 0x6f57d7 | 0x6f57d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `bVar11` | local | 5 |
| `cVar6` | local | 9 |
| `extraout_ST0` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `iStack_20` | local | 9 |
| `iVar10` | local | 4 |
| `iVar7` | local | 17 |
| `iVar8` | local | 17 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar3` | local | 9 |
| `pcVar9` | local | 3 |
| `psVar1` | local | 1 |
| `puStack_24` | local | 19 |
| `puStack_8` | local | 16 |
| `pvStack_1c` | local | 14 |
| `pvStack_c` | local | 16 |
| `pvVar4` | local | 1 |
| `pvVar5` | local | 3 |
| `uStack_10` | local | 16 |
| `uStack_14` | local | 16 |
| `uStack_18` | local | 16 |
| `uStack_28` | local | 12 |
| `uStack_2c` | local | 12 |
| `uStack_30` | local | 12 |
| `uStack_4` | local | 17 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_2 | int * |
| parameter | param_5 | int |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x538890, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f55d0["FUN_006f55d0"]
    FUN_006f7440_caller["FUN_006f7440"]
    FUN_006f7440_caller --> FUN_006f55d0
    operator_new_callee["operator_new"]
    FUN_006f55d0 -->|"call"| operator_new_callee
    FUN_00538890_callee["FUN_00538890"]
    FUN_006f55d0 -->|"call"| FUN_00538890_callee
    _sscanf_callee["_sscanf"]
    FUN_006f55d0 -->|"call"| _sscanf_callee
    operator_new_callee["operator_new"]
    FUN_006f55d0 -->|"call"| operator_new_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_006f55d0 -->|"call"| FUN_00403d60_callee
    _sscanf_callee["_sscanf"]
    FUN_006f55d0 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f55d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f55d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f55d0 -->|"call"| FUN_00821b40_callee
    _free_callee["_free"]
    FUN_006f55d0 -->|"call"| _free_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f55d0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7440` | `—` | `0x6f7440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x6f55ff` | No | Yes | operator_new |
| `FUN_00538890` | `—` | `0x538890` | `0x6f5616` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6f5697` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x6f56a4` | No | Yes | operator_new |
| `FUN_00403d60` | `—` | `0x403d60` | `0x6f56c5` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6f572b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f573d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f5752` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f5768` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x6f57d8` | No | Yes | _free |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f5809` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f7470` | FUN_006f7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7496` | FUN_006f7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f74bc` | FUN_006f7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f74e2` | FUN_006f7440 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006f55d0 | — | READ | Yes | Yes |
