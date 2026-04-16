# Function: `__ld12cvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fe87` |
| **Signature** | `undefined __ld12cvt(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ld12cvt

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x146fe87\n0x146fed0"]
    BB1["Block 1\n0x146fef0\n0x146ff0a"]
    BB2["Block 2\n0x146ff0c\n0x146ff0c"]
    BB3["Block 3\n0x146ff0d\n0x146ff17"]
    BB4["Block 4\n0x146ff23\n0x146ff25"]
    BB5["Block 5\n0x146ff63\n0x146ff68"]
    BB6["Block 6\n0x146ff6a\n0x146ff89"]
    BB7["Block 7\n0x146ff8b\n0x146ff9e"]
    BB8["Block 8\n0x146ff27\n0x146ff5c"]
    BB9["Block 9\n0x146ff19\n0x146ff21"]
    BB10["Block 10\n0x146fed2\n0x146fedc"]
    BB11["Block 11\n0x146ff9f\n0x146ff9f"]
    BB12["Block 12\n0x146fee2\n0x146fee7"]
    BB13["Block 13\n0x146fee8\n0x146feeb"]
    BB14["Block 14\n0x146ffa1\n0x146ffc1"]
    BB15["Block 15\n0x146ffd0\n0x146ffd3"]
    BB16["Block 16\n0x146ffd5\n0x146ffd8"]
    BB17["Block 17\n0x146ffc3\n0x146ffce"]
    BB18["Block 18\n0x146ffda\n0x146ffde"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146fe87 | 0x146fed0 | 0 | 2 |
| 1 | 0x146fef0 | 0x146ff0a | 1 | 2 |
| 2 | 0x146ff0c | 0x146ff0c | 1 | 1 |
| 3 | 0x146ff0d | 0x146ff17 | 2 | 2 |
| 4 | 0x146ff23 | 0x146ff25 | 1 | 2 |
| 5 | 0x146ff63 | 0x146ff68 | 1 | 2 |
| 6 | 0x146ff6a | 0x146ff89 | 1 | 1 |
| 7 | 0x146ff8b | 0x146ff9e | 1 | 1 |
| 8 | 0x146ff27 | 0x146ff5c | 1 | 1 |
| 9 | 0x146ff19 | 0x146ff21 | 1 | 1 |
| 10 | 0x146fed2 | 0x146fedc | 1 | 2 |
| 11 | 0x146ff9f | 0x146ff9f | 2 | 1 |
| 12 | 0x146fee2 | 0x146fee7 | 1 | 1 |
| 13 | 0x146fee8 | 0x146feeb | 3 | 1 |
| 14 | 0x146ffa1 | 0x146ffc1 | 3 | 2 |
| 15 | 0x146ffd0 | 0x146ffd3 | 1 | 2 |
| 16 | 0x146ffd5 | 0x146ffd8 | 1 | 1 |
| 17 | 0x146ffc3 | 0x146ffce | 1 | 1 |
| 18 | 0x146ffda | 0x146ffde | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 11 |
| `iVar2` | local | 3 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 18 |
| `uStack_c` | local | 16 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | uint * |
| parameter | param_1 | ushort * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146fdf3, 8) |
| call_arg | callee: (ram, 0x146fdd8, 8) |
| call_arg | callee: (ram, 0x146fd66, 8) |
| call_arg | callee: (ram, 0x146fdd8, 8) |
| call_arg | callee: (ram, 0x146fe0c, 8) |
| call_arg | callee: (ram, 0x146fd66, 8) |
| call_arg | callee: (ram, 0x146fe0c, 8) |
| call_arg | callee: (ram, 0x146fe0c, 8) |
| call_arg | callee: (ram, 0x146fe0c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ld12cvt["__ld12cvt"]
    FID_conflict___ld12tod_caller["FID_conflict:__ld12tod"]
    FID_conflict___ld12tod_caller --> __ld12cvt
    FID_conflict___ld12tod_caller["FID_conflict:__ld12tod"]
    FID_conflict___ld12tod_caller --> __ld12cvt
    __IsZeroMan_callee["__IsZeroMan"]
    __ld12cvt -->|"call"| __IsZeroMan_callee
    __CopyMan_callee["__CopyMan"]
    __ld12cvt -->|"call"| __CopyMan_callee
    __RoundMan_callee["__RoundMan"]
    __ld12cvt -->|"call"| __RoundMan_callee
    __CopyMan_callee["__CopyMan"]
    __ld12cvt -->|"call"| __CopyMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __RoundMan_callee["__RoundMan"]
    __ld12cvt -->|"call"| __RoundMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:__ld12tod` | `—` | `0x146fff5` |
| `FID_conflict:__ld12tod` | `—` | `0x146ffdf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__IsZeroMan` | `—` | `0x146fdf3` | `0x146fed4` | No | No |  |
| `__CopyMan` | `—` | `0x146fdd8` | `0x146fef4` | No | No |  |
| `__RoundMan` | `—` | `0x146fd66` | `0x146ff00` | No | No |  |
| `__CopyMan` | `—` | `0x146fdd8` | `0x146ff33` | No | No |  |
| `__ShrMan` | `—` | `0x146fe0c` | `0x146ff3d` | No | No |  |
| `__RoundMan` | `—` | `0x146fd66` | `0x146ff49` | No | No |  |
| `__ShrMan` | `—` | `0x146fe0c` | `0x146ff57` | No | No |  |
| `__ShrMan` | `—` | `0x146fe0c` | `0x146ff7a` | No | No |  |
| `__ShrMan` | `—` | `0x146fe0c` | `0x146ff98` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ffec` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470002` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
