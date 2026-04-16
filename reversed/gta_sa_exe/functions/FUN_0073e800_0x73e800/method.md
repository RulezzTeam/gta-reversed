# Function: `FUN_0073e800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e800` |
| **Signature** | `undefined FUN_0073e800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x73e800\n0x73e839"]
    BB1["Block 1\n0x73e94a\n0x73e950"]
    BB2["Block 2\n0x73e952\n0x73e955"]
    BB3["Block 3\n0x73e95a\n0x73e963"]
    BB4["Block 4\n0x73e97e\n0x73e98b"]
    BB5["Block 5\n0x73e965\n0x73e979"]
    BB6["Block 6\n0x73e83f\n0x73e847"]
    BB7["Block 7\n0x73e942\n0x73e945"]
    BB8["Block 8\n0x73e84d\n0x73e850"]
    BB9["Block 9\n0x73e853\n0x73e853"]
    BB10["Block 10\n0x73e856\n0x73e86e"]
    BB11["Block 11\n0x73e874\n0x73e876"]
    BB12["Block 12\n0x73ea1e\n0x73ea50"]
    BB13["Block 13\n0x73ea68\n0x73ea71"]
    BB14["Block 14\n0x73ea85\n0x73ea8a"]
    BB15["Block 15\n0x73ea91\n0x73ea91"]
    BB16["Block 16\n0x73ea8c\n0x73ea8f"]
    BB17["Block 17\n0x73ea94\n0x73eaa4"]
    BB18["Block 18\n0x73ea73\n0x73ea83"]
    BB19["Block 19\n0x73ea52\n0x73ea66"]
    BB20["Block 20\n0x73eaa8\n0x73eae8"]
    BB21["Block 21\n0x73e880\n0x73e88c"]
    BB22["Block 22\n0x73e892\n0x73e89e"]
    BB23["Block 23\n0x73e8a4\n0x73e93d"]
    BB24["Block 24\n0x73e990\n0x73e9bb"]
    BB25["Block 25\n0x73e9bd\n0x73e9c5"]
    BB26["Block 26\n0x73e9c7\n0x73e9d8"]
    BB27["Block 27\n0x73e9dd\n0x73ea19"]
    BB28["Block 28\n0x73eaed\n0x73eb56"]
    BB29["Block 29\n0x73eb5c\n0x73eb65"]
    BB30["Block 30\n0x73eb6b\n0x73ec08"]
    BB31["Block 31\n0x73ec0a\n0x73ec19"]
    BB32["Block 32\n0x73ec1c\n0x73ec36"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"fallthrough"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e800 | 0x73e839 | 0 | 2 |
| 1 | 0x73e94a | 0x73e950 | 1 | 2 |
| 2 | 0x73e952 | 0x73e955 | 1 | 1 |
| 3 | 0x73e95a | 0x73e963 | 1 | 2 |
| 4 | 0x73e97e | 0x73e98b | 1 | 1 |
| 5 | 0x73e965 | 0x73e979 | 1 | 1 |
| 6 | 0x73e83f | 0x73e847 | 1 | 2 |
| 7 | 0x73e942 | 0x73e945 | 1 | 1 |
| 8 | 0x73e84d | 0x73e850 | 1 | 1 |
| 9 | 0x73e853 | 0x73e853 | 2 | 1 |
| 10 | 0x73e856 | 0x73e86e | 2 | 2 |
| 11 | 0x73e874 | 0x73e876 | 1 | 2 |
| 12 | 0x73ea1e | 0x73ea50 | 2 | 2 |
| 13 | 0x73ea68 | 0x73ea71 | 1 | 2 |
| 14 | 0x73ea85 | 0x73ea8a | 1 | 2 |
| 15 | 0x73ea91 | 0x73ea91 | 1 | 1 |
| 16 | 0x73ea8c | 0x73ea8f | 1 | 1 |
| 17 | 0x73ea94 | 0x73eaa4 | 2 | 1 |
| 18 | 0x73ea73 | 0x73ea83 | 1 | 1 |
| 19 | 0x73ea52 | 0x73ea66 | 1 | 1 |
| 20 | 0x73eaa8 | 0x73eae8 | 3 | 1 |
| 21 | 0x73e880 | 0x73e88c | 3 | 2 |
| 22 | 0x73e892 | 0x73e89e | 1 | 2 |
| 23 | 0x73e8a4 | 0x73e93d | 1 | 1 |
| 24 | 0x73e990 | 0x73e9bb | 2 | 2 |
| 25 | 0x73e9bd | 0x73e9c5 | 1 | 2 |
| 26 | 0x73e9c7 | 0x73e9d8 | 1 | 1 |
| 27 | 0x73e9dd | 0x73ea19 | 3 | 1 |
| 28 | 0x73eaed | 0x73eb56 | 3 | 2 |
| 29 | 0x73eb5c | 0x73eb65 | 1 | 2 |
| 30 | 0x73eb6b | 0x73ec08 | 1 | 2 |
| 31 | 0x73ec0a | 0x73ec19 | 1 | 1 |
| 32 | 0x73ec1c | 0x73ec36 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_10` | local | 17 |
| `fStack_14` | local | 17 |
| `fStack_18` | local | 17 |
| `fStack_1c` | local | 22 |
| `fStack_20` | local | 22 |
| `fStack_24` | local | 22 |
| `fStack_28` | local | 24 |
| `fStack_2c` | local | 24 |
| `fStack_30` | local | 24 |
| `fStack_34` | local | 18 |
| `fStack_38` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_4` | local | 23 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar8` | local | 4 |
| `fVar9` | local | 5 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x53cea0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50a850, 8) |
| call_arg | callee: (ram, 0x514970, 8) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x739c30, 8) |
| call_arg | callee: (ram, 0x73e690, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x53a450, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073e800["FUN_0073e800"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0073e800
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073e800 -->|"call"| FUN_00743c60_callee
    FUN_0053cea0_callee["FUN_0053cea0"]
    FUN_0073e800 -->|"call"| FUN_0053cea0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073e800 -->|"call"| FUN_0056e210_callee
    FUN_0050a850_callee["FUN_0050a850"]
    FUN_0073e800 -->|"call"| FUN_0050a850_callee
    FUN_00514970_callee["FUN_00514970"]
    FUN_0073e800 -->|"call"| FUN_00514970_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_0073e800 -->|"call"| FUN_004119d0_callee
    None_callee[""]
    FUN_0073e800 -->|"call"| None_callee
    None_callee[""]
    FUN_0073e800 -->|"call"| None_callee
    None_callee[""]
    FUN_0073e800 -->|"call"| None_callee
    None_callee[""]
    FUN_0073e800 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073e800 -->|"call"| FUN_0059c910_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0073e800 -->|"call"| FUN_005e4280_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073e800 -->|"call"| FUN_0059c910_callee
    FUN_00739c30_callee["FUN_00739c30"]
    FUN_0073e800 -->|"call"| FUN_00739c30_callee
    FUN_0073e690_callee["FUN_0073e690"]
    FUN_0073e800 -->|"call"| FUN_0073e690_callee
    _rand_callee["_rand"]
    FUN_0073e800 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073e800 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73e80f` | No | No |  |
| `FUN_0053cea0` | `—` | `0x53cea0` | `0x73e85c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73e882` | No | No |  |
| `FUN_0050a850` | `—` | `0x50a850` | `0x73e897` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x73e8cc` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x73e921` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x73e96d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x73e9ad` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x73e9b5` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x73e9ce` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73e9d8` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x73ea7e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73eae8` | No | No |  |
| `FUN_00739c30` | `—` | `0x739c30` | `0x73eb20` | No | No |  |
| `FUN_0073e690` | `—` | `0x73e690` | `0x73eb4d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73eb5c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73eb6b` | No | No |  |
| `FUN_0053a450` | `—` | `0x53a450` | `0x73ebfe` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x73ec14` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73ec25` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x742761` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
