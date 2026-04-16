# Function: `FUN_0059de40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59de40` |
| **Signature** | `undefined FUN_0059de40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x59de40\n0x59dff0"]
    BB1["Block 1\n0x59dff2\n0x59dffa"]
    BB2["Block 2\n0x59dffc\n0x59e026"]
    BB3["Block 3\n0x59e029\n0x59e02d"]
    BB4["Block 4\n0x59e1e0\n0x59e1e7"]
    BB5["Block 5\n0x59e033\n0x59e05f"]
    BB6["Block 6\n0x59e064\n0x59e138"]
    BB7["Block 7\n0x59e13e\n0x59e143"]
    BB8["Block 8\n0x59e149\n0x59e1db"]
    BB9["Block 9\n0x59e1e0\n0x59e1e7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59de40 | 0x59dff0 | 0 | 2 |
| 1 | 0x59dff2 | 0x59dffa | 1 | 2 |
| 2 | 0x59dffc | 0x59e026 | 1 | 1 |
| 3 | 0x59e029 | 0x59e02d | 2 | 2 |
| 4 | 0x59e1e0 | 0x59e1e7 | 1 | 0 |
| 5 | 0x59e033 | 0x59e05f | 2 | 1 |
| 6 | 0x59e064 | 0x59e138 | 2 | 2 |
| 7 | 0x59e13e | 0x59e143 | 1 | 2 |
| 8 | 0x59e149 | 0x59e1db | 1 | 1 |
| 9 | 0x59e1e0 | 0x59e1e7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_28` | local | 3 |
| `fStack_30` | local | 23 |
| `fStack_34` | local | 23 |
| `fStack_3c` | local | 11 |
| `fStack_40` | local | 11 |
| `fStack_44` | local | 19 |
| `fStack_48` | local | 20 |
| `fStack_4c` | local | 21 |
| `fStack_50` | local | 23 |
| `fStack_54` | local | 23 |
| `fStack_58` | local | 23 |
| `fVar1` | local | 3 |
| `fVar5` | local | 1 |
| `iVar2` | local | 7 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_2c` | local | 23 |
| `uStack_38` | local | 10 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x7edac0, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x7edac0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x49f040, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059de40["FUN_0059de40"]
    FUN_0059e220_caller["FUN_0059e220"]
    FUN_0059e220_caller --> FUN_0059de40
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_0059de40 -->|"call"| FUN_007ed9b0_callee
    FUN_007edac0_callee["FUN_007edac0"]
    FUN_0059de40 -->|"call"| FUN_007edac0_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_0059de40 -->|"call"| FUN_007ed9b0_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059de40 -->|"call"| FUN_00821b40_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0059de40 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0059de40 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0059de40 -->|"call"| FUN_004aa440_callee
    FUN_007edac0_callee["FUN_007edac0"]
    FUN_0059de40 -->|"call"| FUN_007edac0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059de40 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0040742c_callee["thunk_FUN_0040742c"]
    FUN_0059de40 -->|"call"| thunk_FUN_0040742c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e220` | `—` | `0x59e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x59dea9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59dec8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59dee7` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x59df10` | No | No |  |
| `FUN_007edac0` | `—` | `0x7edac0` | `0x59df42` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x59df79` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59dffc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59e01a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x59e057` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59e07a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59e09b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59e0bc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59e0df` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x59e132` | No | No |  |
| `FUN_007edac0` | `—` | `0x7edac0` | `0x59e14a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59e1c1` | No | No |  |
| `thunk_FUN_0040742c` | `—` | `0x49f040` | `0x59e1db` | No | Yes | FUN_0040742c |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e418` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
