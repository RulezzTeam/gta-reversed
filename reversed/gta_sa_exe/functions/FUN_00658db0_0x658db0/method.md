# Function: `FUN_00658db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658db0` |
| **Signature** | `undefined FUN_00658db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x658db0\n0x658dd4"]
    BB1["Block 1\n0x658f91\n0x658faa"]
    BB2["Block 2\n0x659042\n0x65905c"]
    BB3["Block 3\n0x65905e\n0x659085"]
    BB4["Block 4\n0x659088\n0x6590a0"]
    BB5["Block 5\n0x6590a2\n0x6590d0"]
    BB6["Block 6\n0x658fb1\n0x658fc9"]
    BB7["Block 7\n0x658fcf\n0x658ff0"]
    BB8["Block 8\n0x658ff3\n0x65900b"]
    BB9["Block 9\n0x659011\n0x65903f"]
    BB10["Block 10\n0x658dda\n0x658dda"]
    BB11["Block 11\n0x658f52\n0x658f6a"]
    BB12["Block 12\n0x658f70\n0x658f8e"]
    BB13["Block 13\n0x658de0\n0x658de6"]
    BB14["Block 14\n0x658ebf\n0x658ec5"]
    BB15["Block 15\n0x658f17\n0x658f2f"]
    BB16["Block 16\n0x658f35\n0x658f4f"]
    BB17["Block 17\n0x658ec7\n0x658eca"]
    BB18["Block 18\n0x658ed0\n0x658eec"]
    BB19["Block 19\n0x658ef2\n0x658f14"]
    BB20["Block 20\n0x658dec\n0x658dec"]
    BB21["Block 21\n0x658e80\n0x658e98"]
    BB22["Block 22\n0x658e9e\n0x658ebc"]
    BB23["Block 23\n0x658df2\n0x658df5"]
    BB24["Block 24\n0x658e45\n0x658e5d"]
    BB25["Block 25\n0x658e63\n0x658e7d"]
    BB26["Block 26\n0x658df7\n0x658dfa"]
    BB27["Block 27\n0x658e00\n0x658e18"]
    BB28["Block 28\n0x658e1e\n0x658e42"]
    BB29["Block 29\n0x6590d5\n0x6590e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658db0 | 0x658dd4 | 0 | 2 |
| 1 | 0x658f91 | 0x658faa | 1 | 5 |
| 2 | 0x659042 | 0x65905c | 1 | 2 |
| 3 | 0x65905e | 0x659085 | 1 | 0 |
| 4 | 0x659088 | 0x6590a0 | 1 | 2 |
| 5 | 0x6590a2 | 0x6590d0 | 1 | 0 |
| 6 | 0x658fb1 | 0x658fc9 | 1 | 2 |
| 7 | 0x658fcf | 0x658ff0 | 1 | 0 |
| 8 | 0x658ff3 | 0x65900b | 1 | 2 |
| 9 | 0x659011 | 0x65903f | 1 | 0 |
| 10 | 0x658dda | 0x658dda | 1 | 2 |
| 11 | 0x658f52 | 0x658f6a | 1 | 2 |
| 12 | 0x658f70 | 0x658f8e | 1 | 0 |
| 13 | 0x658de0 | 0x658de6 | 1 | 2 |
| 14 | 0x658ebf | 0x658ec5 | 1 | 2 |
| 15 | 0x658f17 | 0x658f2f | 1 | 2 |
| 16 | 0x658f35 | 0x658f4f | 1 | 0 |
| 17 | 0x658ec7 | 0x658eca | 1 | 2 |
| 18 | 0x658ed0 | 0x658eec | 1 | 2 |
| 19 | 0x658ef2 | 0x658f14 | 1 | 0 |
| 20 | 0x658dec | 0x658dec | 1 | 2 |
| 21 | 0x658e80 | 0x658e98 | 1 | 2 |
| 22 | 0x658e9e | 0x658ebc | 1 | 0 |
| 23 | 0x658df2 | 0x658df5 | 1 | 2 |
| 24 | 0x658e45 | 0x658e5d | 1 | 2 |
| 25 | 0x658e63 | 0x658e7d | 1 | 0 |
| 26 | 0x658df7 | 0x658dfa | 1 | 2 |
| 27 | 0x658e00 | 0x658e18 | 1 | 2 |
| 28 | 0x658e1e | 0x658e42 | 1 | 0 |
| 29 | 0x6590d5 | 0x6590e4 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 23 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 32 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x658ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cb10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63ce00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x658770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00658db0["FUN_00658db0"]
    FUN_0065a020_caller["FUN_0065a020"]
    FUN_0065a020_caller --> FUN_00658db0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00658db0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_00658ab0_callee["FUN_00658ab0"]
    FUN_00658db0 -->|"call"| FUN_00658ab0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_00658db0 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00658db0 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_00658db0 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00658db0 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cb10_callee["FUN_0063cb10"]
    FUN_00658db0 -->|"call"| FUN_0063cb10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063ce00_callee["FUN_0063ce00"]
    FUN_00658db0 -->|"call"| FUN_0063ce00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00658db0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a020` | `—` | `0x65a020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658e02` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x658e2e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658e47` | No | No |  |
| `FUN_00658ab0` | `—` | `0x658ab0` | `0x658e69` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658e82` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x658ea8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658ed6` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x658f00` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658f19` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x658f3b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658f54` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x658f7a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658fb3` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x658fdc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x658ff5` | No | No |  |
| `FUN_0063ce00` | `—` | `0x63ce00` | `0x65902b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659044` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x659064` | No | No |  |
| `thunk_FUN_00406a25` | `—` | `0x658770` | `0x659071` | No | Yes | FUN_00406a25 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65908a` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x6590bc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a9d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aac5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abdb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a0b5` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a0d1` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a0e0` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ff6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a003` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a010` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aee6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00658db0 | — | READ | Yes | Yes |
