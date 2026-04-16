# Function: `FUN_0068c050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68c050` |
| **Signature** | `undefined FUN_0068c050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x68c050\n0x68c076"]
    BB1["Block 1\n0x68c078\n0x68c07d"]
    BB2["Block 2\n0x68c07f\n0x68c086"]
    BB3["Block 3\n0x68c088\n0x68c09c"]
    BB4["Block 4\n0x68c09f\n0x68c0a5"]
    BB5["Block 5\n0x68c0ab\n0x68c0ab"]
    BB6["Block 6\n0x68c1b3\n0x68c1bf"]
    BB7["Block 7\n0x68c1c5\n0x68c1d1"]
    BB8["Block 8\n0x68c1d7\n0x68c1dd"]
    BB9["Block 9\n0x68c29f\n0x68c2b7"]
    BB10["Block 10\n0x68c2b9\n0x68c2d6"]
    BB11["Block 11\n0x68c1e3\n0x68c1ec"]
    BB12["Block 12\n0x68c242\n0x68c258"]
    BB13["Block 13\n0x68c25a\n0x68c291"]
    BB14["Block 14\n0x68c1ee\n0x68c200"]
    BB15["Block 15\n0x68c206\n0x68c23d"]
    BB16["Block 16\n0x68c0b1\n0x68c0c7"]
    BB17["Block 17\n0x68c13e\n0x68c156"]
    BB18["Block 18\n0x68c15c\n0x68c172"]
    BB19["Block 19\n0x68c177\n0x68c18f"]
    BB20["Block 20\n0x68c195\n0x68c1ae"]
    BB21["Block 21\n0x68c0ce\n0x68c0e6"]
    BB22["Block 22\n0x68c0ec\n0x68c100"]
    BB23["Block 23\n0x68c105\n0x68c11d"]
    BB24["Block 24\n0x68c123\n0x68c139"]
    BB25["Block 25\n0x68c2db\n0x68c2e1"]
    BB26["Block 26\n0x68c33a\n0x68c352"]
    BB27["Block 27\n0x68c354\n0x68c366"]
    BB28["Block 28\n0x68c2e3\n0x68c2e6"]
    BB29["Block 29\n0x68c2e8\n0x68c2ee"]
    BB30["Block 30\n0x68c2f4\n0x68c2f9"]
    BB31["Block 31\n0x68c2ff\n0x68c306"]
    BB32["Block 32\n0x68c308\n0x68c320"]
    BB33["Block 33\n0x68c322\n0x68c338"]
    BB34["Block 34\n0x68c36a\n0x68c37a"]
    BB35["Block 35\n0x68c37f\n0x68c389"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB35
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB35
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB35
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"switch case"| BB23
    BB16 -->|"switch case"| BB21
    BB16 -->|"switch case"| BB35
    BB16 -->|"switch case"| BB19
    BB16 -->|"switch case"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB35
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68c050 | 0x68c076 | 0 | 2 |
| 1 | 0x68c078 | 0x68c07d | 1 | 2 |
| 2 | 0x68c07f | 0x68c086 | 1 | 2 |
| 3 | 0x68c088 | 0x68c09c | 1 | 0 |
| 4 | 0x68c09f | 0x68c0a5 | 3 | 2 |
| 5 | 0x68c0ab | 0x68c0ab | 1 | 2 |
| 6 | 0x68c1b3 | 0x68c1bf | 1 | 2 |
| 7 | 0x68c1c5 | 0x68c1d1 | 1 | 2 |
| 8 | 0x68c1d7 | 0x68c1dd | 1 | 2 |
| 9 | 0x68c29f | 0x68c2b7 | 2 | 2 |
| 10 | 0x68c2b9 | 0x68c2d6 | 1 | 1 |
| 11 | 0x68c1e3 | 0x68c1ec | 1 | 2 |
| 12 | 0x68c242 | 0x68c258 | 1 | 2 |
| 13 | 0x68c25a | 0x68c291 | 1 | 1 |
| 14 | 0x68c1ee | 0x68c200 | 1 | 2 |
| 15 | 0x68c206 | 0x68c23d | 1 | 1 |
| 16 | 0x68c0b1 | 0x68c0c7 | 1 | 5 |
| 17 | 0x68c13e | 0x68c156 | 1 | 2 |
| 18 | 0x68c15c | 0x68c172 | 1 | 1 |
| 19 | 0x68c177 | 0x68c18f | 1 | 2 |
| 20 | 0x68c195 | 0x68c1ae | 1 | 1 |
| 21 | 0x68c0ce | 0x68c0e6 | 1 | 2 |
| 22 | 0x68c0ec | 0x68c100 | 1 | 1 |
| 23 | 0x68c105 | 0x68c11d | 1 | 2 |
| 24 | 0x68c123 | 0x68c139 | 1 | 1 |
| 25 | 0x68c2db | 0x68c2e1 | 1 | 2 |
| 26 | 0x68c33a | 0x68c352 | 1 | 2 |
| 27 | 0x68c354 | 0x68c366 | 1 | 1 |
| 28 | 0x68c2e3 | 0x68c2e6 | 1 | 2 |
| 29 | 0x68c2e8 | 0x68c2ee | 1 | 2 |
| 30 | 0x68c2f4 | 0x68c2f9 | 1 | 2 |
| 31 | 0x68c2ff | 0x68c306 | 1 | 1 |
| 32 | 0x68c308 | 0x68c320 | 1 | 2 |
| 33 | 0x68c322 | 0x68c338 | 1 | 1 |
| 34 | 0x68c36a | 0x68c37a | 4 | 1 |
| 35 | 0x68c37f | 0x68c389 | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 26 |
| `pvStack_c` | local | 26 |
| `uStack_4` | local | 35 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cc30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cc30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63cc30, 8) |
| call_arg | callee: (ram, 0x5e06e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6217d0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| call_arg | callee: (ram, 0x40198b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068c050["FUN_0068c050"]
    None_callee[""]
    FUN_0068c050 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_0068c050 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_0068c050 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0068c050 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_0068c050 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_0068c050 -->|"call"| FUN_0063cc30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_0068c050 -->|"call"| FUN_0063cc30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_0068c050 -->|"call"| FUN_0063cc30_callee
    FUN_005e06e0_callee["FUN_005e06e0"]
    FUN_0068c050 -->|"call"| FUN_005e06e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068c050 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68c081` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c0d0` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x68c0f9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c107` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x68c132` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c140` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x68c16b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c179` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x68c1a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c1ee` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68c236` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c242` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68c28a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c2a1` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x68c2cf` | No | No |  |
| `FUN_005e06e0` | `—` | `0x5e06e0` | `0x68c301` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c30a` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x68c333` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68c33c` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x68c361` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x68c37a` | No | No |  |
| `FUN_0040198b` | `—` | `0x40198b` | `0x68c389` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68e575` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e643` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e659` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e674` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e6a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e6e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e734` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e74f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e76a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e81d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e859` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e876` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e92b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0068c050 | — | READ | Yes | Yes |
