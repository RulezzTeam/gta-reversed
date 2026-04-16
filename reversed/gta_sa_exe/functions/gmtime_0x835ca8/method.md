# Function: `_gmtime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835ca8` |
| **Signature** | `tm * _gmtime(time_t * _Time)` |
| **Return Type** | `tm *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _gmtime

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | time_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x835ca8\n0x835cbc"]
    BB1["Block 1\n0x835cbe\n0x835dae"]
    BB2["Block 2\n0x835cc5\n0x835cc9"]
    BB3["Block 3\n0x835ccb\n0x835cdd"]
    BB4["Block 4\n0x835cdf\n0x835cdf"]
    BB5["Block 5\n0x835ce2\n0x835d04"]
    BB6["Block 6\n0x835d06\n0x835d0b"]
    BB7["Block 7\n0x835d0d\n0x835d17"]
    BB8["Block 8\n0x835d1e\n0x835d20"]
    BB9["Block 9\n0x835d19\n0x835d1c"]
    BB10["Block 10\n0x835d21\n0x835d40"]
    BB11["Block 11\n0x835d42\n0x835d42"]
    BB12["Block 12\n0x835d47\n0x835d50"]
    BB13["Block 13\n0x835d50\n0x835d50"]
    BB14["Block 14\n0x835d54\n0x835d58"]
    BB15["Block 15\n0x835d5a\n0x835dae"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835ca8 | 0x835cbc | 0 | 2 |
| 1 | 0x835cbe | 0x835dae | 1 | 0 |
| 2 | 0x835cc5 | 0x835cc9 | 1 | 2 |
| 3 | 0x835ccb | 0x835cdd | 1 | 2 |
| 4 | 0x835cdf | 0x835cdf | 2 | 1 |
| 5 | 0x835ce2 | 0x835d04 | 2 | 2 |
| 6 | 0x835d06 | 0x835d0b | 1 | 2 |
| 7 | 0x835d0d | 0x835d17 | 1 | 2 |
| 8 | 0x835d1e | 0x835d20 | 1 | 1 |
| 9 | 0x835d19 | 0x835d1c | 1 | 1 |
| 10 | 0x835d21 | 0x835d40 | 4 | 2 |
| 11 | 0x835d42 | 0x835d42 | 1 | 1 |
| 12 | 0x835d47 | 0x835d50 | 2 | 1 |
| 13 | 0x835d50 | 0x835d50 | 2 | 2 |
| 14 | 0x835d54 | 0x835d58 | 1 | 1 |
| 15 | 0x835d5a | 0x835dae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 1 |
| `bVar1` | local | 3 |
| `iVar5` | local | 8 |
| `iVar6` | local | 1 |
| `iVar7` | local | 5 |
| `iVar8` | local | 6 |
| `p_Var2` | local | 1 |
| `ptVar4` | local | 3 |
| `puVar9` | local | 3 |
| `pvVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ee, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _gmtime["_gmtime"]
    _localtime_caller["_localtime"]
    _localtime_caller --> _gmtime
    __getptd_callee["__getptd"]
    _gmtime -->|"call"| __getptd_callee
    _malloc_callee["_malloc"]
    _gmtime -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_localtime` | `—` | `0x8326f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x835cb3` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x835ccd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83272a` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83275a` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83276f` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
