# Function: `FUN_00444040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x444040` |
| **Signature** | `undefined FUN_00444040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x444040\n0x44407a"]
    BB1["Block 1\n0x444080\n0x444095"]
    BB2["Block 2\n0x4440b0\n0x4440c6"]
    BB3["Block 3\n0x4440e1\n0x4440f7"]
    BB4["Block 4\n0x444112\n0x444127"]
    BB5["Block 5\n0x444142\n0x444158"]
    BB6["Block 6\n0x444173\n0x444189"]
    BB7["Block 7\n0x4441a4\n0x4441b9"]
    BB8["Block 8\n0x4441d4\n0x4441ea"]
    BB9["Block 9\n0x444205\n0x44421b"]
    BB10["Block 10\n0x444236\n0x44424b"]
    BB11["Block 11\n0x444266\n0x44427c"]
    BB12["Block 12\n0x444297\n0x4442ad"]
    BB13["Block 13\n0x4442af\n0x4442c1"]
    BB14["Block 14\n0x4442c6\n0x4442c7"]
    BB15["Block 15\n0x44427e\n0x444296"]
    BB16["Block 16\n0x44424d\n0x444265"]
    BB17["Block 17\n0x44421d\n0x444235"]
    BB18["Block 18\n0x4441ec\n0x444204"]
    BB19["Block 19\n0x4441bb\n0x4441d3"]
    BB20["Block 20\n0x44418b\n0x4441a3"]
    BB21["Block 21\n0x44415a\n0x444172"]
    BB22["Block 22\n0x444129\n0x444141"]
    BB23["Block 23\n0x4440f9\n0x444111"]
    BB24["Block 24\n0x4440c8\n0x4440e0"]
    BB25["Block 25\n0x444097\n0x4440af"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x444040 | 0x44407a | 0 | 2 |
| 1 | 0x444080 | 0x444095 | 1 | 2 |
| 2 | 0x4440b0 | 0x4440c6 | 1 | 2 |
| 3 | 0x4440e1 | 0x4440f7 | 1 | 2 |
| 4 | 0x444112 | 0x444127 | 1 | 2 |
| 5 | 0x444142 | 0x444158 | 1 | 2 |
| 6 | 0x444173 | 0x444189 | 1 | 2 |
| 7 | 0x4441a4 | 0x4441b9 | 1 | 2 |
| 8 | 0x4441d4 | 0x4441ea | 1 | 2 |
| 9 | 0x444205 | 0x44421b | 1 | 2 |
| 10 | 0x444236 | 0x44424b | 1 | 2 |
| 11 | 0x444266 | 0x44427c | 1 | 2 |
| 12 | 0x444297 | 0x4442ad | 1 | 2 |
| 13 | 0x4442af | 0x4442c1 | 1 | 1 |
| 14 | 0x4442c6 | 0x4442c7 | 3 | 0 |
| 15 | 0x44427e | 0x444296 | 1 | 0 |
| 16 | 0x44424d | 0x444265 | 1 | 0 |
| 17 | 0x44421d | 0x444235 | 1 | 0 |
| 18 | 0x4441ec | 0x444204 | 1 | 0 |
| 19 | 0x4441bb | 0x4441d3 | 1 | 0 |
| 20 | 0x44418b | 0x4441a3 | 1 | 0 |
| 21 | 0x44415a | 0x444172 | 1 | 0 |
| 22 | 0x444129 | 0x444141 | 1 | 0 |
| 23 | 0x4440f9 | 0x444111 | 1 | 0 |
| 24 | 0x4440c8 | 0x4440e0 | 1 | 0 |
| 25 | 0x444097 | 0x4440af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 27 |
| `iVar1` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5fb0a0, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8229b6, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00444040["FUN_00444040"]
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_00444040
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00444040 -->|"call"| FUN_0056e210_callee
    FUN_005fb0a0_callee["FUN_005fb0a0"]
    FUN_00444040 -->|"call"| FUN_005fb0a0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00444040 -->|"call"| FUN_005effe0_callee
    __stricmp_callee["__stricmp"]
    FUN_00444040 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446400` | `—` | `0x446400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44404b` | No | No |  |
| `FUN_005fb0a0` | `—` | `0x5fb0a0` | `0x44406d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x44408b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4440a9` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x4440bc` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4440da` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x4440ed` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44410b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x44411d` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44413b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x44414e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44416c` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x44417f` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44419d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x4441af` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4441cd` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x4441e0` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4441fe` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x444211` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44422f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x444241` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x44425f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x444272` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x444290` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x4442a3` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4442c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446411` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
