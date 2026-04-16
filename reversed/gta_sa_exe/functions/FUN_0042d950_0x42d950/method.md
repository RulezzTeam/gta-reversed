# Function: `FUN_0042d950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42d950` |
| **Signature** | `undefined FUN_0042d950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x42d950\n0x42d959"]
    BB1["Block 1\n0x42d959\n0x42d959"]
    BB2["Block 2\n0x42d970\n0x42d97f"]
    BB3["Block 3\n0x42d985\n0x42d989"]
    BB4["Block 4\n0x42d98f\n0x42d99b"]
    BB5["Block 5\n0x42d99d\n0x42d99d"]
    BB6["Block 6\n0x42d9a0\n0x42d9ab"]
    BB7["Block 7\n0x42d9b1\n0x42d9b6"]
    BB8["Block 8\n0x42d9b8\n0x42d9b8"]
    BB9["Block 9\n0x42d9bb\n0x42d9c6"]
    BB10["Block 10\n0x42d9cc\n0x42d9d1"]
    BB11["Block 11\n0x42d9d3\n0x42d9d3"]
    BB12["Block 12\n0x42d9d6\n0x42d9e2"]
    BB13["Block 13\n0x42d9e8\n0x42d9ed"]
    BB14["Block 14\n0x42d9ef\n0x42d9ef"]
    BB15["Block 15\n0x42d9f2\n0x42d9fe"]
    BB16["Block 16\n0x42da04\n0x42da09"]
    BB17["Block 17\n0x42da0b\n0x42da0b"]
    BB18["Block 18\n0x42da0e\n0x42da16"]
    BB19["Block 19\n0x42da18\n0x42da18"]
    BB20["Block 20\n0x42da1b\n0x42da2c"]
    BB21["Block 21\n0x42da4e\n0x42da50"]
    BB22["Block 22\n0x42da57\n0x42da57"]
    BB23["Block 23\n0x42da52\n0x42da55"]
    BB24["Block 24\n0x42da5a\n0x42da5f"]
    BB25["Block 25\n0x42da61\n0x42da61"]
    BB26["Block 26\n0x42da64\n0x42da67"]
    BB27["Block 27\n0x42da2e\n0x42da30"]
    BB28["Block 28\n0x42da37\n0x42da37"]
    BB29["Block 29\n0x42da32\n0x42da35"]
    BB30["Block 30\n0x42da3a\n0x42da3f"]
    BB31["Block 31\n0x42da41\n0x42da41"]
    BB32["Block 32\n0x42da44\n0x42da4c"]
    BB33["Block 33\n0x42da6a\n0x42da75"]
    BB34["Block 34\n0x42da77\n0x42da8c"]
    BB35["Block 35\n0x42da8e\n0x42da9f"]
    BB36["Block 36\n0x42daad\n0x42daae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB1
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB1
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB1
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42d950 | 0x42d959 | 0 | 1 |
| 1 | 0x42d959 | 0x42d959 | 10 | 2 |
| 2 | 0x42d970 | 0x42d97f | 1 | 2 |
| 3 | 0x42d985 | 0x42d989 | 1 | 2 |
| 4 | 0x42d98f | 0x42d99b | 1 | 2 |
| 5 | 0x42d99d | 0x42d99d | 1 | 1 |
| 6 | 0x42d9a0 | 0x42d9ab | 2 | 2 |
| 7 | 0x42d9b1 | 0x42d9b6 | 1 | 2 |
| 8 | 0x42d9b8 | 0x42d9b8 | 1 | 1 |
| 9 | 0x42d9bb | 0x42d9c6 | 2 | 2 |
| 10 | 0x42d9cc | 0x42d9d1 | 1 | 2 |
| 11 | 0x42d9d3 | 0x42d9d3 | 1 | 1 |
| 12 | 0x42d9d6 | 0x42d9e2 | 2 | 2 |
| 13 | 0x42d9e8 | 0x42d9ed | 1 | 2 |
| 14 | 0x42d9ef | 0x42d9ef | 1 | 1 |
| 15 | 0x42d9f2 | 0x42d9fe | 2 | 2 |
| 16 | 0x42da04 | 0x42da09 | 1 | 2 |
| 17 | 0x42da0b | 0x42da0b | 1 | 1 |
| 18 | 0x42da0e | 0x42da16 | 2 | 2 |
| 19 | 0x42da18 | 0x42da18 | 1 | 1 |
| 20 | 0x42da1b | 0x42da2c | 2 | 2 |
| 21 | 0x42da4e | 0x42da50 | 1 | 2 |
| 22 | 0x42da57 | 0x42da57 | 1 | 1 |
| 23 | 0x42da52 | 0x42da55 | 1 | 1 |
| 24 | 0x42da5a | 0x42da5f | 2 | 2 |
| 25 | 0x42da61 | 0x42da61 | 1 | 1 |
| 26 | 0x42da64 | 0x42da67 | 2 | 1 |
| 27 | 0x42da2e | 0x42da30 | 1 | 2 |
| 28 | 0x42da37 | 0x42da37 | 1 | 1 |
| 29 | 0x42da32 | 0x42da35 | 1 | 1 |
| 30 | 0x42da3a | 0x42da3f | 2 | 2 |
| 31 | 0x42da41 | 0x42da41 | 1 | 1 |
| 32 | 0x42da44 | 0x42da4c | 2 | 1 |
| 33 | 0x42da6a | 0x42da75 | 2 | 2 |
| 34 | 0x42da77 | 0x42da8c | 1 | 2 |
| 35 | 0x42da8e | 0x42da9f | 1 | 1 |
| 36 | 0x42daad | 0x42daae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 15 |
| `iVar8` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar5` | local | 6 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | undefined4 |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x426bc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042d950["FUN_0042d950"]
    FUN_004325c0_caller["FUN_004325c0"]
    FUN_004325c0_caller --> FUN_0042d950
    FUN_00411990_callee["FUN_00411990"]
    FUN_0042d950 -->|"call"| FUN_00411990_callee
    FUN_00426bc0_callee["FUN_00426bc0"]
    FUN_0042d950 -->|"call"| FUN_00426bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004325c0` | `—` | `0x4325c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411990` | `—` | `0x411990` | `0x42da79` | No | No |  |
| `FUN_00426bc0` | `—` | `0x426bc0` | `0x42da9a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4328c5` | FUN_004325c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
