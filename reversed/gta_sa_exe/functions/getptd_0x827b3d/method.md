# Function: `__getptd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827b3d` |
| **Signature** | `_ptiddata __getptd(void)` |
| **Return Type** | `typedef _ptiddata _tiddata *` |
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
 __getptd

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x827b3d\n0x827b57"]
    BB1["Block 1\n0x827b59\n0x827b6b"]
    BB2["Block 2\n0x827b6d\n0x827b7c"]
    BB3["Block 3\n0x827b9a\n0x827ba1"]
    BB4["Block 4\n0x827b7e\n0x827b98"]
    BB5["Block 5\n0x827ba2\n0x827bad"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827b3d | 0x827b57 | 0 | 2 |
| 1 | 0x827b59 | 0x827b6b | 1 | 2 |
| 2 | 0x827b6d | 0x827b7c | 1 | 2 |
| 3 | 0x827b9a | 0x827ba1 | 2 | 1 |
| 4 | 0x827b7e | 0x827b98 | 1 | 1 |
| 5 | 0x827ba2 | 0x827bad | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
| `DVar2` | local | 1 |
| `dwErrCode` | local | 1 |
| `lpTlsValue` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x8581e0, 8) |
| call_arg | callee: (ram, 0x824416, 8) |
| call_arg | callee: (ram, 0x8581e4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x85809c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __getptd["__getptd"]
    _wctomb_caller["_wctomb"]
    _wctomb_caller --> __getptd
    _raise_caller["_raise"]
    _raise_caller --> __getptd
    FUN_00823a0e_caller["FUN_00823a0e"]
    FUN_00823a0e_caller --> __getptd
    __mbsnbicoll_caller["__mbsnbicoll"]
    __mbsnbicoll_caller --> __getptd
    __Strftime_caller["__Strftime"]
    __Strftime_caller --> __getptd
    __mbctoupper_caller["__mbctoupper"]
    __mbctoupper_caller --> __getptd
    _FindAndUnlinkFrame_caller["_FindAndUnlinkFrame"]
    _FindAndUnlinkFrame_caller --> __getptd
    FUN_008216ff_caller["FUN_008216ff"]
    FUN_008216ff_caller --> __getptd
    FUN_0082244b_caller["FUN_0082244b"]
    FUN_0082244b_caller --> __getptd
    __dosmaperr_caller["__dosmaperr"]
    __dosmaperr_caller --> __getptd
    _atol_caller["_atol"]
    _atol_caller --> __getptd
    _isalpha_caller["_isalpha"]
    _isalpha_caller --> __getptd
    __mbschr_caller["__mbschr"]
    __mbschr_caller --> __getptd
    FUN_00825d50_caller["FUN_00825d50"]
    FUN_00825d50_caller --> __getptd
    _rand_caller["_rand"]
    _rand_caller --> __getptd
    FUN_00821b11_caller["FUN_00821b11"]
    FUN_00821b11_caller --> __getptd
    FUN_0082524d_caller["FUN_0082524d"]
    FUN_0082524d_caller --> __getptd
    None_callee[""]
    __getptd -->|"call"| None_callee
    None_callee[""]
    __getptd -->|"call"| None_callee
    _calloc_callee["_calloc"]
    __getptd -->|"call"| _calloc_callee
    None_callee[""]
    __getptd -->|"call"| None_callee
    None_callee[""]
    __getptd -->|"call"| None_callee
    __amsg_exit_callee["__amsg_exit"]
    __getptd -->|"call"| __amsg_exit_callee
    None_callee[""]
    __getptd -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_wctomb` | `—` | `0x83353c` |
| `_raise` | `—` | `0x82eb9c` |
| `FUN_00823a0e` | `—` | `0x823a0e` |
| `__mbsnbicoll` | `—` | `0x82c39e` |
| `__Strftime` | `—` | `0x82f821` |
| `__mbctoupper` | `—` | `0x8370d0` |
| `_FindAndUnlinkFrame` | `—` | `0x821748` |
| `FUN_008216ff` | `—` | `0x8216ff` |
| `FUN_0082244b` | `—` | `0x82244b` |
| `__dosmaperr` | `—` | `0x82b193` |
| `_atol` | `—` | `0x822506` |
| `_isalpha` | `—` | `0x8226d6` |
| `__mbschr` | `—` | `0x836697` |
| `FUN_00825d50` | `—` | `0x825d50` |
| `_rand` | `—` | `0x821b1e` |
| `FUN_00821b11` | `—` | `0x821b11` |
| `FUN_0082524d` | `—` | `0x82524d` |
| `FUN_0082b181` | `—` | `0x82b181` |
| `__stricmp` | `—` | `0x8229b6` |
| `_isxdigit` | `—` | `0x8227c3` |
| `FUN_0082704d` | `—` | `0x82704d` |
| `_isprint` | `—` | `0x8228b5` |
| `FUN_008273fb` | `—` | `0x8273fb` |
| `FUN_008272b8` | `—` | `0x8272b8` |
| `FUN_008275db` | `—` | `0x8275db` |
| `_mbtowc` | `—` | `0x8338ce` |
| `terminate` | `—` | `0x827a92` |
| `FUN_0082780e` | `—` | `0x82780e` |
| `FUN_0083312f` | `—` | `0x83312f` |
| `_isalnum` | `—` | `0x822876` |
| `FUN_0082774e` | `—` | `0x82774e` |
| `FUN_008217e5` | `—` | `0x8217e5` |
| `_gmtime` | `—` | `0x835ca8` |
| `__strnicmp` | `—` | `0x835ac7` |
| `_isspace` | `—` | `0x822802` |
| `FUN_00821727` | `—` | `0x821727` |
| `FUN_0082b18a` | `—` | `0x82b18a` |
| `_isdigit` | `—` | `0x822789` |
| `FUN_00836c58` | `—` | `0x836c58` |
| `__XcptFilter` | `—` | `0x82d726` |
| `___FrameUnwindToState` | `—` | `0x826f9a` |
| `FUN_00836fba` | `—` | `0x836fba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858094` | `—` | `0x858094` | `0x827b3f` | No | No |  |
| `0x8581e0` | `—` | `0x8581e0` | `0x827b4d` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x827b60` | No | No |  |
| `0x8581e4` | `—` | `0x8581e4` | `0x827b74` | No | No |  |
| `0x8581e8` | `—` | `0x8581e8` | `0x827b8c` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x827b9c` | No | No |  |
| `0x85809c` | `—` | `0x85809c` | `0x827ba3` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b181` | FUN_0082b181 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8229bb` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82524e` | FUN_0082524d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822508` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821b1e` | _rand | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823a0e` | FUN_00823a0e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b18a` | FUN_0082b18a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b194` | __dosmaperr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b1bb` | __dosmaperr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b1c9` | __dosmaperr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b1ea` | __dosmaperr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b1f8` | __dosmaperr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822462` | FUN_0082244b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822789` | _isdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8227c3` | _isxdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822802` | _isspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8338ce` | _mbtowc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8370d5` | __mbctoupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833147` | FUN_0083312f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83353c` | _wctomb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821b11` | FUN_00821b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835acc` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836c69` | FUN_00836c58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827a9e` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827aad` | terminate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ebfe` | _raise | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836fcb` | FUN_00836fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c3a1` | __mbsnbicoll | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83669a` | __mbschr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8228b5` | _isprint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8226d6` | _isalpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822876` | _isalnum | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825d50` | FUN_00825d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826faf` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82704d` | FUN_0082704d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82705b` | FUN_0082704d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82785b` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82786a` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827875` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8272ea` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8272f5` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827300` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827308` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82170a` | FUN_008216ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821718` | FUN_008216ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82740a` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827415` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821727` | FUN_00821727 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821749` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82175a` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82176a` | _FindAndUnlinkFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827763` | FUN_0082774e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82185a` | FUN_008217e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827627` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827638` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827686` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8276c5` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8276d3` | FUN_008275db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d72d` | __XcptFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f824` | __Strftime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835cb3` | _gmtime | — | UNCONDITIONAL_CALL | Yes | Yes |
