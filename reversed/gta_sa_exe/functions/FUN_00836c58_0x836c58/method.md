# Function: `FUN_00836c58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836c58` |
| **Signature** | `undefined FUN_00836c58(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x836c58\n0x836c7a"]
    BB1["Block 1\n0x836c7c\n0x836c83"]
    BB2["Block 2\n0x836c86\n0x836c8b"]
    BB3["Block 3\n0x836c8d\n0x836c94"]
    BB4["Block 4\n0x836c94\n0x836c94"]
    BB5["Block 5\n0x836c9a\n0x836c9f"]
    BB6["Block 6\n0x836ca1\n0x836ca4"]
    BB7["Block 7\n0x836ca6\n0x836ca9"]
    BB8["Block 8\n0x836cab\n0x836cae"]
    BB9["Block 9\n0x836d63\n0x836d6b"]
    BB10["Block 10\n0x836cb5\n0x836cd4"]
    BB11["Block 11\n0x836d63\n0x836d6b"]
    BB12["Block 12\n0x836cda\n0x836d0f"]
    BB13["Block 13\n0x836d11\n0x836d25"]
    BB14["Block 14\n0x836d27\n0x836d47"]
    BB15["Block 15\n0x836d49\n0x836d53"]
    BB16["Block 16\n0x836d54\n0x836d57"]
    BB17["Block 17\n0x836d59\n0x836d5a"]
    BB18["Block 18\n0x836d63\n0x836d6b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836c58 | 0x836c7a | 0 | 2 |
| 1 | 0x836c7c | 0x836c83 | 1 | 1 |
| 2 | 0x836c86 | 0x836c8b | 2 | 2 |
| 3 | 0x836c8d | 0x836c94 | 1 | 1 |
| 4 | 0x836c94 | 0x836c94 | 2 | 2 |
| 5 | 0x836c9a | 0x836c9f | 1 | 2 |
| 6 | 0x836ca1 | 0x836ca4 | 1 | 2 |
| 7 | 0x836ca6 | 0x836ca9 | 1 | 1 |
| 8 | 0x836cab | 0x836cae | 3 | 1 |
| 9 | 0x836d63 | 0x836d6b | 1 | 0 |
| 10 | 0x836cb5 | 0x836cd4 | 1 | 2 |
| 11 | 0x836d63 | 0x836d6b | 1 | 0 |
| 12 | 0x836cda | 0x836d0f | 1 | 2 |
| 13 | 0x836d11 | 0x836d25 | 1 | 2 |
| 14 | 0x836d27 | 0x836d47 | 2 | 2 |
| 15 | 0x836d49 | 0x836d53 | 1 | 1 |
| 16 | 0x836d54 | 0x836d57 | 3 | 2 |
| 17 | 0x836d59 | 0x836d5a | 1 | 0 |
| 18 | 0x836d63 | 0x836d6b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_44` | local | 20 |
| `apcStack_50` | local | 12 |
| `apwStack_5c` | local | 10 |
| `bVar3` | local | 4 |
| `cVar1` | local | 4 |
| `iVar2` | local | 1 |
| `iVar6` | local | 2 |
| `p_Var4` | local | 1 |
| `param_1` | param | 1 |
| `pcVar9` | local | 3 |
| `ptVar5` | local | 3 |
| `puVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| global_write | addr: (unique, 0x100002b3, 4) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836c58["FUN_00836c58"]
    FUN_0071d4e0_caller["FUN_0071d4e0"]
    FUN_0071d4e0_caller --> FUN_00836c58
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_00836c58
    FUN_004d5db0_caller["FUN_004d5db0"]
    FUN_004d5db0_caller --> FUN_00836c58
    __getptd_callee["__getptd"]
    FUN_00836c58 -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    FUN_00836c58 -->|"call"| ___updatetlocinfo_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00836c58 -->|"call"| FUN_0082bb1e_callee
    _malloc_callee["_malloc"]
    FUN_00836c58 -->|"call"| _malloc_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00836c58 -->|"call"| FUN_0082bb1e_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00836c58 -->|"call"| FUN_00826590_callee
    _free_callee["_free"]
    FUN_00836c58 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_004d5db0` | `—` | `0x4d5db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x836c69` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x836c7c` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x836cc7` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x836d14` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x836d3d` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x836d4d` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x836d5a` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71d54a` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0b60` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ba5` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5dd3` | FUN_004d5db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5dfd` | FUN_004d5db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
