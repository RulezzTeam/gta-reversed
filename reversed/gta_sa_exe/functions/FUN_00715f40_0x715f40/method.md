# Function: `FUN_00715f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715f40` |
| **Signature** | `undefined FUN_00715f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x715f40\n0x715f9e"]
    BB1["Block 1\n0x71619b\n0x7161c0"]
    BB2["Block 2\n0x7161c7\n0x7161c7"]
    BB3["Block 3\n0x7161c2\n0x7161c5"]
    BB4["Block 4\n0x7161cc\n0x716243"]
    BB5["Block 5\n0x716250\n0x716361"]
    BB6["Block 6\n0x715fa4\n0x715fc5"]
    BB7["Block 7\n0x715fc7\n0x715fd0"]
    BB8["Block 8\n0x716367\n0x716371"]
    BB9["Block 9\n0x715fd6\n0x715fde"]
    BB10["Block 10\n0x715fe0\n0x715fe3"]
    BB11["Block 11\n0x715fe5\n0x715fef"]
    BB12["Block 12\n0x715ff0\n0x715ff3"]
    BB13["Block 13\n0x716367\n0x716371"]
    BB14["Block 14\n0x715ff9\n0x71618a"]
    BB15["Block 15\n0x716190\n0x71619a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB7
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715f40 | 0x715f9e | 0 | 2 |
| 1 | 0x71619b | 0x7161c0 | 1 | 2 |
| 2 | 0x7161c7 | 0x7161c7 | 1 | 1 |
| 3 | 0x7161c2 | 0x7161c5 | 1 | 1 |
| 4 | 0x7161cc | 0x716243 | 2 | 1 |
| 5 | 0x716250 | 0x716361 | 2 | 2 |
| 6 | 0x715fa4 | 0x715fc5 | 1 | 1 |
| 7 | 0x715fc7 | 0x715fd0 | 2 | 2 |
| 8 | 0x716367 | 0x716371 | 2 | 0 |
| 9 | 0x715fd6 | 0x715fde | 2 | 2 |
| 10 | 0x715fe0 | 0x715fe3 | 1 | 2 |
| 11 | 0x715fe5 | 0x715fef | 1 | 0 |
| 12 | 0x715ff0 | 0x715ff3 | 1 | 2 |
| 13 | 0x716367 | 0x716371 | 1 | 0 |
| 14 | 0x715ff9 | 0x71618a | 1 | 2 |
| 15 | 0x716190 | 0x71619a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar13` | local | 5 |
| `iVar14` | local | 7 |
| `iVar16` | local | 10 |
| `iVar17` | local | 3 |
| `iVar18` | local | 1 |
| `param_1` | param | 1 |
| `pfVar15` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00715f40["FUN_00715f40"]
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00715f40
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00715f40 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00715f40 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716380` | `—` | `0x716380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x715f47` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x715fbe` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x716007` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716025` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71603e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x716065` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71608c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7160b7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7160db` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7160f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716118` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x716131` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x716155` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71625e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71627c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71628f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7162ad` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7162ca` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7162e8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71630d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x716332` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71668b` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
