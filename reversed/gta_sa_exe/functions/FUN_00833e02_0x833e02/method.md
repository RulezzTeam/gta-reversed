# Function: `FUN_00833e02`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833e02` |
| **Signature** | `undefined FUN_00833e02(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x833e02\n0x833e12"]
    BB1["Block 1\n0x833e18\n0x833e2d"]
    BB2["Block 2\n0x833e32\n0x833e36"]
    BB3["Block 3\n0x833ee9\n0x833ef7"]
    BB4["Block 4\n0x833ef9\n0x833f0f"]
    BB5["Block 5\n0x833f27\n0x833f29"]
    BB6["Block 6\n0x833f11\n0x833f25"]
    BB7["Block 7\n0x833f2b\n0x833f39"]
    BB8["Block 8\n0x833ea2\n0x833ea4"]
    BB9["Block 9\n0x833e44\n0x833e48"]
    BB10["Block 10\n0x833e4a\n0x833e4e"]
    BB11["Block 11\n0x833e50\n0x833e5c"]
    BB12["Block 12\n0x833e5e\n0x833e70"]
    BB13["Block 13\n0x833edf\n0x833ee7"]
    BB14["Block 14\n0x833f3b\n0x833f3b"]
    BB15["Block 15\n0x833e72\n0x833e72"]
    BB16["Block 16\n0x833e75\n0x833e7c"]
    BB17["Block 17\n0x833e7d\n0x833e8b"]
    BB18["Block 18\n0x833ea8\n0x833ebe"]
    BB19["Block 19\n0x833e8d\n0x833e94"]
    BB20["Block 20\n0x833e98\n0x833e9d"]
    BB21["Block 21\n0x833ec4\n0x833ed7"]
    BB22["Block 22\n0x833f3e\n0x833f48"]
    BB23["Block 23\n0x833f49\n0x833f4e"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB22
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB8
    BB21 -->|"branch false"| BB2
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833e02 | 0x833e12 | 0 | 2 |
| 1 | 0x833e18 | 0x833e2d | 1 | 1 |
| 2 | 0x833e32 | 0x833e36 | 2 | 2 |
| 3 | 0x833ee9 | 0x833ef7 | 1 | 2 |
| 4 | 0x833ef9 | 0x833f0f | 1 | 1 |
| 5 | 0x833f27 | 0x833f29 | 2 | 2 |
| 6 | 0x833f11 | 0x833f25 | 1 | 1 |
| 7 | 0x833f2b | 0x833f39 | 1 | 2 |
| 8 | 0x833ea2 | 0x833ea4 | 2 | 2 |
| 9 | 0x833e44 | 0x833e48 | 1 | 2 |
| 10 | 0x833e4a | 0x833e4e | 1 | 2 |
| 11 | 0x833e50 | 0x833e5c | 1 | 2 |
| 12 | 0x833e5e | 0x833e70 | 1 | 2 |
| 13 | 0x833edf | 0x833ee7 | 1 | 1 |
| 14 | 0x833f3b | 0x833f3b | 2 | 1 |
| 15 | 0x833e72 | 0x833e72 | 1 | 1 |
| 16 | 0x833e75 | 0x833e7c | 2 | 1 |
| 17 | 0x833e7d | 0x833e8b | 2 | 2 |
| 18 | 0x833ea8 | 0x833ebe | 1 | 2 |
| 19 | 0x833e8d | 0x833e94 | 1 | 1 |
| 20 | 0x833e98 | 0x833e9d | 2 | 1 |
| 21 | 0x833ec4 | 0x833ed7 | 2 | 2 |
| 22 | 0x833f3e | 0x833f48 | 5 | 1 |
| 23 | 0x833f49 | 0x833f4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 3 |
| `iVar4` | local | 8 |
| `piVar5` | local | 3 |
| `puVar1` | local | 6 |
| `puVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad3f, 8) |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x8580ec, 8) |
| call_arg | callee: (ram, 0x8580e8, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x10000140, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833e02["FUN_00833e02"]
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> FUN_00833e02
    FUN_00833f4f_caller["FUN_00833f4f"]
    FUN_00833f4f_caller --> FUN_00833e02
    FUN_0082ad3f_callee["FUN_0082ad3f"]
    FUN_00833e02 -->|"call"| FUN_0082ad3f_callee
    __lock_callee["__lock"]
    FUN_00833e02 -->|"call"| __lock_callee
    __lock_callee["__lock"]
    FUN_00833e02 -->|"call"| __lock_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_00833e02 -->|"call"| ___crtInitCritSecAndSpinCount_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00833e02 -->|"call"| FUN_0082ad12_callee
    None_callee[""]
    FUN_00833e02 -->|"call"| None_callee
    None_callee[""]
    FUN_00833e02 -->|"call"| None_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00833e02 -->|"call"| FUN_0082ad12_callee
    _malloc_callee["_malloc"]
    FUN_00833e02 -->|"call"| _malloc_callee
    FUN_00833d6d_callee["FUN_00833d6d"]
    FUN_00833e02 -->|"call"| FUN_00833d6d_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00833e02 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833ff8` | `—` | `0x833ff8` |
| `FUN_00833f4f` | `—` | `0x833f4f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad3f` | `—` | `0x82ad3f` | `0x833e0a` | No | No |  |
| `__lock` | `—` | `0x82adbe` | `0x833e1d` | No | No |  |
| `__lock` | `—` | `0x82adbe` | `0x833e52` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x833e67` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x833e77` | No | No |  |
| `0x8580ec` | `—` | `0x8580ec` | `0x833e81` | No | No |  |
| `0x8580e8` | `—` | `0x8580e8` | `0x833e8e` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x833ee1` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x833eef` | No | No |  |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x833f31` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x833f40` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83418c` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833fa2` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |
