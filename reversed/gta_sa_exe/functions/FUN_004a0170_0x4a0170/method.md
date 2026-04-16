# Function: `FUN_004a0170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0170` |
| **Signature** | `undefined FUN_004a0170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4a0170\n0x4a018a"]
    BB1["Block 1\n0x4a018c\n0x4a019e"]
    BB2["Block 2\n0x4a01a4\n0x4a01b9"]
    BB3["Block 3\n0x4a01c0\n0x4a01c0"]
    BB4["Block 4\n0x4a01bb\n0x4a01be"]
    BB5["Block 5\n0x4a01c5\n0x4a01fa"]
    BB6["Block 6\n0x4a03b4\n0x4a03b8"]
    BB7["Block 7\n0x4a0200\n0x4a020b"]
    BB8["Block 8\n0x4a0220\n0x4a022b"]
    BB9["Block 9\n0x4a022d\n0x4a022f"]
    BB10["Block 10\n0x4a0231\n0x4a023e"]
    BB11["Block 11\n0x4a020d\n0x4a021e"]
    BB12["Block 12\n0x4a0241\n0x4a0241"]
    BB13["Block 13\n0x4a0247\n0x4a027d"]
    BB14["Block 14\n0x4a0280\n0x4a03a2"]
    BB15["Block 15\n0x4a03a8\n0x4a03af"]
    BB16["Block 16\n0x4a03b4\n0x4a03b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a0170 | 0x4a018a | 0 | 2 |
| 1 | 0x4a018c | 0x4a019e | 1 | 2 |
| 2 | 0x4a01a4 | 0x4a01b9 | 2 | 2 |
| 3 | 0x4a01c0 | 0x4a01c0 | 1 | 1 |
| 4 | 0x4a01bb | 0x4a01be | 1 | 1 |
| 5 | 0x4a01c5 | 0x4a01fa | 2 | 2 |
| 6 | 0x4a03b4 | 0x4a03b8 | 1 | 0 |
| 7 | 0x4a0200 | 0x4a020b | 1 | 2 |
| 8 | 0x4a0220 | 0x4a022b | 1 | 2 |
| 9 | 0x4a022d | 0x4a022f | 1 | 2 |
| 10 | 0x4a0231 | 0x4a023e | 2 | 1 |
| 11 | 0x4a020d | 0x4a021e | 1 | 1 |
| 12 | 0x4a0241 | 0x4a0241 | 2 | 2 |
| 13 | 0x4a0247 | 0x4a027d | 2 | 1 |
| 14 | 0x4a0280 | 0x4a03a2 | 2 | 2 |
| 15 | 0x4a03a8 | 0x4a03af | 1 | 0 |
| 16 | 0x4a03b4 | 0x4a03b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_30` | local | 16 |
| `fStack_34` | local | 16 |
| `fStack_c` | local | 15 |
| `fVar1` | local | 3 |
| `iVar3` | local | 6 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a0170["FUN_004a0170"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_004a0170
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004a0170 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004a0170 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004a0170 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_004a0170 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0170 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_004a0170 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4a017a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4a018e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4a01a8` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x4a026b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0280` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a02b0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a02d8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a02f3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a032a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a0351` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x4a039c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2e34` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
