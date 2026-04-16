# Function: `FUN_0057dde0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57dde0` |
| **Signature** | `undefined FUN_0057dde0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x57dde0\n0x57de11"]
    BB1["Block 1\n0x57de1a\n0x57de1a"]
    BB2["Block 2\n0x57de13\n0x57de18"]
    BB3["Block 3\n0x57de1f\n0x57de3c"]
    BB4["Block 4\n0x57de42\n0x57dfcc"]
    BB5["Block 5\n0x57dfd0\n0x57dfff"]
    BB6["Block 6\n0x57e045\n0x57e047"]
    BB7["Block 7\n0x57e03c\n0x57e043"]
    BB8["Block 8\n0x57e033\n0x57e03a"]
    BB9["Block 9\n0x57e02a\n0x57e031"]
    BB10["Block 10\n0x57e021\n0x57e028"]
    BB11["Block 11\n0x57e018\n0x57e01f"]
    BB12["Block 12\n0x57e00f\n0x57e016"]
    BB13["Block 13\n0x57e006\n0x57e00d"]
    BB14["Block 14\n0x57e04c\n0x57e068"]
    BB15["Block 15\n0x57e06b\n0x57e07d"]
    BB16["Block 16\n0x57e083\n0x57e0a3"]
    BB17["Block 17\n0x57e0a5\n0x57e0b0"]
    BB18["Block 18\n0x57e0b3\n0x57e0c5"]
    BB19["Block 19\n0x57e0d8\n0x57e0e3"]
    BB20["Block 20\n0x57e0c7\n0x57e0d6"]
    BB21["Block 21\n0x57e0e6\n0x57e10a"]
    BB22["Block 22\n0x57e10c\n0x57e134"]
    BB23["Block 23\n0x57e136\n0x57e138"]
    BB24["Block 24\n0x57e13e\n0x57e14f"]
    BB25["Block 25\n0x57e152\n0x57e155"]
    BB26["Block 26\n0x57e155\n0x57e155"]
    BB27["Block 27\n0x57e160\n0x57e163"]
    BB28["Block 28\n0x57e165\n0x57e165"]
    BB29["Block 29\n0x57e168\n0x57e16e"]
    BB30["Block 30\n0x57e170\n0x57e182"]
    BB31["Block 31\n0x57e18c\n0x57e19d"]
    BB32["Block 32\n0x57e1a3\n0x57e1ef"]
    BB33["Block 33\n0x57e1f2\n0x57e21a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB15
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB26
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB16
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB5
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57dde0 | 0x57de11 | 0 | 2 |
| 1 | 0x57de1a | 0x57de1a | 1 | 1 |
| 2 | 0x57de13 | 0x57de18 | 1 | 1 |
| 3 | 0x57de1f | 0x57de3c | 2 | 2 |
| 4 | 0x57de42 | 0x57dfcc | 1 | 1 |
| 5 | 0x57dfd0 | 0x57dfff | 2 | 9 |
| 6 | 0x57e045 | 0x57e047 | 1 | 1 |
| 7 | 0x57e03c | 0x57e043 | 1 | 1 |
| 8 | 0x57e033 | 0x57e03a | 1 | 1 |
| 9 | 0x57e02a | 0x57e031 | 1 | 1 |
| 10 | 0x57e021 | 0x57e028 | 1 | 1 |
| 11 | 0x57e018 | 0x57e01f | 1 | 1 |
| 12 | 0x57e00f | 0x57e016 | 1 | 1 |
| 13 | 0x57e006 | 0x57e00d | 1 | 1 |
| 14 | 0x57e04c | 0x57e068 | 8 | 1 |
| 15 | 0x57e06b | 0x57e07d | 2 | 2 |
| 16 | 0x57e083 | 0x57e0a3 | 2 | 2 |
| 17 | 0x57e0a5 | 0x57e0b0 | 1 | 1 |
| 18 | 0x57e0b3 | 0x57e0c5 | 2 | 2 |
| 19 | 0x57e0d8 | 0x57e0e3 | 1 | 1 |
| 20 | 0x57e0c7 | 0x57e0d6 | 1 | 1 |
| 21 | 0x57e0e6 | 0x57e10a | 2 | 2 |
| 22 | 0x57e10c | 0x57e134 | 1 | 2 |
| 23 | 0x57e136 | 0x57e138 | 1 | 1 |
| 24 | 0x57e13e | 0x57e14f | 2 | 1 |
| 25 | 0x57e152 | 0x57e155 | 2 | 1 |
| 26 | 0x57e155 | 0x57e155 | 2 | 2 |
| 27 | 0x57e160 | 0x57e163 | 1 | 2 |
| 28 | 0x57e165 | 0x57e165 | 1 | 1 |
| 29 | 0x57e168 | 0x57e16e | 2 | 1 |
| 30 | 0x57e170 | 0x57e182 | 1 | 2 |
| 31 | 0x57e18c | 0x57e19d | 2 | 2 |
| 32 | 0x57e1a3 | 0x57e1ef | 1 | 1 |
| 33 | 0x57e1f2 | 0x57e21a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bVar4` | local | 3 |
| `cVar2` | local | 3 |
| `fVar3` | local | 3 |
| `iStack_1c` | local | 71 |
| `iStack_24` | local | 40 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 3 |
| `lStack_20` | local | 74 |
| `pcVar1` | local | 1 |
| `pcVar11` | local | 7 |
| `uVar10` | local | 9 |
| `uVar5` | local | 9 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x823a8e, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x8232d8, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x836fba, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x836fba, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |
| call_arg | callee: (ram, 0x823a30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057dde0["FUN_0057dde0"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_0057dde0
    FUN_00538860_callee["FUN_00538860"]
    FUN_0057dde0 -->|"call"| FUN_00538860_callee
    FUN_00823a8e_callee["FUN_00823a8e"]
    FUN_0057dde0 -->|"call"| FUN_00823a8e_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057dde0 -->|"call"| FUN_006a0050_callee
    FUN_008232d8_callee["FUN_008232d8"]
    FUN_0057dde0 -->|"call"| FUN_008232d8_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057dde0 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_0057dde0 -->|"call"| FUN_0069f7e0_callee
    FUN_00836fba_callee["FUN_00836fba"]
    FUN_0057dde0 -->|"call"| FUN_00836fba_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
    _fwprintf_callee["_fwprintf"]
    FUN_0057dde0 -->|"call"| _fwprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x57ddf3` | No | No |  |
| `FUN_00823a8e` | `—` | `0x823a8e` | `0x57ddfd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57de1f` | No | No |  |
| `FUN_008232d8` | `—` | `0x8232d8` | `0x57de30` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de48` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de53` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de5e` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de69` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de74` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de7f` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de8a` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57de95` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57dea9` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57deaf` | No | No |  |
| `FUN_00836fba` | `—` | `0x836fba` | `0x57deb5` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57dec1` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57decc` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57ded7` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57dee2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57def6` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57defc` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df08` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57df1c` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57df22` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df33` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57df3b` | No | No |  |
| `FUN_00836fba` | `—` | `0x836fba` | `0x57df41` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df4d` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df58` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df63` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57df77` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57df7d` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57df89` | No | No |  |
| `FUN_0055a210` | `—` | `0x55a210` | `0x57df8e` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x57df99` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57dfa5` | No | No |  |
| `FUN_00559080` | `—` | `0x559080` | `0x57dfac` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57dfb9` | No | No |  |
| `thunk_FUN_0040211f` | `—` | `0x55a780` | `0x57dfda` | No | Yes | FUN_0040211f |
| `_fwprintf` | `—` | `0x823a30` | `0x57dfe7` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57dff2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57e051` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57e057` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e063` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e071` | No | No |  |
| `thunk_FUN_0040211f` | `—` | `0x55a780` | `0x57e089` | No | Yes | FUN_0040211f |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57e095` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e0ab` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e0b9` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e0ce` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e0de` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e0ec` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x57e0f8` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x57e10d` | No | Yes | _atol |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x57e14a` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e177` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1a9` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1b4` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1bf` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1ca` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1d5` | No | No |  |
| `_fwprintf` | `—` | `0x823a30` | `0x57e1e0` | No | No |  |
| `_fclose` | `—` | `0x82318b` | `0x57e1e6` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x57e1f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578d49` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
