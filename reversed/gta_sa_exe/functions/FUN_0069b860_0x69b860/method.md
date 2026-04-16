# Function: `FUN_0069b860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b860` |
| **Signature** | `undefined FUN_0069b860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x69b860\n0x69b881"]
    BB1["Block 1\n0x69b886\n0x69b886"]
    BB2["Block 2\n0x69b886\n0x69b886"]
    BB3["Block 3\n0x69b888\n0x69b88d"]
    BB4["Block 4\n0x69b893\n0x69b89b"]
    BB5["Block 5\n0x69b8a0\n0x69b8b4"]
    BB6["Block 6\n0x69b8ba\n0x69b8bf"]
    BB7["Block 7\n0x69b8c5\n0x69b8cd"]
    BB8["Block 8\n0x69b8d3\n0x69b8ff"]
    BB9["Block 9\n0x69b905\n0x69b921"]
    BB10["Block 10\n0x69b927\n0x69b936"]
    BB11["Block 11\n0x69b93d\n0x69b93d"]
    BB12["Block 12\n0x69b93d\n0x69b93d"]
    BB13["Block 13\n0x69b93f\n0x69b989"]
    BB14["Block 14\n0x69b98b\n0x69b992"]
    BB15["Block 15\n0x69b996\n0x69b999"]
    BB16["Block 16\n0x69b99b\n0x69b9bd"]
    BB17["Block 17\n0x69b9c2\n0x69b9c6"]
    BB18["Block 18\n0x69b9cc\n0x69b9ce"]
    BB19["Block 19\n0x69b9d4\n0x69b9df"]
    BB20["Block 20\n0x69b9e5\n0x69b9ed"]
    BB21["Block 21\n0x69b9f0\n0x69ba00"]
    BB22["Block 22\n0x69ba06\n0x69ba0b"]
    BB23["Block 23\n0x69ba11\n0x69ba22"]
    BB24["Block 24\n0x69ba28\n0x69ba31"]
    BB25["Block 25\n0x69ba37\n0x69ba3c"]
    BB26["Block 26\n0x69ba43\n0x69ba43"]
    BB27["Block 27\n0x69ba3e\n0x69ba41"]
    BB28["Block 28\n0x69ba46\n0x69ba92"]
    BB29["Block 29\n0x69ba94\n0x69bae4"]
    BB30["Block 30\n0x69bae6\n0x69bb0a"]
    BB31["Block 31\n0x69bb0e\n0x69bb10"]
    BB32["Block 32\n0x69bb16\n0x69bb20"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB5
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b860 | 0x69b881 | 0 | 1 |
| 1 | 0x69b886 | 0x69b886 | 2 | 2 |
| 2 | 0x69b886 | 0x69b886 | 1 | 1 |
| 3 | 0x69b888 | 0x69b88d | 1 | 2 |
| 4 | 0x69b893 | 0x69b89b | 1 | 1 |
| 5 | 0x69b8a0 | 0x69b8b4 | 2 | 2 |
| 6 | 0x69b8ba | 0x69b8bf | 1 | 2 |
| 7 | 0x69b8c5 | 0x69b8cd | 1 | 2 |
| 8 | 0x69b8d3 | 0x69b8ff | 1 | 2 |
| 9 | 0x69b905 | 0x69b921 | 1 | 2 |
| 10 | 0x69b927 | 0x69b936 | 1 | 1 |
| 11 | 0x69b93d | 0x69b93d | 2 | 2 |
| 12 | 0x69b93d | 0x69b93d | 1 | 1 |
| 13 | 0x69b93f | 0x69b989 | 1 | 2 |
| 14 | 0x69b98b | 0x69b992 | 1 | 1 |
| 15 | 0x69b996 | 0x69b999 | 2 | 2 |
| 16 | 0x69b99b | 0x69b9bd | 1 | 1 |
| 17 | 0x69b9c2 | 0x69b9c6 | 2 | 2 |
| 18 | 0x69b9cc | 0x69b9ce | 7 | 2 |
| 19 | 0x69b9d4 | 0x69b9df | 2 | 2 |
| 20 | 0x69b9e5 | 0x69b9ed | 1 | 1 |
| 21 | 0x69b9f0 | 0x69ba00 | 2 | 2 |
| 22 | 0x69ba06 | 0x69ba0b | 1 | 2 |
| 23 | 0x69ba11 | 0x69ba22 | 1 | 2 |
| 24 | 0x69ba28 | 0x69ba31 | 1 | 2 |
| 25 | 0x69ba37 | 0x69ba3c | 1 | 2 |
| 26 | 0x69ba43 | 0x69ba43 | 1 | 1 |
| 27 | 0x69ba3e | 0x69ba41 | 1 | 1 |
| 28 | 0x69ba46 | 0x69ba92 | 2 | 2 |
| 29 | 0x69ba94 | 0x69bae4 | 1 | 2 |
| 30 | 0x69bae6 | 0x69bb0a | 1 | 1 |
| 31 | 0x69bb0e | 0x69bb10 | 7 | 2 |
| 32 | 0x69bb16 | 0x69bb20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar8` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_13c` | local | 10 |
| `iVar10` | local | 9 |
| `iVar11` | local | 6 |
| `iVar12` | local | 3 |
| `iVar14` | local | 4 |
| `iVar15` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar9` | local | 3 |
| `piVar7` | local | 2 |
| `puVar13` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x699ff0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1b60, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069b860["FUN_0069b860"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0069b860
    FUN_00699ff0_callee["FUN_00699ff0"]
    FUN_0069b860 -->|"call"| FUN_00699ff0_callee
    FUN_005a1b60_callee["FUN_005a1b60"]
    FUN_0069b860 -->|"call"| FUN_005a1b60_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0069b860 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00699ff0` | `—` | `0x699ff0` | `0x69b97b` | No | No |  |
| `FUN_005a1b60` | `—` | `0x5a1b60` | `0x69ba2a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69bab3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69bda5` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
