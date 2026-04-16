# Function: `FUN_00654c86`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654c86` |
| **Signature** | `undefined FUN_00654c86(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x654c86\n0x654ca7"]
    BB1["Block 1\n0x654e09\n0x654e0f"]
    BB2["Block 2\n0x654e7e\n0x654e87"]
    BB3["Block 3\n0x654e8e\n0x654e8e"]
    BB4["Block 4\n0x654e89\n0x654e8c"]
    BB5["Block 5\n0x654e91\n0x654efa"]
    BB6["Block 6\n0x654f00\n0x654f25"]
    BB7["Block 7\n0x654e11\n0x654e14"]
    BB8["Block 8\n0x654e32\n0x654e4a"]
    BB9["Block 9\n0x654e4c\n0x654e7b"]
    BB10["Block 10\n0x654cad\n0x654cad"]
    BB11["Block 11\n0x654dc2\n0x654dda"]
    BB12["Block 12\n0x654ddc\n0x654e06"]
    BB13["Block 13\n0x654cb3\n0x654ccc"]
    BB14["Block 14\n0x654d41\n0x654d59"]
    BB15["Block 15\n0x654d5f\n0x654d7a"]
    BB16["Block 16\n0x654cd3\n0x654ceb"]
    BB17["Block 17\n0x654cf1\n0x654d07"]
    BB18["Block 18\n0x654d0a\n0x654d22"]
    BB19["Block 19\n0x654d28\n0x654d3e"]
    BB20["Block 20\n0x654d7d\n0x654d95"]
    BB21["Block 21\n0x654d9b\n0x654dbf"]
    BB22["Block 22\n0x654e20\n0x654e2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654c86 | 0x654ca7 | 0 | 2 |
| 1 | 0x654e09 | 0x654e0f | 1 | 2 |
| 2 | 0x654e7e | 0x654e87 | 1 | 2 |
| 3 | 0x654e8e | 0x654e8e | 1 | 1 |
| 4 | 0x654e89 | 0x654e8c | 1 | 1 |
| 5 | 0x654e91 | 0x654efa | 2 | 2 |
| 6 | 0x654f00 | 0x654f25 | 1 | 0 |
| 7 | 0x654e11 | 0x654e14 | 1 | 2 |
| 8 | 0x654e32 | 0x654e4a | 1 | 2 |
| 9 | 0x654e4c | 0x654e7b | 1 | 0 |
| 10 | 0x654cad | 0x654cad | 1 | 2 |
| 11 | 0x654dc2 | 0x654dda | 1 | 2 |
| 12 | 0x654ddc | 0x654e06 | 1 | 0 |
| 13 | 0x654cb3 | 0x654ccc | 1 | 5 |
| 14 | 0x654d41 | 0x654d59 | 1 | 2 |
| 15 | 0x654d5f | 0x654d7a | 1 | 0 |
| 16 | 0x654cd3 | 0x654ceb | 1 | 2 |
| 17 | 0x654cf1 | 0x654d07 | 1 | 0 |
| 18 | 0x654d0a | 0x654d22 | 1 | 2 |
| 19 | 0x654d28 | 0x654d3e | 1 | 0 |
| 20 | 0x654d7d | 0x654d95 | 1 | 2 |
| 21 | 0x654d9b | 0x654dbf | 1 | 0 |
| 22 | 0x654e20 | 0x654e2f | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar8` | local | 2 |
| `iVar5` | local | 7 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar7` | local | 3 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 18 |
| `pvVar9` | local | 2 |
| `uStack_4` | local | 25 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x652f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e0a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x671510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00654c86["FUN_00654c86"]
    FUN_00403788_caller["FUN_00403788"]
    FUN_00403788_caller --> FUN_00654c86
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_00654c86 -->|"call"| thunk_FUN_01562470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    FUN_00652f90_callee["FUN_00652f90"]
    FUN_00654c86 -->|"call"| FUN_00652f90_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01564820_callee["thunk_FUN_01564820"]
    FUN_00654c86 -->|"call"| thunk_FUN_01564820_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00654c86 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00654c86 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    FUN_00671510_callee["FUN_00671510"]
    FUN_00654c86 -->|"call"| FUN_00671510_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00654c86 -->|"call"| FUN_0059c910_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00654c86 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00654c86 -->|"call"| FUN_0053cb50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00654c86 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_00654c86 -->|"call"| FUN_00667e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403788` | `—` | `0x403788` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654cd5` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x654cf3` | No | Yes | FUN_01562470 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654d0c` | No | No |  |
| `FUN_00652f90` | `—` | `0x652f90` | `0x654d2a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654d43` | No | No |  |
| `thunk_FUN_01564820` | `—` | `0x48e0a0` | `0x654d66` | No | Yes | FUN_01564820 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654d7f` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x654dab` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654dc4` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x654df2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654e34` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x654e67` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x654eb8` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x654ecb` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x654ed9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x654ee4` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x654f11` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40378e` | FUN_00403788 | — | UNCONDITIONAL_CALL | Yes | Yes |
