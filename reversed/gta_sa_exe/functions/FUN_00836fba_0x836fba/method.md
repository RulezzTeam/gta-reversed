# Function: `FUN_00836fba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836fba` |
| **Signature** | `undefined FUN_00836fba(void)` |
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
    BB0["Block 0\n0x836fba\n0x836fdc"]
    BB1["Block 1\n0x836fde\n0x836fe5"]
    BB2["Block 2\n0x836fe8\n0x836fed"]
    BB3["Block 3\n0x836fef\n0x836ff6"]
    BB4["Block 4\n0x836ff6\n0x836ff6"]
    BB5["Block 5\n0x836ffc\n0x837001"]
    BB6["Block 6\n0x837003\n0x837006"]
    BB7["Block 7\n0x837008\n0x83700b"]
    BB8["Block 8\n0x83700d\n0x837010"]
    BB9["Block 9\n0x8370c5\n0x8370cd"]
    BB10["Block 10\n0x837017\n0x837036"]
    BB11["Block 11\n0x8370c5\n0x8370cd"]
    BB12["Block 12\n0x83703c\n0x837071"]
    BB13["Block 13\n0x837073\n0x837087"]
    BB14["Block 14\n0x837089\n0x8370a9"]
    BB15["Block 15\n0x8370ab\n0x8370b5"]
    BB16["Block 16\n0x8370b6\n0x8370b9"]
    BB17["Block 17\n0x8370bb\n0x8370bc"]
    BB18["Block 18\n0x8370c5\n0x8370cd"]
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
| 0 | 0x836fba | 0x836fdc | 0 | 2 |
| 1 | 0x836fde | 0x836fe5 | 1 | 1 |
| 2 | 0x836fe8 | 0x836fed | 2 | 2 |
| 3 | 0x836fef | 0x836ff6 | 1 | 1 |
| 4 | 0x836ff6 | 0x836ff6 | 2 | 2 |
| 5 | 0x836ffc | 0x837001 | 1 | 2 |
| 6 | 0x837003 | 0x837006 | 1 | 2 |
| 7 | 0x837008 | 0x83700b | 1 | 1 |
| 8 | 0x83700d | 0x837010 | 3 | 1 |
| 9 | 0x8370c5 | 0x8370cd | 1 | 0 |
| 10 | 0x837017 | 0x837036 | 1 | 2 |
| 11 | 0x8370c5 | 0x8370cd | 1 | 0 |
| 12 | 0x83703c | 0x837071 | 1 | 2 |
| 13 | 0x837073 | 0x837087 | 1 | 2 |
| 14 | 0x837089 | 0x8370a9 | 2 | 2 |
| 15 | 0x8370ab | 0x8370b5 | 1 | 1 |
| 16 | 0x8370b6 | 0x8370b9 | 3 | 2 |
| 17 | 0x8370bb | 0x8370bc | 1 | 0 |
| 18 | 0x8370c5 | 0x8370cd | 1 | 0 |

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
| global_write | addr: (unique, 0x100002b4, 4) |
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
    FUN_00836fba["FUN_00836fba"]
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_00836fba
    __getptd_callee["__getptd"]
    FUN_00836fba -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    FUN_00836fba -->|"call"| ___updatetlocinfo_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00836fba -->|"call"| FUN_0082bb1e_callee
    _malloc_callee["_malloc"]
    FUN_00836fba -->|"call"| _malloc_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00836fba -->|"call"| FUN_0082bb1e_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00836fba -->|"call"| FUN_00826590_callee
    _free_callee["_free"]
    FUN_00836fba -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057dde0` | `—` | `0x57dde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x836fcb` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x836fde` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x837029` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x837076` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x83709f` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x8370af` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8370bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57deb5` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df41` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
