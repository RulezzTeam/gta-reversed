# Function: `FUN_00711ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711ef0` |
| **Signature** | `undefined FUN_00711ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x711ef0\n0x711efa"]
    BB1["Block 1\n0x711f13\n0x711f13"]
    BB2["Block 2\n0x711efc\n0x711efd"]
    BB3["Block 3\n0x711f09\n0x711f11"]
    BB4["Block 4\n0x711eff\n0x711f07"]
    BB5["Block 5\n0x711f1b\n0x711f24"]
    BB6["Block 6\n0x711f30\n0x711f32"]
    BB7["Block 7\n0x711f37\n0x711f3a"]
    BB8["Block 8\n0x711f4c\n0x711f4f"]
    BB9["Block 9\n0x711f55\n0x71201c"]
    BB10["Block 10\n0x71201e\n0x71203f"]
    BB11["Block 11\n0x712045\n0x7120be"]
    BB12["Block 12\n0x712245\n0x7122d9"]
    BB13["Block 13\n0x7120c4\n0x7120c5"]
    BB14["Block 14\n0x71217f\n0x712226"]
    BB15["Block 15\n0x712228\n0x712228"]
    BB16["Block 16\n0x71222f\n0x712236"]
    BB17["Block 17\n0x71223c\n0x712240"]
    BB18["Block 18\n0x7120cb\n0x7120cc"]
    BB19["Block 19\n0x7120d2\n0x71217a"]
    BB20["Block 20\n0x7122df\n0x7122df"]
    BB21["Block 21\n0x7122e2\n0x7122e2"]
    BB22["Block 22\n0x711f3c\n0x711f45"]
    BB23["Block 23\n0x7122e8\n0x7122f2"]
    BB24["Block 24\n0x7122fb\n0x7122ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB7
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711ef0 | 0x711efa | 0 | 2 |
| 1 | 0x711f13 | 0x711f13 | 1 | 1 |
| 2 | 0x711efc | 0x711efd | 1 | 2 |
| 3 | 0x711f09 | 0x711f11 | 1 | 1 |
| 4 | 0x711eff | 0x711f07 | 1 | 1 |
| 5 | 0x711f1b | 0x711f24 | 3 | 2 |
| 6 | 0x711f30 | 0x711f32 | 2 | 1 |
| 7 | 0x711f37 | 0x711f3a | 2 | 2 |
| 8 | 0x711f4c | 0x711f4f | 1 | 2 |
| 9 | 0x711f55 | 0x71201c | 1 | 2 |
| 10 | 0x71201e | 0x71203f | 1 | 2 |
| 11 | 0x712045 | 0x7120be | 2 | 2 |
| 12 | 0x712245 | 0x7122d9 | 1 | 1 |
| 13 | 0x7120c4 | 0x7120c5 | 1 | 2 |
| 14 | 0x71217f | 0x712226 | 1 | 2 |
| 15 | 0x712228 | 0x712228 | 1 | 1 |
| 16 | 0x71222f | 0x712236 | 2 | 2 |
| 17 | 0x71223c | 0x712240 | 1 | 1 |
| 18 | 0x7120cb | 0x7120cc | 1 | 2 |
| 19 | 0x7120d2 | 0x71217a | 1 | 1 |
| 20 | 0x7122df | 0x7122df | 2 | 1 |
| 21 | 0x7122e2 | 0x7122e2 | 4 | 1 |
| 22 | 0x711f3c | 0x711f45 | 1 | 2 |
| 23 | 0x7122e8 | 0x7122f2 | 4 | 2 |
| 24 | 0x7122fb | 0x7122ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 5 |
| `fStack_5c` | local | 4 |
| `fVar1` | local | 4 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `iVar10` | local | 4 |
| `iVar11` | local | 3 |
| `iVar12` | local | 3 |
| `iVar7` | local | 4 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 19 |
| `param_5` | param | 19 |
| `param_6` | param | 19 |
| `param_7` | param | 18 |
| `param_8` | param | 18 |
| `param_9` | param | 18 |
| `pcVar6` | local | 3 |
| `pfVar13` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | undefined4 |
| parameter | param_9 | char |
| parameter | param_7 | int |
| parameter | param_8 | int |
| parameter | param_5 | float |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00711ef0["FUN_00711ef0"]
    FUN_00712330_caller["FUN_00712330"]
    FUN_00712330_caller --> FUN_00711ef0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00711ef0 -->|"call"| FUN_0059c910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00711ef0 -->|"call"| FUN_0056a490_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_00711ef0 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00711ef0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00712330` | `—` | `0x712330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x711f9e` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x712035` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x712045` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x712053` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x712128` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71213a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71214c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7121ed` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71221f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71222f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x712299` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7122ab` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7122bd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4719f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71262a` | FUN_00712330 | — | UNCONDITIONAL_CALL | Yes | Yes |
