# Function: `FUN_00730e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730e60` |
| **Signature** | `undefined FUN_00730e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x730e60\n0x730e7f"]
    BB1["Block 1\n0x730e85\n0x730e94"]
    BB2["Block 2\n0x730e96\n0x730e96"]
    BB3["Block 3\n0x730e9c\n0x730eaf"]
    BB4["Block 4\n0x730eb1\n0x730eb1"]
    BB5["Block 5\n0x730eb7\n0x730edb"]
    BB6["Block 6\n0x730edd\n0x730ee4"]
    BB7["Block 7\n0x730ee6\n0x730ef5"]
    BB8["Block 8\n0x730ef7\n0x730ef7"]
    BB9["Block 9\n0x730efd\n0x730f10"]
    BB10["Block 10\n0x730f12\n0x730f12"]
    BB11["Block 11\n0x730f18\n0x730f47"]
    BB12["Block 12\n0x730f49\n0x730f4f"]
    BB13["Block 13\n0x730f51\n0x730f57"]
    BB14["Block 14\n0x730f58\n0x730f64"]
    BB15["Block 15\n0x730f6c\n0x730f6f"]
    BB16["Block 16\n0x730f71\n0x730f71"]
    BB17["Block 17\n0x730f66\n0x730f6a"]
    BB18["Block 18\n0x730f79\n0x730f81"]
    BB19["Block 19\n0x730f83\n0x730f8e"]
    BB20["Block 20\n0x730f90\n0x730f9d"]
    BB21["Block 21\n0x730f9f\n0x730faf"]
    BB22["Block 22\n0x730fb6\n0x730fba"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730e60 | 0x730e7f | 0 | 2 |
| 1 | 0x730e85 | 0x730e94 | 1 | 2 |
| 2 | 0x730e96 | 0x730e96 | 1 | 1 |
| 3 | 0x730e9c | 0x730eaf | 2 | 2 |
| 4 | 0x730eb1 | 0x730eb1 | 1 | 1 |
| 5 | 0x730eb7 | 0x730edb | 2 | 2 |
| 6 | 0x730edd | 0x730ee4 | 1 | 2 |
| 7 | 0x730ee6 | 0x730ef5 | 1 | 2 |
| 8 | 0x730ef7 | 0x730ef7 | 1 | 1 |
| 9 | 0x730efd | 0x730f10 | 2 | 2 |
| 10 | 0x730f12 | 0x730f12 | 1 | 1 |
| 11 | 0x730f18 | 0x730f47 | 2 | 1 |
| 12 | 0x730f49 | 0x730f4f | 2 | 2 |
| 13 | 0x730f51 | 0x730f57 | 3 | 0 |
| 14 | 0x730f58 | 0x730f64 | 1 | 2 |
| 15 | 0x730f6c | 0x730f6f | 1 | 2 |
| 16 | 0x730f71 | 0x730f71 | 1 | 1 |
| 17 | 0x730f66 | 0x730f6a | 1 | 1 |
| 18 | 0x730f79 | 0x730f81 | 3 | 2 |
| 19 | 0x730f83 | 0x730f8e | 1 | 2 |
| 20 | 0x730f90 | 0x730f9d | 1 | 2 |
| 21 | 0x730f9f | 0x730faf | 1 | 1 |
| 22 | 0x730fb6 | 0x730fba | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_14` | local | 15 |
| `fStack_c` | local | 16 |
| `fVar1` | local | 3 |
| `fVar4` | local | 1 |
| `iStack_18` | local | 13 |
| `iStack_4` | local | 11 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `uStack_10` | local | 4 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x748f50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x748f20, 8) |
| call_arg | callee: (ram, 0x748f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00730e60["FUN_00730e60"]
    FUN_00731070_caller["FUN_00731070"]
    FUN_00731070_caller --> FUN_00730e60
    FUN_00730fc0_caller["FUN_00730fc0"]
    FUN_00730fc0_caller --> FUN_00730e60
    FUN_00731150_caller["FUN_00731150"]
    FUN_00731150_caller --> FUN_00730e60
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00730e60 -->|"call"| FUN_007ed2d0_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_00730e60 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_00730e60 -->|"call"| FUN_00561a40_callee
    None_callee[""]
    FUN_00730e60 --->|"indirect"| None_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_00730e60 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_00730e60 -->|"call"| FUN_00561a40_callee
    FUN_00748f50_callee["FUN_00748f50"]
    FUN_00730e60 -->|"call"| FUN_00748f50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_00730e60 -->|"call"| FUN_0049ea50_callee
    FUN_00748f20_callee["FUN_00748f20"]
    FUN_00730e60 -->|"call"| FUN_00748f20_callee
    FUN_00748f30_callee["FUN_00748f30"]
    FUN_00730e60 -->|"call"| FUN_00748f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00731150` | `—` | `0x731150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x730e75` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x730e85` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x730ea0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730ed0` | Yes | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x730ee6` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x730f01` | No | No |  |
| `FUN_00748f50` | `—` | `0x748f50` | `0x730f84` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x730f95` | No | No |  |
| `FUN_00748f20` | `—` | `0x748f20` | `0x730f9f` | No | No |  |
| `FUN_00748f30` | `—` | `0x748f30` | `0x730faa` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7310e1` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731026` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731185` | FUN_00731150 | — | UNCONDITIONAL_CALL | Yes | Yes |
