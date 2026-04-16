# Function: `FUN_0044a3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a3c0` |
| **Signature** | `undefined FUN_0044a3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x44a3c0\n0x44a3da"]
    BB1["Block 1\n0x44a3e0\n0x44a3ea"]
    BB2["Block 2\n0x44a3f0\n0x44a3f5"]
    BB3["Block 3\n0x44a3f7\n0x44a3f9"]
    BB4["Block 4\n0x44a3fb\n0x44a409"]
    BB5["Block 5\n0x44a410\n0x44a410"]
    BB6["Block 6\n0x44a40b\n0x44a40e"]
    BB7["Block 7\n0x44a413\n0x44a435"]
    BB8["Block 8\n0x44a437\n0x44a43d"]
    BB9["Block 9\n0x44a441\n0x44a44a"]
    BB10["Block 10\n0x44a44c\n0x44a44e"]
    BB11["Block 11\n0x44a450\n0x44a474"]
    BB12["Block 12\n0x44a476\n0x44a476"]
    BB13["Block 13\n0x44a47b\n0x44a480"]
    BB14["Block 14\n0x44a482\n0x44a482"]
    BB15["Block 15\n0x44a483\n0x44a48b"]
    BB16["Block 16\n0x44a48d\n0x44a48d"]
    BB17["Block 17\n0x44a48e\n0x44a491"]
    BB18["Block 18\n0x44a493\n0x44a49d"]
    BB19["Block 19\n0x44a49f\n0x44a49f"]
    BB20["Block 20\n0x44a49f\n0x44a49f"]
    BB21["Block 21\n0x44a4a1\n0x44a4ac"]
    BB22["Block 22\n0x44a4ae\n0x44a4ae"]
    BB23["Block 23\n0x44a4ae\n0x44a4ae"]
    BB24["Block 24\n0x44a4b5\n0x44a4bb"]
    BB25["Block 25\n0x44a4c1\n0x44a4c6"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a3c0 | 0x44a3da | 0 | 2 |
| 1 | 0x44a3e0 | 0x44a3ea | 1 | 1 |
| 2 | 0x44a3f0 | 0x44a3f5 | 2 | 2 |
| 3 | 0x44a3f7 | 0x44a3f9 | 1 | 2 |
| 4 | 0x44a3fb | 0x44a409 | 1 | 2 |
| 5 | 0x44a410 | 0x44a410 | 1 | 1 |
| 6 | 0x44a40b | 0x44a40e | 1 | 1 |
| 7 | 0x44a413 | 0x44a435 | 2 | 2 |
| 8 | 0x44a437 | 0x44a43d | 1 | 1 |
| 9 | 0x44a441 | 0x44a44a | 4 | 2 |
| 10 | 0x44a44c | 0x44a44e | 1 | 2 |
| 11 | 0x44a450 | 0x44a474 | 1 | 2 |
| 12 | 0x44a476 | 0x44a476 | 1 | 1 |
| 13 | 0x44a47b | 0x44a480 | 2 | 2 |
| 14 | 0x44a482 | 0x44a482 | 1 | 1 |
| 15 | 0x44a483 | 0x44a48b | 2 | 2 |
| 16 | 0x44a48d | 0x44a48d | 1 | 1 |
| 17 | 0x44a48e | 0x44a491 | 2 | 2 |
| 18 | 0x44a493 | 0x44a49d | 1 | 1 |
| 19 | 0x44a49f | 0x44a49f | 2 | 2 |
| 20 | 0x44a49f | 0x44a49f | 1 | 1 |
| 21 | 0x44a4a1 | 0x44a4ac | 1 | 1 |
| 22 | 0x44a4ae | 0x44a4ae | 2 | 2 |
| 23 | 0x44a4ae | 0x44a4ae | 1 | 1 |
| 24 | 0x44a4b5 | 0x44a4bb | 2 | 1 |
| 25 | 0x44a4c1 | 0x44a4c6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `fStack_10` | local | 6 |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 13 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar5` | local | 3 |
| `puVar10` | local | 6 |
| `puVar9` | local | 6 |
| `uVar7` | local | 3 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4489f0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x449760, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a3c0["FUN_0044a3c0"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_0044a3c0
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> FUN_0044a3c0
    FUN_004489f0_callee["FUN_004489f0"]
    FUN_0044a3c0 -->|"call"| FUN_004489f0_callee
    FUN_00449760_callee["FUN_00449760"]
    FUN_0044a3c0 -->|"call"| FUN_00449760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00566610` | `—` | `0x566610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004489f0` | `—` | `0x4489f0` | `0x44a460` | No | No |  |
| `FUN_00449760` | `—` | `0x449760` | `0x44a4bb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a385` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5667a1` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
