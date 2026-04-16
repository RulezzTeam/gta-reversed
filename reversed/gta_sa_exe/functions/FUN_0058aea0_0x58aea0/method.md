# Function: `FUN_0058aea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58aea0` |
| **Signature** | `undefined FUN_0058aea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x58aea0\n0x58aeac"]
    BB1["Block 1\n0x58aeae\n0x58aec8"]
    BB2["Block 2\n0x58aec9\n0x58aedd"]
    BB3["Block 3\n0x58aedf\n0x58aee1"]
    BB4["Block 4\n0x58aefc\n0x58af21"]
    BB5["Block 5\n0x58af23\n0x58af25"]
    BB6["Block 6\n0x58af27\n0x58af27"]
    BB7["Block 7\n0x58aee3\n0x58aee3"]
    BB8["Block 8\n0x58aee5\n0x58aee8"]
    BB9["Block 9\n0x58aeea\n0x58aefa"]
    BB10["Block 10\n0x58af2d\n0x58af2f"]
    BB11["Block 11\n0x58af35\n0x58af37"]
    BB12["Block 12\n0x58b167\n0x58b16b"]
    BB13["Block 13\n0x58af3d\n0x58af46"]
    BB14["Block 14\n0x58afc2\n0x58afdf"]
    BB15["Block 15\n0x58afe1\n0x58aff1"]
    BB16["Block 16\n0x58af9b\n0x58afb8"]
    BB17["Block 17\n0x58afba\n0x58afc0"]
    BB18["Block 18\n0x58aff7\n0x58aff7"]
    BB19["Block 19\n0x58af4d\n0x58af83"]
    BB20["Block 20\n0x58af85\n0x58af99"]
    BB21["Block 21\n0x58affd\n0x58b013"]
    BB22["Block 22\n0x58b015\n0x58b026"]
    BB23["Block 23\n0x58b028\n0x58b02e"]
    BB24["Block 24\n0x58b038\n0x58b038"]
    BB25["Block 25\n0x58b040\n0x58b047"]
    BB26["Block 26\n0x58b04d\n0x58b114"]
    BB27["Block 27\n0x58b116\n0x58b15b"]
    BB28["Block 28\n0x58b15e\n0x58b164"]
    BB29["Block 29\n0x58b167\n0x58b16b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB29
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB25
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58aea0 | 0x58aeac | 0 | 2 |
| 1 | 0x58aeae | 0x58aec8 | 1 | 0 |
| 2 | 0x58aec9 | 0x58aedd | 1 | 2 |
| 3 | 0x58aedf | 0x58aee1 | 1 | 2 |
| 4 | 0x58aefc | 0x58af21 | 1 | 2 |
| 5 | 0x58af23 | 0x58af25 | 1 | 2 |
| 6 | 0x58af27 | 0x58af27 | 2 | 1 |
| 7 | 0x58aee3 | 0x58aee3 | 1 | 2 |
| 8 | 0x58aee5 | 0x58aee8 | 1 | 2 |
| 9 | 0x58aeea | 0x58aefa | 1 | 1 |
| 10 | 0x58af2d | 0x58af2f | 5 | 1 |
| 11 | 0x58af35 | 0x58af37 | 2 | 2 |
| 12 | 0x58b167 | 0x58b16b | 1 | 0 |
| 13 | 0x58af3d | 0x58af46 | 1 | 5 |
| 14 | 0x58afc2 | 0x58afdf | 1 | 2 |
| 15 | 0x58afe1 | 0x58aff1 | 1 | 1 |
| 16 | 0x58af9b | 0x58afb8 | 1 | 2 |
| 17 | 0x58afba | 0x58afc0 | 1 | 1 |
| 18 | 0x58aff7 | 0x58aff7 | 2 | 1 |
| 19 | 0x58af4d | 0x58af83 | 1 | 2 |
| 20 | 0x58af85 | 0x58af99 | 1 | 1 |
| 21 | 0x58affd | 0x58b013 | 5 | 1 |
| 22 | 0x58b015 | 0x58b026 | 1 | 2 |
| 23 | 0x58b028 | 0x58b02e | 1 | 1 |
| 24 | 0x58b038 | 0x58b038 | 2 | 1 |
| 25 | 0x58b040 | 0x58b047 | 3 | 2 |
| 26 | 0x58b04d | 0x58b114 | 1 | 2 |
| 27 | 0x58b116 | 0x58b15b | 1 | 1 |
| 28 | 0x58b15e | 0x58b164 | 2 | 1 |
| 29 | 0x58b167 | 0x58b16b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 20 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `puVar4` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7193a0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x58fee0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x719420, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058aea0["FUN_0058aea0"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058aea0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aea0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aea0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aea0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aea0 -->|"call"| FUN_00821b40_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058aea0 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058aea0 -->|"call"| FUN_007195c0_callee
    FUN_007193a0_callee["FUN_007193a0"]
    FUN_0058aea0 -->|"call"| FUN_007193a0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058aea0 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0058aea0 -->|"call"| FUN_007194f0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058aea0 -->|"call"| FUN_00719490_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058aea0 -->|"call"| FUN_00719590_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058aea0 -->|"call"| FUN_00821b40_callee
    FUN_0058fee0_callee["FUN_0058fee0"]
    FUN_0058aea0 -->|"call"| FUN_0058fee0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058aea0 -->|"call"| FUN_00719430_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058aea0 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058aea0 -->|"call"| FUN_00719510_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_0058aea0 -->|"call"| FUN_0071a700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58af5f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58afad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58afd4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b05f` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58b074` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58b07b` | No | No |  |
| `FUN_007193a0` | `—` | `0x7193a0` | `0x58b0a8` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58b0af` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58b0b5` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58b0bc` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58b0c3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b0cf` | No | No |  |
| `FUN_0058fee0` | `—` | `0x58fee0` | `0x58b0e5` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58b0ed` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58b0fd` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58b105` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58b156` | No | No |  |
| `FUN_00719420` | `—` | `0x719420` | `0x58b15f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fbe9` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
