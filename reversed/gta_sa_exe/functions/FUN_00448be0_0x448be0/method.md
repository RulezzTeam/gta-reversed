# Function: `FUN_00448be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448be0` |
| **Signature** | `undefined FUN_00448be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x448be0\n0x448bf9"]
    BB1["Block 1\n0x448bfb\n0x448bfb"]
    BB2["Block 2\n0x448bfe\n0x448c0c"]
    BB3["Block 3\n0x448c12\n0x448c17"]
    BB4["Block 4\n0x448c19\n0x448c19"]
    BB5["Block 5\n0x448c1c\n0x448c2a"]
    BB6["Block 6\n0x448c30\n0x448c35"]
    BB7["Block 7\n0x448c37\n0x448c37"]
    BB8["Block 8\n0x448c3a\n0x448c49"]
    BB9["Block 9\n0x448c4f\n0x448c54"]
    BB10["Block 10\n0x448c56\n0x448c56"]
    BB11["Block 11\n0x448c59\n0x448c68"]
    BB12["Block 12\n0x448c6e\n0x448c73"]
    BB13["Block 13\n0x448c75\n0x448c75"]
    BB14["Block 14\n0x448c78\n0x448c87"]
    BB15["Block 15\n0x448c8d\n0x448c8f"]
    BB16["Block 16\n0x448c96\n0x448c96"]
    BB17["Block 17\n0x448c91\n0x448c94"]
    BB18["Block 18\n0x448c99\n0x448ca8"]
    BB19["Block 19\n0x448caa\n0x448cb6"]
    BB20["Block 20\n0x448cb8\n0x448cbd"]
    BB21["Block 21\n0x448cbf\n0x448cbf"]
    BB22["Block 22\n0x448cc2\n0x448d0d"]
    BB23["Block 23\n0x448d21\n0x448d2a"]
    BB24["Block 24\n0x448d0f\n0x448d13"]
    BB25["Block 25\n0x448d15\n0x448d1e"]
    BB26["Block 26\n0x448d21\n0x448d2a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448be0 | 0x448bf9 | 0 | 2 |
| 1 | 0x448bfb | 0x448bfb | 1 | 1 |
| 2 | 0x448bfe | 0x448c0c | 2 | 2 |
| 3 | 0x448c12 | 0x448c17 | 1 | 2 |
| 4 | 0x448c19 | 0x448c19 | 1 | 1 |
| 5 | 0x448c1c | 0x448c2a | 2 | 2 |
| 6 | 0x448c30 | 0x448c35 | 1 | 2 |
| 7 | 0x448c37 | 0x448c37 | 1 | 1 |
| 8 | 0x448c3a | 0x448c49 | 2 | 2 |
| 9 | 0x448c4f | 0x448c54 | 1 | 2 |
| 10 | 0x448c56 | 0x448c56 | 1 | 1 |
| 11 | 0x448c59 | 0x448c68 | 2 | 2 |
| 12 | 0x448c6e | 0x448c73 | 1 | 2 |
| 13 | 0x448c75 | 0x448c75 | 1 | 1 |
| 14 | 0x448c78 | 0x448c87 | 2 | 2 |
| 15 | 0x448c8d | 0x448c8f | 1 | 2 |
| 16 | 0x448c96 | 0x448c96 | 1 | 1 |
| 17 | 0x448c91 | 0x448c94 | 1 | 1 |
| 18 | 0x448c99 | 0x448ca8 | 2 | 2 |
| 19 | 0x448caa | 0x448cb6 | 1 | 2 |
| 20 | 0x448cb8 | 0x448cbd | 1 | 2 |
| 21 | 0x448cbf | 0x448cbf | 1 | 1 |
| 22 | 0x448cc2 | 0x448d0d | 2 | 2 |
| 23 | 0x448d21 | 0x448d2a | 1 | 0 |
| 24 | 0x448d0f | 0x448d13 | 1 | 2 |
| 25 | 0x448d15 | 0x448d1e | 3 | 0 |
| 26 | 0x448d21 | 0x448d2a | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 6 |
| `psVar1` | local | 1 |
| `puVar5` | local | 1 |
| `sVar7` | local | 3 |
| `uVar4` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448be0["FUN_00448be0"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00448be0
    FUN_0044a856_caller["FUN_0044a856"]
    FUN_0044a856_caller --> FUN_00448be0
    FUN_00535300_callee["FUN_00535300"]
    FUN_00448be0 -->|"call"| FUN_00535300_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00448be0 -->|"call"| FUN_00411990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00448be0 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_00448be0 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0044a856` | `—` | `0x44a856` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x448cac` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x448cd0` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x448cdb` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x448d06` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c340` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b8e0` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a9ab` | FUN_0044a856 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aafb` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448ec4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448ed8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449758` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449fcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
