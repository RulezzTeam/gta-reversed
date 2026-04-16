# Function: `FUN_0059e220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e220` |
| **Signature** | `undefined FUN_0059e220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x59e220\n0x59e23e"]
    BB1["Block 1\n0x59e244\n0x59e248"]
    BB2["Block 2\n0x59e250\n0x59e25b"]
    BB3["Block 3\n0x59e261\n0x59e2ab"]
    BB4["Block 4\n0x59e2cf\n0x59e2da"]
    BB5["Block 5\n0x59e2e0\n0x59e2e3"]
    BB6["Block 6\n0x59e2ea\n0x59e2ed"]
    BB7["Block 7\n0x59e2ef\n0x59e2ef"]
    BB8["Block 8\n0x59e2e5\n0x59e2e8"]
    BB9["Block 9\n0x59e2f2\n0x59e340"]
    BB10["Block 10\n0x59e346\n0x59e3ed"]
    BB11["Block 11\n0x59e2ad\n0x59e2ca"]
    BB12["Block 12\n0x59e3f3\n0x59e407"]
    BB13["Block 13\n0x59e409\n0x59e418"]
    BB14["Block 14\n0x59e41d\n0x59e435"]
    BB15["Block 15\n0x59e43e\n0x59e43e"]
    BB16["Block 16\n0x59e437\n0x59e43c"]
    BB17["Block 17\n0x59e444\n0x59e455"]
    BB18["Block 18\n0x59e45b\n0x59e461"]
    BB19["Block 19\n0x59e463\n0x59e465"]
    BB20["Block 20\n0x59e46a\n0x59e477"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e220 | 0x59e23e | 0 | 2 |
| 1 | 0x59e244 | 0x59e248 | 1 | 1 |
| 2 | 0x59e250 | 0x59e25b | 2 | 2 |
| 3 | 0x59e261 | 0x59e2ab | 1 | 2 |
| 4 | 0x59e2cf | 0x59e2da | 1 | 2 |
| 5 | 0x59e2e0 | 0x59e2e3 | 1 | 2 |
| 6 | 0x59e2ea | 0x59e2ed | 1 | 2 |
| 7 | 0x59e2ef | 0x59e2ef | 1 | 1 |
| 8 | 0x59e2e5 | 0x59e2e8 | 1 | 1 |
| 9 | 0x59e2f2 | 0x59e340 | 4 | 2 |
| 10 | 0x59e346 | 0x59e3ed | 1 | 1 |
| 11 | 0x59e2ad | 0x59e2ca | 1 | 1 |
| 12 | 0x59e3f3 | 0x59e407 | 3 | 2 |
| 13 | 0x59e409 | 0x59e418 | 1 | 1 |
| 14 | 0x59e41d | 0x59e435 | 3 | 2 |
| 15 | 0x59e43e | 0x59e43e | 1 | 1 |
| 16 | 0x59e437 | 0x59e43c | 1 | 1 |
| 17 | 0x59e444 | 0x59e455 | 2 | 2 |
| 18 | 0x59e45b | 0x59e461 | 1 | 2 |
| 19 | 0x59e463 | 0x59e465 | 2 | 1 |
| 20 | 0x59e46a | 0x59e477 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 4 |
| `cVar3` | local | 1 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fVar13` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_30` | local | 3 |
| `iVar12` | local | 3 |
| `iVar8` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar11` | local | 9 |
| `pfVar9` | local | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 12 |
| `uStack_14` | local | 12 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x822394, 8) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59de40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59ddd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e220["FUN_0059e220"]
    FUN_0059e670_caller["FUN_0059e670"]
    FUN_0059e670_caller --> FUN_0059e220
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0059e220 -->|"call"| FUN_007f1fd0_callee
    FUN_00822394_callee["FUN_00822394"]
    FUN_0059e220 -->|"call"| FUN_00822394_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_0059e220 -->|"call"| FUN_007ed9b0_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0059e220 -->|"call"| FUN_007f1fd0_callee
    FUN_0059de40_callee["FUN_0059de40"]
    FUN_0059e220 -->|"call"| FUN_0059de40_callee
    FUN_0059ddd0_callee["FUN_0059ddd0"]
    FUN_0059e220 -->|"call"| FUN_0059ddd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059e670` | `—` | `0x59e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x59e2c5` | No | No |  |
| `FUN_00822394` | `—` | `0x822394` | `0x59e327` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x59e38a` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x59e3d0` | No | No |  |
| `FUN_0059de40` | `—` | `0x59de40` | `0x59e418` | No | No |  |
| `FUN_0059ddd0` | `—` | `0x59ddd0` | `0x59e465` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e68a` | FUN_0059e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
