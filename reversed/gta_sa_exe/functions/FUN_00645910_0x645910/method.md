# Function: `FUN_00645910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645910` |
| **Signature** | `undefined FUN_00645910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x645910\n0x64591e"]
    BB1["Block 1\n0x645920\n0x64592c"]
    BB2["Block 2\n0x645936\n0x645936"]
    BB3["Block 3\n0x64592e\n0x645934"]
    BB4["Block 4\n0x645938\n0x645938"]
    BB5["Block 5\n0x64593b\n0x645953"]
    BB6["Block 6\n0x64595a\n0x64595a"]
    BB7["Block 7\n0x645955\n0x645958"]
    BB8["Block 8\n0x64595d\n0x645982"]
    BB9["Block 9\n0x645989\n0x645989"]
    BB10["Block 10\n0x645984\n0x645987"]
    BB11["Block 11\n0x64598c\n0x6459ae"]
    BB12["Block 12\n0x6459b0\n0x6459b0"]
    BB13["Block 13\n0x6459b3\n0x6459f6"]
    BB14["Block 14\n0x6459f8\n0x6459f8"]
    BB15["Block 15\n0x6459fb\n0x645a9c"]
    BB16["Block 16\n0x645a9e\n0x645ab9"]
    BB17["Block 17\n0x645abb\n0x645ac3"]
    BB18["Block 18\n0x645ac5\n0x645ac9"]
    BB19["Block 19\n0x645ad0\n0x645ad8"]
    BB20["Block 20\n0x645ada\n0x645af3"]
    BB21["Block 21\n0x645af5\n0x645aff"]
    BB22["Block 22\n0x645b01\n0x645b0c"]
    BB23["Block 23\n0x645b0e\n0x645b29"]
    BB24["Block 24\n0x645b2b\n0x645b32"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645910 | 0x64591e | 0 | 2 |
| 1 | 0x645920 | 0x64592c | 1 | 2 |
| 2 | 0x645936 | 0x645936 | 1 | 1 |
| 3 | 0x64592e | 0x645934 | 1 | 1 |
| 4 | 0x645938 | 0x645938 | 2 | 1 |
| 5 | 0x64593b | 0x645953 | 2 | 2 |
| 6 | 0x64595a | 0x64595a | 1 | 1 |
| 7 | 0x645955 | 0x645958 | 1 | 1 |
| 8 | 0x64595d | 0x645982 | 2 | 2 |
| 9 | 0x645989 | 0x645989 | 1 | 1 |
| 10 | 0x645984 | 0x645987 | 1 | 1 |
| 11 | 0x64598c | 0x6459ae | 2 | 2 |
| 12 | 0x6459b0 | 0x6459b0 | 1 | 1 |
| 13 | 0x6459b3 | 0x6459f6 | 2 | 2 |
| 14 | 0x6459f8 | 0x6459f8 | 1 | 1 |
| 15 | 0x6459fb | 0x645a9c | 2 | 2 |
| 16 | 0x645a9e | 0x645ab9 | 1 | 1 |
| 17 | 0x645abb | 0x645ac3 | 2 | 2 |
| 18 | 0x645ac5 | 0x645ac9 | 1 | 1 |
| 19 | 0x645ad0 | 0x645ad8 | 2 | 2 |
| 20 | 0x645ada | 0x645af3 | 1 | 1 |
| 21 | 0x645af5 | 0x645aff | 2 | 2 |
| 22 | 0x645b01 | 0x645b0c | 2 | 2 |
| 23 | 0x645b0e | 0x645b29 | 1 | 1 |
| 24 | 0x645b2b | 0x645b32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_a8` | local | 2 |
| `fStack_ac` | local | 2 |
| `fStack_b0` | local | 2 |
| `fStack_b4` | local | 2 |
| `fStack_b8` | local | 2 |
| `fStack_bc` | local | 2 |
| `fVar4` | local | 2 |
| `iStack_64` | local | 2 |
| `iVar6` | local | 7 |
| `iVar7` | local | 1 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar9` | local | 6 |
| `piVar10` | local | 5 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| call_arg | callee: (ram, 0x5f3660, 8) |
| call_arg | callee: (ram, 0x5f3dd0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00645910["FUN_00645910"]
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00645910 -->|"call"| thunk_FUN_00409aed_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_00645910 -->|"call"| FUN_005f3ac0_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_00645910 -->|"call"| FUN_005f3ac0_callee
    FUN_005f3660_callee["FUN_005f3660"]
    FUN_00645910 -->|"call"| FUN_005f3660_callee
    FUN_005f3dd0_callee["FUN_005f3dd0"]
    FUN_00645910 -->|"call"| FUN_005f3dd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x645922` | No | Yes | FUN_00409aed |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x645962` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x645973` | No | No |  |
| `FUN_005f3660` | `—` | `0x5f3660` | `0x64599e` | No | No |  |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` | `0x645a8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d4da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d53b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d691` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
