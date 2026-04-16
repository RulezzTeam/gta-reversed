# Function: `FUN_00429890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429890` |
| **Signature** | `undefined FUN_00429890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x429890\n0x4298c3"]
    BB1["Block 1\n0x4298ca\n0x4298ca"]
    BB2["Block 2\n0x4298c5\n0x4298c8"]
    BB3["Block 3\n0x4298cd\n0x4298f5"]
    BB4["Block 4\n0x4299c3\n0x4299c5"]
    BB5["Block 5\n0x429a0e\n0x429a11"]
    BB6["Block 6\n0x4299c7\n0x4299ca"]
    BB7["Block 7\n0x4299cd\n0x429a07"]
    BB8["Block 8\n0x429a13\n0x429a13"]
    BB9["Block 9\n0x429a09\n0x429a0c"]
    BB10["Block 10\n0x429a16\n0x429a42"]
    BB11["Block 11\n0x429a44\n0x429a44"]
    BB12["Block 12\n0x4298fb\n0x4298fd"]
    BB13["Block 13\n0x4299bb\n0x4299be"]
    BB14["Block 14\n0x429903\n0x429906"]
    BB15["Block 15\n0x429909\n0x429947"]
    BB16["Block 16\n0x42994d\n0x4299b6"]
    BB17["Block 17\n0x429a4b\n0x429a67"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429890 | 0x4298c3 | 0 | 2 |
| 1 | 0x4298ca | 0x4298ca | 1 | 1 |
| 2 | 0x4298c5 | 0x4298c8 | 1 | 1 |
| 3 | 0x4298cd | 0x4298f5 | 2 | 2 |
| 4 | 0x4299c3 | 0x4299c5 | 1 | 2 |
| 5 | 0x429a0e | 0x429a11 | 1 | 1 |
| 6 | 0x4299c7 | 0x4299ca | 1 | 1 |
| 7 | 0x4299cd | 0x429a07 | 2 | 2 |
| 8 | 0x429a13 | 0x429a13 | 1 | 1 |
| 9 | 0x429a09 | 0x429a0c | 1 | 1 |
| 10 | 0x429a16 | 0x429a42 | 2 | 2 |
| 11 | 0x429a44 | 0x429a44 | 1 | 1 |
| 12 | 0x4298fb | 0x4298fd | 1 | 2 |
| 13 | 0x4299bb | 0x4299be | 1 | 1 |
| 14 | 0x429903 | 0x429906 | 1 | 1 |
| 15 | 0x429909 | 0x429947 | 2 | 2 |
| 16 | 0x42994d | 0x4299b6 | 1 | 1 |
| 17 | 0x429a4b | 0x429a67 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar9` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `pfVar6` | local | 12 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x423000, 8) |
| call_arg | callee: (ram, 0x429520, 8) |
| call_arg | callee: (ram, 0x429600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429890["FUN_00429890"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00429890
    FUN_0042f370_caller["FUN_0042f370"]
    FUN_0042f370_caller --> FUN_00429890
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429890 -->|"call"| FUN_0053cc70_callee
    _rand_callee["_rand"]
    FUN_00429890 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00429890 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00429890 -->|"call"| _rand_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00429890 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_00401961_callee["thunk_FUN_00401961"]
    FUN_00429890 -->|"call"| thunk_FUN_00401961_callee
    FUN_00429520_callee["FUN_00429520"]
    FUN_00429890 -->|"call"| FUN_00429520_callee
    FUN_00429600_callee["FUN_00429600"]
    FUN_00429890 -->|"call"| FUN_00429600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_0042f370` | `—` | `0x42f370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x429920` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x429938` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x429954` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42997d` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4299e8` | No | No |  |
| `thunk_FUN_00401961` | `—` | `0x423000` | `0x429a4c` | No | Yes | FUN_00401961 |
| `FUN_00429520` | `—` | `0x429520` | `0x429a53` | No | No |  |
| `FUN_00429600` | `—` | `0x429600` | `0x429a5a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437afc` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f39a` | FUN_0042f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f3b7` | FUN_0042f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
