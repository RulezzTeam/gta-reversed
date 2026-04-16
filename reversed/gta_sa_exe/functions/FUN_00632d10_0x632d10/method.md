# Function: `FUN_00632d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632d10` |
| **Signature** | `undefined FUN_00632d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x632d10\n0x632d12"]
    BB1["Block 1\n0x632d15\n0x632d18"]
    BB2["Block 2\n0x632d36\n0x632d40"]
    BB3["Block 3\n0x632d1a\n0x632d21"]
    BB4["Block 4\n0x632d23\n0x632d29"]
    BB5["Block 5\n0x632d2b\n0x632d2f"]
    BB6["Block 6\n0x632d31\n0x632d33"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632d10 | 0x632d12 | 0 | 1 |
| 1 | 0x632d15 | 0x632d18 | 2 | 2 |
| 2 | 0x632d36 | 0x632d40 | 1 | 0 |
| 3 | 0x632d1a | 0x632d21 | 1 | 2 |
| 4 | 0x632d23 | 0x632d29 | 1 | 2 |
| 5 | 0x632d2b | 0x632d2f | 1 | 1 |
| 6 | 0x632d31 | 0x632d33 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632d10["FUN_00632d10"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00632d10
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00632d10
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00632d10
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_00632d10
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00632d10
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_00632d10
    FUN_00676880_caller["FUN_00676880"]
    FUN_00676880_caller --> FUN_00632d10
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00632d10
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_00632d10
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_00632d10
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> FUN_00632d10
    FUN_004bd654_caller["FUN_004bd654"]
    FUN_004bd654_caller --> FUN_00632d10
    FUN_00682440_caller["FUN_00682440"]
    FUN_00682440_caller --> FUN_00632d10
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_00632d10
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_00632d10
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_00632d10
    FUN_00683120_caller["FUN_00683120"]
    FUN_00683120_caller --> FUN_00632d10
    None_callee[""]
    FUN_00632d10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_004bd654` | `—` | `0x4bd654` |
| `FUN_00682440` | `—` | `0x682440` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00683120` | `—` | `0x683120` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_0061b2f0` | `—` | `0x61b2f0` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00684380` | `—` | `0x684380` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632d2f` | Yes | No |  |

## Reference Graph

**Incoming:** 161 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bce66` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bce93` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcea3` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bceef` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcf78` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd311` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd33e` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd34e` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd39a` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3d5` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd52f` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd598` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd5f9` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd631` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd672` | FUN_004bd654 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd681` | FUN_004bd654 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba636` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba674` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1409` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c143c` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1452` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c23a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c23e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c23f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8b18` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8b57` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8d8e` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8dc5` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f901a` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9054` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f91f0` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9244` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f93c2` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9419` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb44d` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb497` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb4ad` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb512` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f98e1` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9913` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9978` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f314` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f352` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4963a4` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4963e2` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f82d3` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8325` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f844a` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b39e` | FUN_0061b2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b3e9` | FUN_0061b2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a46` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a89` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644c81` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644cbd` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b54e` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b588` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf38` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf6a` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf8d` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6653a4` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6653e2` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6731a2` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6731e2` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676c5f` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676c82` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6824cc` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682540` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68257f` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6826bc` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682866` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682965` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6829a4` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6829df` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682a36` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682a81` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682afa` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682b2b` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682b82` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682bbd` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682c04` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682c3a` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6831a5` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68321a` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684406` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684511` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684590` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68460d` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684678` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6846aa` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bec4` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf08` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf20` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf65` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfe6` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c145` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1c4` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf99` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cfe8` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d36c` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d3b8` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d7e6` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d832` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465e3d` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cb6c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cbb5` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef274` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef2bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f704e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7084` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f715e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7194` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626b7c` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626ba9` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626bcd` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62baf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bb31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bb5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bb82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e7df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e820` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e859` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e87e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eaba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eafa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eb32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eb44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67054f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670590` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674340` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674385` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6743b6` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674406` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674419` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c604` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c651` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c694` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c4b` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c91` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f85c1` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8624` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486587` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48658f` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4941e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471464` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495876` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47352b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4735dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492660` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492a2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f408` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f458` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b6c2` | FUN_0156b440 | — | DATA | No | Yes |
| `0x43bfeb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c028` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bc87` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bcc4` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bd91` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bdce` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ff0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
