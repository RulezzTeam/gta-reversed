# Function: `FUN_005394c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5394c0` |
| **Signature** | `undefined FUN_005394c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5394c0\n0x5394cc"]
    BB1["Block 1\n0x5394d4\n0x5394dc"]
    BB2["Block 2\n0x5394e2\n0x53951e"]
    BB3["Block 3\n0x539524\n0x539684"]
    BB4["Block 4\n0x53968f\n0x5396a3"]
    BB5["Block 5\n0x5396a5\n0x5396aa"]
    BB6["Block 6\n0x539686\n0x53968d"]
    BB7["Block 7\n0x5396af\n0x5396af"]
    BB8["Block 8\n0x5396b1\n0x5396bd"]
    BB9["Block 9\n0x5396c3\n0x5396cf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5394c0 | 0x5394cc | 0 | 1 |
| 1 | 0x5394d4 | 0x5394dc | 2 | 2 |
| 2 | 0x5394e2 | 0x53951e | 1 | 2 |
| 3 | 0x539524 | 0x539684 | 1 | 2 |
| 4 | 0x53968f | 0x5396a3 | 1 | 2 |
| 5 | 0x5396a5 | 0x5396aa | 1 | 1 |
| 6 | 0x539686 | 0x53968d | 1 | 1 |
| 7 | 0x5396af | 0x5396af | 3 | 1 |
| 8 | 0x5396b1 | 0x5396bd | 3 | 2 |
| 9 | 0x5396c3 | 0x5396cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_38` | local | 12 |
| `fStack_3c` | local | 12 |
| `fStack_40` | local | 12 |
| `iStack_4c` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 3 |
| `uStack_20` | local | 15 |
| `uStack_24` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_2c` | local | 15 |
| `uStack_30` | local | 15 |
| `uStack_34` | local | 15 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| global_write | addr: (unique, 0x10000247, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x539360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005394c0["FUN_005394c0"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_005394c0
    FUN_0072a280_caller["FUN_0072a280"]
    FUN_0072a280_caller --> FUN_005394c0
    _rand_callee["_rand"]
    FUN_005394c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005394c0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005394c0 -->|"call"| _rand_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_005394c0 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_005394c0 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_005394c0 -->|"call"| FUN_004aa440_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_005394c0 -->|"call"| FUN_005393f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005394c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005394c0 -->|"call"| FUN_00821b40_callee
    FUN_00539360_callee["FUN_00539360"]
    FUN_005394c0 -->|"call"| FUN_00539360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_0072a280` | `—` | `0x72a280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x539554` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x539579` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53959e` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x539612` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x53963f` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x53966c` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x539688` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x539691` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53969c` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x5396aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a1e1` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a36b` | FUN_0072a280 | — | UNCONDITIONAL_CALL | Yes | Yes |
