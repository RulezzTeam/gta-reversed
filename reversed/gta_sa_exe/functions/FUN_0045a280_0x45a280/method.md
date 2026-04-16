# Function: `FUN_0045a280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a280` |
| **Signature** | `undefined FUN_0045a280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x45a280\n0x45a284"]
    BB1["Block 1\n0x45a286\n0x45a28e"]
    BB2["Block 2\n0x45a290\n0x45a297"]
    BB3["Block 3\n0x45a29d\n0x45a2a5"]
    BB4["Block 4\n0x45a2a7\n0x45a2ae"]
    BB5["Block 5\n0x45a32f\n0x45a330"]
    BB6["Block 6\n0x45a2b0\n0x45a2b8"]
    BB7["Block 7\n0x45a2ba\n0x45a2c1"]
    BB8["Block 8\n0x45a332\n0x45a335"]
    BB9["Block 9\n0x45a2c3\n0x45a2cb"]
    BB10["Block 10\n0x45a2cd\n0x45a2d4"]
    BB11["Block 11\n0x45a337\n0x45a33a"]
    BB12["Block 12\n0x45a2d6\n0x45a2de"]
    BB13["Block 13\n0x45a2e0\n0x45a2e7"]
    BB14["Block 14\n0x45a33c\n0x45a33f"]
    BB15["Block 15\n0x45a2e9\n0x45a2f1"]
    BB16["Block 16\n0x45a2f3\n0x45a2fa"]
    BB17["Block 17\n0x45a341\n0x45a344"]
    BB18["Block 18\n0x45a2fc\n0x45a304"]
    BB19["Block 19\n0x45a306\n0x45a30d"]
    BB20["Block 20\n0x45a346\n0x45a349"]
    BB21["Block 21\n0x45a30f\n0x45a317"]
    BB22["Block 22\n0x45a319\n0x45a320"]
    BB23["Block 23\n0x45a34b\n0x45a34b"]
    BB24["Block 24\n0x45a34e\n0x45a351"]
    BB25["Block 25\n0x45a353\n0x45a357"]
    BB26["Block 26\n0x45a32e\n0x45a32e"]
    BB27["Block 27\n0x45a322\n0x45a328"]
    BB28["Block 28\n0x45a32e\n0x45a32e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a280 | 0x45a284 | 0 | 1 |
| 1 | 0x45a286 | 0x45a28e | 2 | 2 |
| 2 | 0x45a290 | 0x45a297 | 1 | 2 |
| 3 | 0x45a29d | 0x45a2a5 | 2 | 2 |
| 4 | 0x45a2a7 | 0x45a2ae | 1 | 2 |
| 5 | 0x45a32f | 0x45a330 | 1 | 1 |
| 6 | 0x45a2b0 | 0x45a2b8 | 2 | 2 |
| 7 | 0x45a2ba | 0x45a2c1 | 1 | 2 |
| 8 | 0x45a332 | 0x45a335 | 1 | 1 |
| 9 | 0x45a2c3 | 0x45a2cb | 2 | 2 |
| 10 | 0x45a2cd | 0x45a2d4 | 1 | 2 |
| 11 | 0x45a337 | 0x45a33a | 1 | 1 |
| 12 | 0x45a2d6 | 0x45a2de | 2 | 2 |
| 13 | 0x45a2e0 | 0x45a2e7 | 1 | 2 |
| 14 | 0x45a33c | 0x45a33f | 1 | 1 |
| 15 | 0x45a2e9 | 0x45a2f1 | 2 | 2 |
| 16 | 0x45a2f3 | 0x45a2fa | 1 | 2 |
| 17 | 0x45a341 | 0x45a344 | 1 | 1 |
| 18 | 0x45a2fc | 0x45a304 | 2 | 2 |
| 19 | 0x45a306 | 0x45a30d | 1 | 2 |
| 20 | 0x45a346 | 0x45a349 | 1 | 1 |
| 21 | 0x45a30f | 0x45a317 | 2 | 2 |
| 22 | 0x45a319 | 0x45a320 | 1 | 2 |
| 23 | 0x45a34b | 0x45a34b | 1 | 1 |
| 24 | 0x45a34e | 0x45a351 | 8 | 2 |
| 25 | 0x45a353 | 0x45a357 | 1 | 0 |
| 26 | 0x45a32e | 0x45a32e | 1 | 0 |
| 27 | 0x45a322 | 0x45a328 | 2 | 2 |
| 28 | 0x45a32e | 0x45a32e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x459440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045a280["FUN_0045a280"]
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_0045a280
    FUN_00459440_callee["FUN_00459440"]
    FUN_0045a280 -->|"call"| FUN_00459440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a610` | `—` | `0x45a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00459440` | `—` | `0x459440` | `0x45a357` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491009` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a7ec` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
