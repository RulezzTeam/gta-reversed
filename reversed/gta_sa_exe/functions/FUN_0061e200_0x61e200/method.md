# Function: `FUN_0061e200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61e200` |
| **Signature** | `undefined FUN_0061e200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x61e200\n0x61e21f"]
    BB1["Block 1\n0x61e221\n0x61e22a"]
    BB2["Block 2\n0x61e22c\n0x61e22e"]
    BB3["Block 3\n0x61e233\n0x61e23c"]
    BB4["Block 4\n0x61e23e\n0x61e242"]
    BB5["Block 5\n0x61e248\n0x61e24b"]
    BB6["Block 6\n0x61e251\n0x61e253"]
    BB7["Block 7\n0x61e255\n0x61e25e"]
    BB8["Block 8\n0x61e266\n0x61e27f"]
    BB9["Block 9\n0x61e285\n0x61e28d"]
    BB10["Block 10\n0x61e28f\n0x61e28f"]
    BB11["Block 11\n0x61e292\n0x61e29e"]
    BB12["Block 12\n0x61e2a4\n0x61e2a9"]
    BB13["Block 13\n0x61e2ab\n0x61e2ab"]
    BB14["Block 14\n0x61e2ae\n0x61e2c0"]
    BB15["Block 15\n0x61e2c6\n0x61e2d0"]
    BB16["Block 16\n0x61e2d2\n0x61e2ec"]
    BB17["Block 17\n0x61e2f2\n0x61e2fa"]
    BB18["Block 18\n0x61e2fc\n0x61e2fc"]
    BB19["Block 19\n0x61e2ff\n0x61e307"]
    BB20["Block 20\n0x61e309\n0x61e309"]
    BB21["Block 21\n0x61e30c\n0x61e33c"]
    BB22["Block 22\n0x61e342\n0x61e347"]
    BB23["Block 23\n0x61e349\n0x61e349"]
    BB24["Block 24\n0x61e34c\n0x61e351"]
    BB25["Block 25\n0x61e353\n0x61e353"]
    BB26["Block 26\n0x61e356\n0x61e37b"]
    BB27["Block 27\n0x61e37d\n0x61e382"]
    BB28["Block 28\n0x61e384\n0x61e384"]
    BB29["Block 29\n0x61e387\n0x61e38c"]
    BB30["Block 30\n0x61e38e\n0x61e38e"]
    BB31["Block 31\n0x61e391\n0x61e3c2"]
    BB32["Block 32\n0x61e3de\n0x61e3e7"]
    BB33["Block 33\n0x61e3c8\n0x61e3ce"]
    BB34["Block 34\n0x61e3d4\n0x61e3dd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61e200 | 0x61e21f | 0 | 2 |
| 1 | 0x61e221 | 0x61e22a | 1 | 2 |
| 2 | 0x61e22c | 0x61e22e | 1 | 1 |
| 3 | 0x61e233 | 0x61e23c | 3 | 2 |
| 4 | 0x61e23e | 0x61e242 | 1 | 2 |
| 5 | 0x61e248 | 0x61e24b | 2 | 2 |
| 6 | 0x61e251 | 0x61e253 | 2 | 2 |
| 7 | 0x61e255 | 0x61e25e | 1 | 2 |
| 8 | 0x61e266 | 0x61e27f | 2 | 2 |
| 9 | 0x61e285 | 0x61e28d | 1 | 2 |
| 10 | 0x61e28f | 0x61e28f | 1 | 1 |
| 11 | 0x61e292 | 0x61e29e | 2 | 2 |
| 12 | 0x61e2a4 | 0x61e2a9 | 1 | 2 |
| 13 | 0x61e2ab | 0x61e2ab | 1 | 1 |
| 14 | 0x61e2ae | 0x61e2c0 | 2 | 2 |
| 15 | 0x61e2c6 | 0x61e2d0 | 1 | 2 |
| 16 | 0x61e2d2 | 0x61e2ec | 1 | 2 |
| 17 | 0x61e2f2 | 0x61e2fa | 2 | 2 |
| 18 | 0x61e2fc | 0x61e2fc | 1 | 1 |
| 19 | 0x61e2ff | 0x61e307 | 2 | 2 |
| 20 | 0x61e309 | 0x61e309 | 1 | 1 |
| 21 | 0x61e30c | 0x61e33c | 2 | 2 |
| 22 | 0x61e342 | 0x61e347 | 1 | 2 |
| 23 | 0x61e349 | 0x61e349 | 1 | 1 |
| 24 | 0x61e34c | 0x61e351 | 2 | 2 |
| 25 | 0x61e353 | 0x61e353 | 1 | 1 |
| 26 | 0x61e356 | 0x61e37b | 2 | 2 |
| 27 | 0x61e37d | 0x61e382 | 1 | 2 |
| 28 | 0x61e384 | 0x61e384 | 1 | 1 |
| 29 | 0x61e387 | 0x61e38c | 2 | 2 |
| 30 | 0x61e38e | 0x61e38e | 1 | 1 |
| 31 | 0x61e391 | 0x61e3c2 | 2 | 2 |
| 32 | 0x61e3de | 0x61e3e7 | 1 | 0 |
| 33 | 0x61e3c8 | 0x61e3ce | 8 | 2 |
| 34 | 0x61e3d4 | 0x61e3dd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 9 |
| `fVar1` | local | 4 |
| `fVar5` | local | 1 |
| `iVar12` | local | 7 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar10` | local | 9 |
| `pfVar4` | local | 1 |
| `pfVar9` | local | 9 |
| `piVar8` | local | 1 |
| `uVar11` | local | 5 |
| `uVar6` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061e200["FUN_0061e200"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061e200
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_0061e200 -->|"call"| FUN_00600f70_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061e200 -->|"call"| FUN_005e4280_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0061e200 -->|"call"| FUN_005e0170_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_0061e200 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_0061e200 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600f70` | `—` | `0x600f70` | `0x61e235` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61e271` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x61e278` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x61e2db` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61e2e4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6862e1` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6257a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
