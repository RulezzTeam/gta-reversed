# Function: `FUN_00679120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679120` |
| **Signature** | `undefined FUN_00679120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x679120\n0x679174"]
    BB1["Block 1\n0x679182\n0x679188"]
    BB2["Block 2\n0x679176\n0x679180"]
    BB3["Block 3\n0x67918c\n0x6791c8"]
    BB4["Block 4\n0x6791ea\n0x6791ea"]
    BB5["Block 5\n0x6791e1\n0x6791e8"]
    BB6["Block 6\n0x6791d8\n0x6791df"]
    BB7["Block 7\n0x6791cf\n0x6791d6"]
    BB8["Block 8\n0x6791f1\n0x6791f6"]
    BB9["Block 9\n0x6791f8\n0x6791fb"]
    BB10["Block 10\n0x6791fd\n0x67920e"]
    BB11["Block 11\n0x679211\n0x679229"]
    BB12["Block 12\n0x67922b\n0x679248"]
    BB13["Block 13\n0x67924b\n0x67925d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679120 | 0x679174 | 0 | 2 |
| 1 | 0x679182 | 0x679188 | 1 | 1 |
| 2 | 0x679176 | 0x679180 | 1 | 1 |
| 3 | 0x67918c | 0x6791c8 | 2 | 5 |
| 4 | 0x6791ea | 0x6791ea | 1 | 1 |
| 5 | 0x6791e1 | 0x6791e8 | 1 | 1 |
| 6 | 0x6791d8 | 0x6791df | 1 | 1 |
| 7 | 0x6791cf | 0x6791d6 | 1 | 1 |
| 8 | 0x6791f1 | 0x6791f6 | 5 | 2 |
| 9 | 0x6791f8 | 0x6791fb | 1 | 2 |
| 10 | 0x6791fd | 0x67920e | 1 | 1 |
| 11 | 0x679211 | 0x679229 | 3 | 2 |
| 12 | 0x67922b | 0x679248 | 1 | 0 |
| 13 | 0x67924b | 0x67925d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_10` | local | 3 |
| `uStack_4` | local | 7 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00679120["FUN_00679120"]
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_00679120 -->|"call"| FUN_005429f0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00679120 -->|"call"| FUN_004d4610_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00679120 -->|"call"| FUN_0061a5a0_callee
    FUN_00678cd0_callee["FUN_00678cd0"]
    FUN_00679120 -->|"call"| FUN_00678cd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6791ba` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x679209` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x679213` | No | No |  |
| `FUN_00678cd0` | `—` | `0x678cd0` | `0x679233` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870544` | — | — | DATA | No | Yes |
