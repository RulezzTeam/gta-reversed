# Function: `FUN_0042cd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42cd10` |
| **Signature** | `undefined FUN_0042cd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x42cd10\n0x42cd24"]
    BB1["Block 1\n0x42cd2a\n0x42cd2e"]
    BB2["Block 2\n0x42cd34\n0x42cd44"]
    BB3["Block 3\n0x42cd4a\n0x42cd4e"]
    BB4["Block 4\n0x42cd54\n0x42cd65"]
    BB5["Block 5\n0x42cd6b\n0x42cd97"]
    BB6["Block 6\n0x42cdf2\n0x42cdfa"]
    BB7["Block 7\n0x42cd99\n0x42cda9"]
    BB8["Block 8\n0x42cdac\n0x42cdd9"]
    BB9["Block 9\n0x42cddb\n0x42cde4"]
    BB10["Block 10\n0x42cdfc\n0x42ce05"]
    BB11["Block 11\n0x42cde6\n0x42cdf0"]
    BB12["Block 12\n0x42ce06\n0x42ce17"]
    BB13["Block 13\n0x42ce21\n0x42ce23"]
    BB14["Block 14\n0x42ce2b\n0x42ce30"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42cd10 | 0x42cd24 | 0 | 2 |
| 1 | 0x42cd2a | 0x42cd2e | 1 | 1 |
| 2 | 0x42cd34 | 0x42cd44 | 2 | 2 |
| 3 | 0x42cd4a | 0x42cd4e | 1 | 2 |
| 4 | 0x42cd54 | 0x42cd65 | 1 | 2 |
| 5 | 0x42cd6b | 0x42cd97 | 1 | 2 |
| 6 | 0x42cdf2 | 0x42cdfa | 1 | 1 |
| 7 | 0x42cd99 | 0x42cda9 | 1 | 1 |
| 8 | 0x42cdac | 0x42cdd9 | 2 | 2 |
| 9 | 0x42cddb | 0x42cde4 | 1 | 2 |
| 10 | 0x42cdfc | 0x42ce05 | 1 | 1 |
| 11 | 0x42cde6 | 0x42cdf0 | 1 | 1 |
| 12 | 0x42ce06 | 0x42ce17 | 2 | 1 |
| 13 | 0x42ce21 | 0x42ce23 | 5 | 2 |
| 14 | 0x42ce2b | 0x42ce30 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `iVar10` | local | 3 |
| `iVar11` | local | 3 |
| `iVar12` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 3 |
| `pcVar3` | local | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |
| `pfVar7` | local | 1 |
| `piVar5` | local | 1 |
| `uVar13` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x424f80, 8) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x461170, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042cd10["FUN_0042cd10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0042cd10
    FUN_00424f80_callee["FUN_00424f80"]
    FUN_0042cd10 -->|"call"| FUN_00424f80_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_0042cd10 -->|"call"| FUN_0056e250_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_0042cd10 -->|"call"| FUN_006d2370_callee
    FUN_00461170_callee["FUN_00461170"]
    FUN_0042cd10 -->|"call"| FUN_00461170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00424f80` | `—` | `0x424f80` | `0x42cd55` | No | No |  |
| `FUN_0056e250` | `—` | `0x56e250` | `0x42cd73` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x42cddd` | No | No |  |
| `FUN_00461170` | `—` | `0x461170` | `0x42ce07` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c1cb` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
