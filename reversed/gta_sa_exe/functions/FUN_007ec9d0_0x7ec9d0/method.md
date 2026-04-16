# Function: `FUN_007ec9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec9d0` |
| **Signature** | `undefined FUN_007ec9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec9d0\n0x7ec9e7"]
    BB1["Block 1\n0x7ecaf2\n0x7ecb1b"]
    BB2["Block 2\n0x7ecad6\n0x7ecaf1"]
    BB3["Block 3\n0x7eca76\n0x7eca84"]
    BB4["Block 4\n0x7eca86\n0x7ecaa5"]
    BB5["Block 5\n0x7ecaa8\n0x7ecab8"]
    BB6["Block 6\n0x7ecabb\n0x7ecabb"]
    BB7["Block 7\n0x7ecabb\n0x7ecabb"]
    BB8["Block 8\n0x7ecabd\n0x7ecabf"]
    BB9["Block 9\n0x7ecac2\n0x7ecac2"]
    BB10["Block 10\n0x7ecac2\n0x7ecac2"]
    BB11["Block 11\n0x7ecac4\n0x7ecad5"]
    BB12["Block 12\n0x7ec9ee\n0x7eca15"]
    BB13["Block 13\n0x7eca17\n0x7eca2d"]
    BB14["Block 14\n0x7eca2f\n0x7eca50"]
    BB15["Block 15\n0x7eca51\n0x7eca69"]
    BB16["Block 16\n0x7eca6c\n0x7eca75"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec9d0 | 0x7ec9e7 | 0 | 4 |
| 1 | 0x7ecaf2 | 0x7ecb1b | 1 | 0 |
| 2 | 0x7ecad6 | 0x7ecaf1 | 1 | 0 |
| 3 | 0x7eca76 | 0x7eca84 | 1 | 2 |
| 4 | 0x7eca86 | 0x7ecaa5 | 1 | 1 |
| 5 | 0x7ecaa8 | 0x7ecab8 | 2 | 1 |
| 6 | 0x7ecabb | 0x7ecabb | 2 | 2 |
| 7 | 0x7ecabb | 0x7ecabb | 1 | 1 |
| 8 | 0x7ecabd | 0x7ecabf | 1 | 1 |
| 9 | 0x7ecac2 | 0x7ecac2 | 2 | 2 |
| 10 | 0x7ecac2 | 0x7ecac2 | 1 | 1 |
| 11 | 0x7ecac4 | 0x7ecad5 | 1 | 0 |
| 12 | 0x7ec9ee | 0x7eca15 | 1 | 2 |
| 13 | 0x7eca17 | 0x7eca2d | 1 | 2 |
| 14 | 0x7eca2f | 0x7eca50 | 1 | 0 |
| 15 | 0x7eca51 | 0x7eca69 | 1 | 1 |
| 16 | 0x7eca6c | 0x7eca75 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 4 |
| `puVar5` | local | 6 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 11 |
| `uVar1` | local | 1 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000016c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ec9d0["FUN_007ec9d0"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_007ec9d0
    FUN_0156f750_caller["FUN_0156f750"]
    FUN_0156f750_caller --> FUN_007ec9d0
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_007ec9d0
    FUN_007c8be0_caller["FUN_007c8be0"]
    FUN_007c8be0_caller --> FUN_007ec9d0
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_007ec9d0
    FUN_007cbf70_caller["FUN_007cbf70"]
    FUN_007cbf70_caller --> FUN_007ec9d0
    FUN_00751f00_caller["FUN_00751f00"]
    FUN_00751f00_caller --> FUN_007ec9d0
    FUN_0072e080_caller["FUN_0072e080"]
    FUN_0072e080_caller --> FUN_007ec9d0
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_007ec9d0
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007ec9d0
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_007ec9d0
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_007ec9d0
    FUN_0080a510_caller["FUN_0080a510"]
    FUN_0080a510_caller --> FUN_007ec9d0
    FUN_01565ec0_caller["FUN_01565ec0"]
    FUN_01565ec0_caller --> FUN_007ec9d0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_007ec9d0
    FUN_007ed0f0_caller["FUN_007ed0f0"]
    FUN_007ed0f0_caller --> FUN_007ec9d0
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ec9d0
    None_callee[""]
    FUN_007ec9d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ec9d0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec9d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec9d0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec9d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec9d0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec9d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec9d0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ec9d0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ec9d0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ec9d0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_0156f750` | `—` | `0x156f750` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_007c8be0` | `—` | `0x7c8be0` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_007cbf70` | `—` | `0x7cbf70` |
| `FUN_00751f00` | `—` | `0x751f00` |
| `FUN_0072e080` | `—` | `0x72e080` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_0080a510` | `—` | `0x80a510` |
| `FUN_01565ec0` | `—` | `0x1565ec0` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_007ed0f0` | `—` | `0x7ed0f0` |
| `FUN_00808de0` | `—` | `0x808de0` |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_007cf240` | `—` | `0x7cf240` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_00808ef0` | `—` | `0x808ef0` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_00752060` | `—` | `0x752060` |
| `FUN_007ed540` | `—` | `0x7ed540` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00763a80` | `—` | `0x763a80` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_0156f510` | `—` | `0x156f510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eca08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7eca1e` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eca31` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7eca3f` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eca56` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7eca64` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eca92` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecaa0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecae4` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecafc` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecb0a` | No | No |  |

## Reference Graph

**Incoming:** 121 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f769` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f779` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f789` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f799` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f7a9` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f7db` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f820` | FUN_0156f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f539` | FUN_0156f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565efa` | FUN_01565ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d481f` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4878` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d48a2` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d496b` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4995` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a20` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a4a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a78` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b18` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b46` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4b7a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4bdf` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4caa` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4e2a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4fd8` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d519f` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51ac` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d528d` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d529a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d52b2` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d52bf` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d538d` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d539a` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53a7` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53b4` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e29f` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7310a6` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730fec` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b493` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b6f8` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b0bf` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d1de` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d1f7` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d214` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d28e` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d2f7` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d351` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dd89` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751f59` | FUN_00751f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf293` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed0ff` | FUN_007ed0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed503` | FUN_007ed4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed553` | FUN_007ed540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80473b` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8079be` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807a43` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808e39` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a659` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a712` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d544b` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5491` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d54d9` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5518` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdf94` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdfeb` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce028` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce191` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce239` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce392` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce3f5` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce423` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce56d` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0802` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e3d4` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e0a4` | FUN_0072e080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfdef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ceda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cef7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cfb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cfd2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cff1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d00d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d02c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d048` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d060` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d07c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b1fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6dfb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6e3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9676` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d98a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fba8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763ad4` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b02` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b7c` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763bcb` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763c06` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763c93` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763cd9` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763d89` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764225` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764253` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7642c6` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764315` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76434d` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7643de` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764424` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76449c` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6eea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d0a` | FUN_007c8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd86a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd88e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdbe0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdc1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdcba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdcd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82018c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbf9d` | FUN_007cbf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752093` | FUN_00752060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808f23` | FUN_00808ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
