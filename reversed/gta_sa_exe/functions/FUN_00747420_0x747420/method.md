# Function: `FUN_00747420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747420` |
| **Signature** | `undefined FUN_00747420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x747420\n0x74749f"]
    BB1["Block 1\n0x7474ad\n0x7474af"]
    BB2["Block 2\n0x7474a1\n0x7474ab"]
    BB3["Block 3\n0x7474b2\n0x7474e5"]
    BB4["Block 4\n0x74751a\n0x74751d"]
    BB5["Block 5\n0x74751f\n0x747525"]
    BB6["Block 6\n0x747527\n0x747527"]
    BB7["Block 7\n0x747529\n0x74752c"]
    BB8["Block 8\n0x747536\n0x747536"]
    BB9["Block 9\n0x74752e\n0x747534"]
    BB10["Block 10\n0x7474e7\n0x7474ed"]
    BB11["Block 11\n0x7474fb\n0x7474fe"]
    BB12["Block 12\n0x74750c\n0x74750c"]
    BB13["Block 13\n0x74750e\n0x747518"]
    BB14["Block 14\n0x747500\n0x74750a"]
    BB15["Block 15\n0x7474ef\n0x7474f9"]
    BB16["Block 16\n0x747540\n0x74755a"]
    BB17["Block 17\n0x74755c\n0x74758e"]
    BB18["Block 18\n0x74758f\n0x747594"]
    BB19["Block 19\n0x747596\n0x7475c8"]
    BB20["Block 20\n0x7475c9\n0x747614"]
    BB21["Block 21\n0x747616\n0x747644"]
    BB22["Block 22\n0x747645\n0x747658"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747420 | 0x74749f | 0 | 2 |
| 1 | 0x7474ad | 0x7474af | 1 | 1 |
| 2 | 0x7474a1 | 0x7474ab | 1 | 1 |
| 3 | 0x7474b2 | 0x7474e5 | 2 | 2 |
| 4 | 0x74751a | 0x74751d | 1 | 2 |
| 5 | 0x74751f | 0x747525 | 1 | 2 |
| 6 | 0x747527 | 0x747527 | 1 | 2 |
| 7 | 0x747529 | 0x74752c | 1 | 2 |
| 8 | 0x747536 | 0x747536 | 2 | 1 |
| 9 | 0x74752e | 0x747534 | 2 | 1 |
| 10 | 0x7474e7 | 0x7474ed | 1 | 2 |
| 11 | 0x7474fb | 0x7474fe | 1 | 2 |
| 12 | 0x74750c | 0x74750c | 1 | 2 |
| 13 | 0x74750e | 0x747518 | 1 | 1 |
| 14 | 0x747500 | 0x74750a | 1 | 1 |
| 15 | 0x7474ef | 0x7474f9 | 1 | 1 |
| 16 | 0x747540 | 0x74755a | 7 | 2 |
| 17 | 0x74755c | 0x74758e | 1 | 0 |
| 18 | 0x74758f | 0x747594 | 1 | 2 |
| 19 | 0x747596 | 0x7475c8 | 1 | 0 |
| 20 | 0x7475c9 | 0x747614 | 1 | 2 |
| 21 | 0x747616 | 0x747644 | 1 | 0 |
| 22 | 0x747645 | 0x747658 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UVar3` | local | 6 |
| `_Stack_28` | local | 9 |
| `_Stack_bc` | local | 17 |
| `iVar5` | local | 3 |
| `pCVar4` | local | 3 |
| `pcVar6` | local | 6 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 19 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5386f0, 8) |
| call_arg | callee: (ram, 0x744fb0, 8) |
| call_arg | callee: (ram, 0x619040, 8) |
| call_arg | callee: (ram, 0x7465b0, 8) |
| call_arg | callee: (const, 0x2e, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| call_arg | callee: (ram, 0x858144, 8) |
| call_arg | callee: (ram, 0x57c8f0, 8) |
| call_arg | callee: (ram, 0x745650, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x8582f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x8582f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858140, 8) |
| call_arg | callee: (ram, 0x7455e0, 8) |
| call_arg | callee: (ram, 0x745840, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x8582f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x69ff20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00747420["FUN_00747420"]
    FUN_00619600_caller["FUN_00619600"]
    FUN_00619600_caller --> FUN_00747420
    FUN_005386f0_callee["FUN_005386f0"]
    FUN_00747420 -->|"call"| FUN_005386f0_callee
    FUN_00744fb0_callee["FUN_00744fb0"]
    FUN_00747420 -->|"call"| FUN_00744fb0_callee
    FUN_00619040_callee["FUN_00619040"]
    FUN_00747420 -->|"call"| FUN_00619040_callee
    FUN_007465b0_callee["FUN_007465b0"]
    FUN_00747420 -->|"call"| FUN_007465b0_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    FUN_0057c8f0_callee["FUN_0057c8f0"]
    FUN_00747420 -->|"call"| FUN_0057c8f0_callee
    FUN_00745650_callee["FUN_00745650"]
    FUN_00747420 -->|"call"| FUN_00745650_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00747420 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00747420 -->|"call"| FUN_006a0050_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00747420 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00747420 -->|"call"| FUN_006a0050_callee
    None_callee[""]
    FUN_00747420 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619600` | `—` | `0x619600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005386f0` | `—` | `0x5386f0` | `0x74746b` | No | No |  |
| `FUN_00744fb0` | `—` | `0x744fb0` | `0x747470` | No | No |  |
| `FUN_00619040` | `—` | `0x619040` | `0x747476` | No | No |  |
| `FUN_007465b0` | `—` | `0x7465b0` | `0x74747e` | No | No |  |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x74748e` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x747498` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x7474a6` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x7474b4` | No | No |  |
| `0x858144` | `—` | `0x858144` | `0x7474d3` | No | No |  |
| `FUN_0057c8f0` | `—` | `0x57c8f0` | `0x747545` | No | No |  |
| `FUN_00745650` | `—` | `0x745650` | `0x74754a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x747567` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x747577` | No | No |  |
| `0x8582f4` | `—` | `0x8582f4` | `0x74757e` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x7475a1` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x7475b1` | No | No |  |
| `0x8582f4` | `—` | `0x8582f4` | `0x7475b8` | No | No |  |
| `0x858140` | `—` | `0x858140` | `0x7475cd` | No | No |  |
| `FUN_007455e0` | `—` | `0x7455e0` | `0x747600` | No | No |  |
| `FUN_00745840` | `—` | `0x745840` | `0x747608` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x74761d` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x74762d` | No | No |  |
| `0x8582f4` | `—` | `0x8582f4` | `0x747634` | No | No |  |
| `FUN_0069ff20` | `—` | `0x69ff20` | `0x747646` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619666` | FUN_00619600 | — | UNCONDITIONAL_CALL | Yes | Yes |
