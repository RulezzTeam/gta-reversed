# Function: `FUN_00428de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x428de0` |
| **Signature** | `undefined FUN_00428de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x428de0\n0x428df1"]
    BB1["Block 1\n0x428df3\n0x428df3"]
    BB2["Block 2\n0x428df6\n0x428e42"]
    BB3["Block 3\n0x428e4a\n0x428e4c"]
    BB4["Block 4\n0x428e54\n0x428e7c"]
    BB5["Block 5\n0x428e96\n0x428e98"]
    BB6["Block 6\n0x428e7e\n0x428e94"]
    BB7["Block 7\n0x428ea0\n0x428eff"]
    BB8["Block 8\n0x428ff7\n0x428ffa"]
    BB9["Block 9\n0x428f05\n0x428f08"]
    BB10["Block 10\n0x428f0b\n0x428f48"]
    BB11["Block 11\n0x428f50\n0x428f61"]
    BB12["Block 12\n0x428f63\n0x428f6e"]
    BB13["Block 13\n0x428f70\n0x428f81"]
    BB14["Block 14\n0x428f83\n0x428fd6"]
    BB15["Block 15\n0x428fff\n0x42900e"]
    BB16["Block 16\n0x42901c\n0x429034"]
    BB17["Block 17\n0x429010\n0x42901a"]
    BB18["Block 18\n0x428fd8\n0x428fed"]
    BB19["Block 19\n0x428fef\n0x428ff5"]
    BB20["Block 20\n0x429038\n0x429057"]
    BB21["Block 21\n0x429059\n0x429068"]
    BB22["Block 22\n0x42906a\n0x429075"]
    BB23["Block 23\n0x429077\n0x429083"]
    BB24["Block 24\n0x429086\n0x42908b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x428de0 | 0x428df1 | 0 | 2 |
| 1 | 0x428df3 | 0x428df3 | 1 | 1 |
| 2 | 0x428df6 | 0x428e42 | 2 | 2 |
| 3 | 0x428e4a | 0x428e4c | 1 | 1 |
| 4 | 0x428e54 | 0x428e7c | 2 | 2 |
| 5 | 0x428e96 | 0x428e98 | 1 | 1 |
| 6 | 0x428e7e | 0x428e94 | 1 | 1 |
| 7 | 0x428ea0 | 0x428eff | 2 | 2 |
| 8 | 0x428ff7 | 0x428ffa | 1 | 1 |
| 9 | 0x428f05 | 0x428f08 | 1 | 1 |
| 10 | 0x428f0b | 0x428f48 | 2 | 2 |
| 11 | 0x428f50 | 0x428f61 | 2 | 2 |
| 12 | 0x428f63 | 0x428f6e | 2 | 2 |
| 13 | 0x428f70 | 0x428f81 | 2 | 2 |
| 14 | 0x428f83 | 0x428fd6 | 2 | 2 |
| 15 | 0x428fff | 0x42900e | 1 | 2 |
| 16 | 0x42901c | 0x429034 | 1 | 1 |
| 17 | 0x429010 | 0x42901a | 1 | 1 |
| 18 | 0x428fd8 | 0x428fed | 1 | 2 |
| 19 | 0x428fef | 0x428ff5 | 1 | 1 |
| 20 | 0x429038 | 0x429057 | 4 | 2 |
| 21 | 0x429059 | 0x429068 | 1 | 2 |
| 22 | 0x42906a | 0x429075 | 1 | 2 |
| 23 | 0x429077 | 0x429083 | 1 | 0 |
| 24 | 0x429086 | 0x42908b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 3 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar12` | local | 1 |
| `fVar13` | local | 8 |
| `fVar2` | local | 5 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar6` | local | 1 |
| `iVar10` | local | 4 |
| `iVar11` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar8` | local | 2 |
| `pfVar9` | local | 7 |
| `piVar1` | local | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | undefined1 * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x73df00, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00428de0["FUN_00428de0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00428de0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00428de0 -->|"call"| FUN_0056e010_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00428de0 -->|"call"| FUN_0056e090_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00428de0 -->|"call"| FUN_0056e010_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00428de0 -->|"call"| FUN_0056e090_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00428de0 -->|"call"| FUN_0056e010_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428de0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00428de0 -->|"call"| FUN_0053cc70_callee
    FUN_0073df00_callee["FUN_0073df00"]
    FUN_00428de0 -->|"call"| FUN_0073df00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x428dfd` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x428ea4` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x428eb2` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x428ecb` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x428ee8` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428f1e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x428f31` | No | No |  |
| `FUN_0073df00` | `—` | `0x73df00` | `0x429079` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4375e0` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
