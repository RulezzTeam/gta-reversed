# Function: `FUN_014646ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14646ac` |
| **Signature** | `undefined FUN_014646ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x14646ac\n0x14646e6"]
    BB1["Block 1\n0x14646e8\n0x1464838"]
    BB2["Block 2\n0x14646ef\n0x146470a"]
    BB3["Block 3\n0x146470c\n0x1464716"]
    BB4["Block 4\n0x146473c\n0x1464838"]
    BB5["Block 5\n0x1464718\n0x1464731"]
    BB6["Block 6\n0x1464733\n0x1464838"]
    BB7["Block 7\n0x1464743\n0x1464758"]
    BB8["Block 8\n0x1464761\n0x1464769"]
    BB9["Block 9\n0x1464772\n0x1464785"]
    BB10["Block 10\n0x146478e\n0x14647a7"]
    BB11["Block 11\n0x14647b0\n0x14647d4"]
    BB12["Block 12\n0x14647da\n0x14647e8"]
    BB13["Block 13\n0x14647f3\n0x14647fb"]
    BB14["Block 14\n0x14647fd\n0x1464813"]
    BB15["Block 15\n0x1464815\n0x146481c"]
    BB16["Block 16\n0x14647ea\n0x146481e"]
    BB17["Block 17\n0x1464820\n0x1464832"]
    BB18["Block 18\n0x14647d6\n0x14647d8"]
    BB19["Block 19\n0x14647a9\n0x14647ab"]
    BB20["Block 20\n0x1464787\n0x1464789"]
    BB21["Block 21\n0x146476b\n0x146476d"]
    BB22["Block 22\n0x146475a\n0x146475c"]
    BB23["Block 23\n0x1464835\n0x1464838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14646ac | 0x14646e6 | 0 | 2 |
| 1 | 0x14646e8 | 0x1464838 | 1 | 0 |
| 2 | 0x14646ef | 0x146470a | 1 | 2 |
| 3 | 0x146470c | 0x1464716 | 1 | 2 |
| 4 | 0x146473c | 0x1464838 | 1 | 0 |
| 5 | 0x1464718 | 0x1464731 | 1 | 2 |
| 6 | 0x1464733 | 0x1464838 | 1 | 0 |
| 7 | 0x1464743 | 0x1464758 | 2 | 2 |
| 8 | 0x1464761 | 0x1464769 | 1 | 2 |
| 9 | 0x1464772 | 0x1464785 | 1 | 2 |
| 10 | 0x146478e | 0x14647a7 | 1 | 2 |
| 11 | 0x14647b0 | 0x14647d4 | 1 | 2 |
| 12 | 0x14647da | 0x14647e8 | 1 | 1 |
| 13 | 0x14647f3 | 0x14647fb | 2 | 2 |
| 14 | 0x14647fd | 0x1464813 | 1 | 2 |
| 15 | 0x1464815 | 0x146481c | 1 | 1 |
| 16 | 0x14647ea | 0x146481e | 1 | 1 |
| 17 | 0x1464820 | 0x1464832 | 2 | 1 |
| 18 | 0x14647d6 | 0x14647d8 | 1 | 1 |
| 19 | 0x14647a9 | 0x14647ab | 1 | 1 |
| 20 | 0x1464787 | 0x1464789 | 1 | 1 |
| 21 | 0x146476b | 0x146476d | 1 | 1 |
| 22 | 0x146475a | 0x146475c | 1 | 1 |
| 23 | 0x1464835 | 0x1464838 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `param_1` | param | 1 |
| `puStack_8` | local | 19 |
| `puVar2` | local | 6 |
| `sStack_10` | local | 11 |
| `uStack_13` | local | 18 |
| `uStack_14` | local | 18 |
| `uStack_15` | local | 18 |
| `uStack_16` | local | 18 |
| `uStack_17` | local | 18 |
| `uStack_18` | local | 18 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 20 |
| `uStack_24` | local | 13 |
| `uStack_28` | local | 16 |
| `uStack_c` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146464c, 8) |
| call_arg | callee: (ram, 0x1464c4c, 8) |
| call_arg | callee: (ram, 0x146505c, 8) |
| call_arg | callee: (ram, 0x1464d1c, 8) |
| call_arg | callee: (ram, 0x146490c, 8) |
| call_arg | callee: (ram, 0x146512c, 8) |
| call_arg | callee: (ram, 0x14651fc, 8) |
| call_arg | callee: (ram, 0x1464d1c, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x14651fc, 8) |
| call_arg | callee: (ram, 0x14652cc, 8) |
| call_arg | callee: (ram, 0x146539c, 8) |
| call_arg | callee: (ram, 0x146483c, 8) |
| call_arg | callee: (ram, 0x146546c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014646ac["FUN_014646ac"]
    FUN_014585ac_caller["FUN_014585ac"]
    FUN_014585ac_caller --> FUN_014646ac
    FUN_0146464c_callee["FUN_0146464c"]
    FUN_014646ac -->|"call"| FUN_0146464c_callee
    thunk_FUN_01464c64_callee["thunk_FUN_01464c64"]
    FUN_014646ac -->|"call"| thunk_FUN_01464c64_callee
    thunk_FUN_01465074_callee["thunk_FUN_01465074"]
    FUN_014646ac -->|"call"| thunk_FUN_01465074_callee
    thunk_FUN_01464d34_callee["thunk_FUN_01464d34"]
    FUN_014646ac -->|"call"| thunk_FUN_01464d34_callee
    thunk_FUN_01464924_callee["thunk_FUN_01464924"]
    FUN_014646ac -->|"call"| thunk_FUN_01464924_callee
    thunk_FUN_01465144_callee["thunk_FUN_01465144"]
    FUN_014646ac -->|"call"| thunk_FUN_01465144_callee
    thunk_FUN_01465214_callee["thunk_FUN_01465214"]
    FUN_014646ac -->|"call"| thunk_FUN_01465214_callee
    thunk_FUN_01464d34_callee["thunk_FUN_01464d34"]
    FUN_014646ac -->|"call"| thunk_FUN_01464d34_callee
    _malloc_callee["_malloc"]
    FUN_014646ac -->|"call"| _malloc_callee
    thunk_FUN_01465214_callee["thunk_FUN_01465214"]
    FUN_014646ac -->|"call"| thunk_FUN_01465214_callee
    thunk_FUN_014652e4_callee["thunk_FUN_014652e4"]
    FUN_014646ac -->|"call"| thunk_FUN_014652e4_callee
    thunk_FUN_014653b4_callee["thunk_FUN_014653b4"]
    FUN_014646ac -->|"call"| thunk_FUN_014653b4_callee
    thunk_FUN_01464854_callee["thunk_FUN_01464854"]
    FUN_014646ac -->|"call"| thunk_FUN_01464854_callee
    thunk_FUN_01465484_callee["thunk_FUN_01465484"]
    FUN_014646ac -->|"call"| thunk_FUN_01465484_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014585ac` | `—` | `0x14585ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146464c` | `—` | `0x146464c` | `0x14646dc` | No | No |  |
| `thunk_FUN_01464c64` | `—` | `0x1464c4c` | `0x14646ef` | No | Yes | FUN_01464c64 |
| `thunk_FUN_01465074` | `—` | `0x146505c` | `0x1464703` | No | Yes | FUN_01465074 |
| `thunk_FUN_01464d34` | `—` | `0x1464d1c` | `0x146470c` | No | Yes | FUN_01464d34 |
| `thunk_FUN_01464924` | `—` | `0x146490c` | `0x1464718` | No | Yes | FUN_01464924 |
| `thunk_FUN_01465144` | `—` | `0x146512c` | `0x146472a` | No | Yes | FUN_01465144 |
| `thunk_FUN_01465214` | `—` | `0x14651fc` | `0x1464751` | No | Yes | FUN_01465214 |
| `thunk_FUN_01464d34` | `—` | `0x1464d1c` | `0x1464761` | No | Yes | FUN_01464d34 |
| `_malloc` | `—` | `0x1469bb8` | `0x1464776` | No | No |  |
| `thunk_FUN_01465214` | `—` | `0x14651fc` | `0x14647a0` | No | Yes | FUN_01465214 |
| `thunk_FUN_014652e4` | `—` | `0x14652cc` | `0x14647cd` | No | Yes | FUN_014652e4 |
| `thunk_FUN_014653b4` | `—` | `0x146539c` | `0x146480c` | No | Yes | FUN_014653b4 |
| `thunk_FUN_01464854` | `—` | `0x146483c` | `0x1464824` | No | Yes | FUN_01464854 |
| `thunk_FUN_01465484` | `—` | `0x146546c` | `0x146482d` | No | Yes | FUN_01465484 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14586ec` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
