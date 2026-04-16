# Function: `FUN_00640be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640be0` |
| **Signature** | `undefined FUN_00640be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x640be0\n0x640c07"]
    BB1["Block 1\n0x640c0d\n0x640c0d"]
    BB2["Block 2\n0x640cb2\n0x640d1e"]
    BB3["Block 3\n0x640d28\n0x640d28"]
    BB4["Block 4\n0x640d20\n0x640d26"]
    BB5["Block 5\n0x640d2e\n0x640db4"]
    BB6["Block 6\n0x640dbb\n0x640dbb"]
    BB7["Block 7\n0x640db6\n0x640db9"]
    BB8["Block 8\n0x640dbe\n0x640df6"]
    BB9["Block 9\n0x640df8\n0x640e1e"]
    BB10["Block 10\n0x640c13\n0x640c19"]
    BB11["Block 11\n0x640c63\n0x640c87"]
    BB12["Block 12\n0x640c8d\n0x640caf"]
    BB13["Block 13\n0x640c1b\n0x640c1e"]
    BB14["Block 14\n0x640c24\n0x640c3c"]
    BB15["Block 15\n0x640c42\n0x640c60"]
    BB16["Block 16\n0x640e2b\n0x640e3a"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640be0 | 0x640c07 | 0 | 2 |
| 1 | 0x640c0d | 0x640c0d | 1 | 2 |
| 2 | 0x640cb2 | 0x640d1e | 1 | 2 |
| 3 | 0x640d28 | 0x640d28 | 1 | 1 |
| 4 | 0x640d20 | 0x640d26 | 1 | 1 |
| 5 | 0x640d2e | 0x640db4 | 2 | 2 |
| 6 | 0x640dbb | 0x640dbb | 1 | 1 |
| 7 | 0x640db6 | 0x640db9 | 1 | 1 |
| 8 | 0x640dbe | 0x640df6 | 2 | 2 |
| 9 | 0x640df8 | 0x640e1e | 1 | 0 |
| 10 | 0x640c13 | 0x640c19 | 1 | 2 |
| 11 | 0x640c63 | 0x640c87 | 1 | 2 |
| 12 | 0x640c8d | 0x640caf | 1 | 0 |
| 13 | 0x640c1b | 0x640c1e | 1 | 2 |
| 14 | 0x640c24 | 0x640c3c | 1 | 2 |
| 15 | 0x640c42 | 0x640c60 | 1 | 0 |
| 16 | 0x640e2b | 0x640e3a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 4 |
| `fVar8` | local | 1 |
| `iVar11` | local | 1 |
| `iVar9` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar12` | local | 4 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 14 |
| `uVar10` | local | 3 |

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
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63b540, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00640be0["FUN_00640be0"]
    FUN_00643f90_caller["FUN_00643f90"]
    FUN_00643f90_caller --> FUN_00640be0
    FUN_00644010_caller["FUN_00644010"]
    FUN_00644010_caller --> FUN_00640be0
    FUN_00644050_caller["FUN_00644050"]
    FUN_00644050_caller --> FUN_00640be0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640be0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00640be0 -->|"call"| FUN_0063c340_callee
    FUN_0063b540_callee["FUN_0063b540"]
    FUN_00640be0 -->|"call"| FUN_0063b540_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640be0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00640be0 -->|"call"| FUN_0063b8c0_callee
    _rand_callee["_rand"]
    FUN_00640be0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00640be0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00640be0 -->|"call"| _rand_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00640be0 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_00640be0 -->|"call"| FUN_00667cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643f90` | `—` | `0x643f90` |
| `FUN_00644010` | `—` | `0x644010` |
| `FUN_00644050` | `—` | `0x644050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640c26` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x640c4c` | No | No |  |
| `FUN_0063b540` | `—` | `0x63b540` | `0x640c6a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640c71` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x640c9b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640ce3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640d00` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x640d36` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640de0` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x640e0a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643fbd` | FUN_00643f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643fd3` | FUN_00643f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ff0` | FUN_00643f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644037` | FUN_00644010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644045` | FUN_00644010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64408e` | FUN_00644050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00640be0 | — | READ | Yes | Yes |
