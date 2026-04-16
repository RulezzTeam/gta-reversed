# Function: `__get_lc_time`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f880` |
| **Signature** | `undefined __get_lc_time(void)` |
| **Return Type** | `undefined` |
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
 __get_lc_time

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82f880\n0x82f89b"]
    BB1["Block 1\n0x82f8a2\n0x82fbe6"]
    BB2["Block 2\n0x82f89d\n0x82f8a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f880 | 0x82f89b | 0 | 2 |
| 1 | 0x82f8a2 | 0x82fbe6 | 1 | 0 |
| 2 | 0x82f89d | 0x82f8a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 1 |
| `uVar17` | local | 1 |
| `uVar18` | local | 1 |
| `uVar19` | local | 1 |
| `uVar2` | local | 1 |
| `uVar20` | local | 1 |
| `uVar21` | local | 1 |
| `uVar22` | local | 1 |
| `uVar23` | local | 1 |
| `uVar24` | local | 1 |
| `uVar25` | local | 1 |
| `uVar26` | local | 1 |
| `uVar27` | local | 1 |
| `uVar28` | local | 1 |
| `uVar29` | local | 1 |
| `uVar3` | local | 1 |
| `uVar30` | local | 1 |
| `uVar31` | local | 1 |
| `uVar32` | local | 1 |
| `uVar33` | local | 1 |
| `uVar34` | local | 1 |
| `uVar35` | local | 1 |
| `uVar36` | local | 1 |
| `uVar37` | local | 1 |
| `uVar38` | local | 1 |
| `uVar39` | local | 1 |
| `uVar4` | local | 1 |
| `uVar40` | local | 1 |
| `uVar41` | local | 1 |
| `uVar42` | local | 1 |
| `uVar43` | local | 1 |
| `uVar44` | local | 1 |
| `uVar45` | local | 1 |
| `uVar46` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |

## Call Graph

```mermaid
flowchart LR
    __get_lc_time["__get_lc_time"]
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    __get_lc_time -->|"call"| FUN_00835996_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835996` | `—` | `0x835996` | `0x82f8af` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f8c0` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f8d1` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f8e2` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f8f6` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f907` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f915` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f926` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f93a` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f94b` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f95c` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f96d` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f981` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f992` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9a3` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9b4` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9c8` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9d9` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9ea` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82f9fb` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa0f` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa20` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa31` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa42` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa56` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa67` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa78` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa89` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fa9d` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82faae` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fabf` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fad0` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fae7` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fafb` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb0f` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb23` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb3a` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb4e` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb62` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb76` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fb8d` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fba1` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fbb8` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82fbd1` | No | No |  |
