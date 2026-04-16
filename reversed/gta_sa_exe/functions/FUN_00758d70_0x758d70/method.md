# Function: `FUN_00758d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758d70` |
| **Signature** | `undefined FUN_00758d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x758d70\n0x758db1"]
    BB1["Block 1\n0x758dc0\n0x758dcb"]
    BB2["Block 2\n0x758dcb\n0x758dcb"]
    BB3["Block 3\n0x758ea7\n0x758eb8"]
    BB4["Block 4\n0x758dd1\n0x758df7"]
    BB5["Block 5\n0x758df9\n0x758df9"]
    BB6["Block 6\n0x758e01\n0x758e1a"]
    BB7["Block 7\n0x758e1c\n0x758e27"]
    BB8["Block 8\n0x758e29\n0x758e30"]
    BB9["Block 9\n0x758e32\n0x758e34"]
    BB10["Block 10\n0x758e36\n0x758e3d"]
    BB11["Block 11\n0x758e3f\n0x758e47"]
    BB12["Block 12\n0x758e47\n0x758e47"]
    BB13["Block 13\n0x758e49\n0x758e51"]
    BB14["Block 14\n0x758e53\n0x758e53"]
    BB15["Block 15\n0x758e58\n0x758e5c"]
    BB16["Block 16\n0x758e5e\n0x758e6d"]
    BB17["Block 17\n0x758e6f\n0x758e8e"]
    BB18["Block 18\n0x758db3\n0x758dbf"]
    BB19["Block 19\n0x758e94\n0x758e96"]
    BB20["Block 20\n0x758e9c\n0x758ea1"]
    BB21["Block 21\n0x758db3\n0x758dbf"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB12
    BB20 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758d70 | 0x758db1 | 0 | 2 |
| 1 | 0x758dc0 | 0x758dcb | 1 | 1 |
| 2 | 0x758dcb | 0x758dcb | 2 | 2 |
| 3 | 0x758ea7 | 0x758eb8 | 1 | 0 |
| 4 | 0x758dd1 | 0x758df7 | 1 | 2 |
| 5 | 0x758df9 | 0x758df9 | 1 | 1 |
| 6 | 0x758e01 | 0x758e1a | 2 | 2 |
| 7 | 0x758e1c | 0x758e27 | 1 | 2 |
| 8 | 0x758e29 | 0x758e30 | 1 | 2 |
| 9 | 0x758e32 | 0x758e34 | 2 | 2 |
| 10 | 0x758e36 | 0x758e3d | 1 | 2 |
| 11 | 0x758e3f | 0x758e47 | 2 | 1 |
| 12 | 0x758e47 | 0x758e47 | 2 | 2 |
| 13 | 0x758e49 | 0x758e51 | 1 | 2 |
| 14 | 0x758e53 | 0x758e53 | 1 | 1 |
| 15 | 0x758e58 | 0x758e5c | 2 | 2 |
| 16 | 0x758e5e | 0x758e6d | 2 | 2 |
| 17 | 0x758e6f | 0x758e8e | 2 | 2 |
| 18 | 0x758db3 | 0x758dbf | 1 | 0 |
| 19 | 0x758e94 | 0x758e96 | 1 | 1 |
| 20 | 0x758e9c | 0x758ea1 | 3 | 1 |
| 21 | 0x758db3 | 0x758dbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_410` | local | 11 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar5` | local | 3 |
| `puVar8` | local | 5 |
| `uStack_404` | local | 8 |
| `uStack_408` | local | 8 |
| `uStack_40c` | local | 8 |
| `uStack_414` | local | 5 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74e420, 8) |
| call_arg | callee: (ram, 0x7ed460, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758d70["FUN_00758d70"]
    FUN_00750ea0_caller["FUN_00750ea0"]
    FUN_00750ea0_caller --> FUN_00758d70
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_00758d70 -->|"call"| FUN_007ed460_callee
    FUN_0074e420_callee["FUN_0074e420"]
    FUN_00758d70 -->|"call"| FUN_0074e420_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_00758d70 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_00758d70 -->|"call"| FUN_007ed460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750ea0` | `—` | `0x750ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x758da7` | No | No |  |
| `FUN_0074e420` | `—` | `0x74e420` | `0x758de9` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x758e10` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x758e84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750da2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750eb9` | FUN_00750ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
