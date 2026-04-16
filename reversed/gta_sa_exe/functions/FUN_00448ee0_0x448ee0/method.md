# Function: `FUN_00448ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448ee0` |
| **Signature** | `undefined FUN_00448ee0(void)` |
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
    BB0["Block 0\n0x448ee0\n0x448f10"]
    BB1["Block 1\n0x448f12\n0x448f12"]
    BB2["Block 2\n0x448f15\n0x448f23"]
    BB3["Block 3\n0x448f29\n0x448f2e"]
    BB4["Block 4\n0x448f30\n0x448f30"]
    BB5["Block 5\n0x448f33\n0x448f41"]
    BB6["Block 6\n0x448f47\n0x448f4c"]
    BB7["Block 7\n0x448f4e\n0x448f4e"]
    BB8["Block 8\n0x448f51\n0x448f60"]
    BB9["Block 9\n0x448f66\n0x448f6b"]
    BB10["Block 10\n0x448f6d\n0x448f6d"]
    BB11["Block 11\n0x448f70\n0x448f7f"]
    BB12["Block 12\n0x448f85\n0x448f8a"]
    BB13["Block 13\n0x448f8c\n0x448f8c"]
    BB14["Block 14\n0x448f8f\n0x448f9e"]
    BB15["Block 15\n0x448fa4\n0x448fa6"]
    BB16["Block 16\n0x448fad\n0x448fad"]
    BB17["Block 17\n0x448fa8\n0x448fab"]
    BB18["Block 18\n0x448fb0\n0x448fbf"]
    BB19["Block 19\n0x448fc1\n0x448fd2"]
    BB20["Block 20\n0x448fd4\n0x448fd4"]
    BB21["Block 21\n0x448fd7\n0x449017"]
    BB22["Block 22\n0x449038\n0x449041"]
    BB23["Block 23\n0x449019\n0x44902a"]
    BB24["Block 24\n0x44902c\n0x449035"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448ee0 | 0x448f10 | 0 | 2 |
| 1 | 0x448f12 | 0x448f12 | 1 | 1 |
| 2 | 0x448f15 | 0x448f23 | 2 | 2 |
| 3 | 0x448f29 | 0x448f2e | 1 | 2 |
| 4 | 0x448f30 | 0x448f30 | 1 | 1 |
| 5 | 0x448f33 | 0x448f41 | 2 | 2 |
| 6 | 0x448f47 | 0x448f4c | 1 | 2 |
| 7 | 0x448f4e | 0x448f4e | 1 | 1 |
| 8 | 0x448f51 | 0x448f60 | 2 | 2 |
| 9 | 0x448f66 | 0x448f6b | 1 | 2 |
| 10 | 0x448f6d | 0x448f6d | 1 | 1 |
| 11 | 0x448f70 | 0x448f7f | 2 | 2 |
| 12 | 0x448f85 | 0x448f8a | 1 | 2 |
| 13 | 0x448f8c | 0x448f8c | 1 | 1 |
| 14 | 0x448f8f | 0x448f9e | 2 | 2 |
| 15 | 0x448fa4 | 0x448fa6 | 1 | 2 |
| 16 | 0x448fad | 0x448fad | 1 | 1 |
| 17 | 0x448fa8 | 0x448fab | 1 | 1 |
| 18 | 0x448fb0 | 0x448fbf | 2 | 2 |
| 19 | 0x448fc1 | 0x448fd2 | 1 | 2 |
| 20 | 0x448fd4 | 0x448fd4 | 1 | 1 |
| 21 | 0x448fd7 | 0x449017 | 2 | 2 |
| 22 | 0x449038 | 0x449041 | 1 | 0 |
| 23 | 0x449019 | 0x44902a | 1 | 2 |
| 24 | 0x44902c | 0x449035 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar4` | local | 9 |
| `iVar7` | local | 8 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar3` | local | 6 |
| `psVar2` | local | 1 |
| `puVar6` | local | 1 |
| `uVar5` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448ee0["FUN_00448ee0"]
    FUN_00449690_caller["FUN_00449690"]
    FUN_00449690_caller --> FUN_00448ee0
    FUN_0156d610_caller["FUN_0156d610"]
    FUN_0156d610_caller --> FUN_00448ee0
    FUN_0044a9c0_caller["FUN_0044a9c0"]
    FUN_0044a9c0_caller --> FUN_00448ee0
    FUN_0044c8c0_caller["FUN_0044c8c0"]
    FUN_0044c8c0_caller --> FUN_00448ee0
    FUN_015676e0_caller["FUN_015676e0"]
    FUN_015676e0_caller --> FUN_00448ee0
    FUN_01566680_caller["FUN_01566680"]
    FUN_01566680_caller --> FUN_00448ee0
    FUN_0044922b_caller["FUN_0044922b"]
    FUN_0044922b_caller --> FUN_00448ee0
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00448ee0
    FUN_00535300_callee["FUN_00535300"]
    FUN_00448ee0 -->|"call"| FUN_00535300_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00448ee0 -->|"call"| FUN_00411990_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00448ee0 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_00448ee0 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449690` | `—` | `0x449690` |
| `FUN_0156d610` | `—` | `0x156d610` |
| `FUN_0044a9c0` | `—` | `0x44a9c0` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_015676e0` | `—` | `0x15676e0` |
| `FUN_01566680` | `—` | `0x1566680` |
| `FUN_0044922b` | `—` | `0x44922b` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x448fc3` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x448fdc` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x448fe7` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x449010` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4496d0` | FUN_00449690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44aa2c` | FUN_0044a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d66a` | FUN_0156d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15666f3` | FUN_01566680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449285` | FUN_0044922b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b8b4` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c645` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449d8a` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567744` | FUN_015676e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
