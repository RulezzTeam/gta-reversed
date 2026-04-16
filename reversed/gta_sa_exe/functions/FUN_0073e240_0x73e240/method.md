# Function: `FUN_0073e240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e240` |
| **Signature** | `undefined FUN_0073e240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x73e240\n0x73e29e"]
    BB1["Block 1\n0x73e2a4\n0x73e2ac"]
    BB2["Block 2\n0x73e2b0\n0x73e2c0"]
    BB3["Block 3\n0x73e2c6\n0x73e2ca"]
    BB4["Block 4\n0x73e2d0\n0x73e2d7"]
    BB5["Block 5\n0x73e2dd\n0x73e2e6"]
    BB6["Block 6\n0x73e2ec\n0x73e2f7"]
    BB7["Block 7\n0x73e2fd\n0x73e302"]
    BB8["Block 8\n0x73e309\n0x73e309"]
    BB9["Block 9\n0x73e304\n0x73e307"]
    BB10["Block 10\n0x73e30c\n0x73e32a"]
    BB11["Block 11\n0x73e330\n0x73e359"]
    BB12["Block 12\n0x73e35f\n0x73e364"]
    BB13["Block 13\n0x73e36b\n0x73e36b"]
    BB14["Block 14\n0x73e366\n0x73e369"]
    BB15["Block 15\n0x73e36e\n0x73e3a7"]
    BB16["Block 16\n0x73e3a9\n0x73e3b7"]
    BB17["Block 17\n0x73e3b9\n0x73e3ed"]
    BB18["Block 18\n0x73e3f1\n0x73e3f3"]
    BB19["Block 19\n0x73e3f9\n0x73e404"]
    BB20["Block 20\n0x73e40a\n0x73e40c"]
    BB21["Block 21\n0x73e412\n0x73e422"]
    BB22["Block 22\n0x73e428\n0x73e42d"]
    BB23["Block 23\n0x73e433\n0x73e441"]
    BB24["Block 24\n0x73e447\n0x73e452"]
    BB25["Block 25\n0x73e458\n0x73e45d"]
    BB26["Block 26\n0x73e464\n0x73e464"]
    BB27["Block 27\n0x73e45f\n0x73e462"]
    BB28["Block 28\n0x73e467\n0x73e485"]
    BB29["Block 29\n0x73e48b\n0x73e4b4"]
    BB30["Block 30\n0x73e4ba\n0x73e4bf"]
    BB31["Block 31\n0x73e4c6\n0x73e4c6"]
    BB32["Block 32\n0x73e4c1\n0x73e4c4"]
    BB33["Block 33\n0x73e4c9\n0x73e502"]
    BB34["Block 34\n0x73e504\n0x73e512"]
    BB35["Block 35\n0x73e514\n0x73e548"]
    BB36["Block 36\n0x73e54c\n0x73e54e"]
    BB37["Block 37\n0x73e554\n0x73e55f"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e240 | 0x73e29e | 0 | 2 |
| 1 | 0x73e2a4 | 0x73e2ac | 1 | 1 |
| 2 | 0x73e2b0 | 0x73e2c0 | 2 | 2 |
| 3 | 0x73e2c6 | 0x73e2ca | 1 | 2 |
| 4 | 0x73e2d0 | 0x73e2d7 | 1 | 2 |
| 5 | 0x73e2dd | 0x73e2e6 | 1 | 2 |
| 6 | 0x73e2ec | 0x73e2f7 | 1 | 2 |
| 7 | 0x73e2fd | 0x73e302 | 1 | 2 |
| 8 | 0x73e309 | 0x73e309 | 1 | 1 |
| 9 | 0x73e304 | 0x73e307 | 1 | 1 |
| 10 | 0x73e30c | 0x73e32a | 2 | 2 |
| 11 | 0x73e330 | 0x73e359 | 1 | 2 |
| 12 | 0x73e35f | 0x73e364 | 1 | 2 |
| 13 | 0x73e36b | 0x73e36b | 1 | 1 |
| 14 | 0x73e366 | 0x73e369 | 1 | 1 |
| 15 | 0x73e36e | 0x73e3a7 | 2 | 2 |
| 16 | 0x73e3a9 | 0x73e3b7 | 1 | 2 |
| 17 | 0x73e3b9 | 0x73e3ed | 1 | 1 |
| 18 | 0x73e3f1 | 0x73e3f3 | 10 | 2 |
| 19 | 0x73e3f9 | 0x73e404 | 2 | 2 |
| 20 | 0x73e40a | 0x73e40c | 1 | 1 |
| 21 | 0x73e412 | 0x73e422 | 2 | 2 |
| 22 | 0x73e428 | 0x73e42d | 1 | 2 |
| 23 | 0x73e433 | 0x73e441 | 1 | 2 |
| 24 | 0x73e447 | 0x73e452 | 1 | 2 |
| 25 | 0x73e458 | 0x73e45d | 1 | 2 |
| 26 | 0x73e464 | 0x73e464 | 1 | 1 |
| 27 | 0x73e45f | 0x73e462 | 1 | 1 |
| 28 | 0x73e467 | 0x73e485 | 2 | 2 |
| 29 | 0x73e48b | 0x73e4b4 | 1 | 2 |
| 30 | 0x73e4ba | 0x73e4bf | 1 | 2 |
| 31 | 0x73e4c6 | 0x73e4c6 | 1 | 1 |
| 32 | 0x73e4c1 | 0x73e4c4 | 1 | 1 |
| 33 | 0x73e4c9 | 0x73e502 | 2 | 2 |
| 34 | 0x73e504 | 0x73e512 | 1 | 2 |
| 35 | 0x73e514 | 0x73e548 | 1 | 1 |
| 36 | 0x73e54c | 0x73e54e | 9 | 2 |
| 37 | 0x73e554 | 0x73e55f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 4 |
| `fStack_1c` | local | 19 |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_18` | local | 20 |
| `iVar10` | local | 4 |
| `iVar11` | local | 6 |
| `iVar7` | local | 7 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar8` | local | 6 |
| `piVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float * |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float * |
| parameter | param_6 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d2f0, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x43d350, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073e240["FUN_0073e240"]
    FUN_00513e4d_caller["FUN_00513e4d"]
    FUN_00513e4d_caller --> FUN_0073e240
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_0073e240
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0073e240
    thunk_FUN_01567170_callee["thunk_FUN_01567170"]
    FUN_0073e240 -->|"call"| thunk_FUN_01567170_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_0073e240 -->|"call"| FUN_0070ce30_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0073e240 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_0156ced0_callee["thunk_FUN_0156ced0"]
    FUN_0073e240 -->|"call"| thunk_FUN_0156ced0_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_0073e240 -->|"call"| FUN_0070ce30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00513e4d` | `—` | `0x513e4d` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_00519810` | `—` | `0x519810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567170` | `—` | `0x43d2f0` | `0x73e2ed` | No | Yes | FUN_01567170 |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x73e320` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x73e437` | No | No |  |
| `thunk_FUN_0156ced0` | `—` | `0x43d350` | `0x73e448` | No | Yes | FUN_0156ced0 |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x73e47b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x519ac7` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513ec8` | FUN_00513e4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743aa4` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
