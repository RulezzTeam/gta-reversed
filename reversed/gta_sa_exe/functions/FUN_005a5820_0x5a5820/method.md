# Function: `FUN_005a5820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5820` |
| **Signature** | `undefined FUN_005a5820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5820\n0x5a586b"]
    BB1["Block 1\n0x5a5871\n0x5a587e"]
    BB2["Block 2\n0x5a5884\n0x5a58ce"]
    BB3["Block 3\n0x5a58e1\n0x5a58e1"]
    BB4["Block 4\n0x5a58d0\n0x5a58df"]
    BB5["Block 5\n0x5a58e6\n0x5a5916"]
    BB6["Block 6\n0x5a5925\n0x5a5925"]
    BB7["Block 7\n0x5a5927\n0x5a595c"]
    BB8["Block 8\n0x5a5966\n0x5a5966"]
    BB9["Block 9\n0x5a5968\n0x5a5997"]
    BB10["Block 10\n0x5a59a2\n0x5a59b7"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5820 | 0x5a586b | 0 | 2 |
| 1 | 0x5a5871 | 0x5a587e | 1 | 1 |
| 2 | 0x5a5884 | 0x5a58ce | 2 | 2 |
| 3 | 0x5a58e1 | 0x5a58e1 | 1 | 1 |
| 4 | 0x5a58d0 | 0x5a58df | 1 | 1 |
| 5 | 0x5a58e6 | 0x5a5916 | 2 | 2 |
| 6 | 0x5a5925 | 0x5a5925 | 1 | 1 |
| 7 | 0x5a5927 | 0x5a595c | 2 | 2 |
| 8 | 0x5a5966 | 0x5a5966 | 1 | 1 |
| 9 | 0x5a5968 | 0x5a5997 | 2 | 2 |
| 10 | 0x5a59a2 | 0x5a59b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `cVar4` | local | 3 |
| `iStack_10` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `pcVar8` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a5820["FUN_005a5820"]
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a5820
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005a5820 -->|"call"| FUN_005619d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5820 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5820 -->|"call"| FUN_007fb2d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5820 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5820 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a5820 -->|"call"| FUN_00821b40_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5820 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5820 -->|"call"| FUN_007faec0_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005a5820 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6040` | `—` | `0x5a6040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5a5836` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5840` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a584c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a58c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5908` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a594e` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a59a3` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a59a9` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5a59b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6372` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
