# Function: `FUN_0042f5aa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f5aa` |
| **Signature** | `undefined FUN_0042f5aa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x42f5aa\n0x42f5f0"]
    BB1["Block 1\n0x42f5f2\n0x42f5f2"]
    BB2["Block 2\n0x42f5f5\n0x42f62f"]
    BB3["Block 3\n0x42f635\n0x42f643"]
    BB4["Block 4\n0x42f649\n0x42f66d"]
    BB5["Block 5\n0x42f673\n0x42f687"]
    BB6["Block 6\n0x42f690\n0x42f6a2"]
    BB7["Block 7\n0x42f6a8\n0x42f74c"]
    BB8["Block 8\n0x42f74e\n0x42f756"]
    BB9["Block 9\n0x42f75a\n0x42f766"]
    BB10["Block 10\n0x42f76c\n0x42f774"]
    BB11["Block 11\n0x42f77a\n0x42f792"]
    BB12["Block 12\n0x42f794\n0x42f7a3"]
    BB13["Block 13\n0x42f7a5\n0x42f7a7"]
    BB14["Block 14\n0x42f7ad\n0x42f82a"]
    BB15["Block 15\n0x42f82c\n0x42f834"]
    BB16["Block 16\n0x42f83a\n0x42f85d"]
    BB17["Block 17\n0x42f864\n0x42f86b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f5aa | 0x42f5f0 | 0 | 2 |
| 1 | 0x42f5f2 | 0x42f5f2 | 1 | 1 |
| 2 | 0x42f5f5 | 0x42f62f | 2 | 2 |
| 3 | 0x42f635 | 0x42f643 | 1 | 2 |
| 4 | 0x42f649 | 0x42f66d | 1 | 2 |
| 5 | 0x42f673 | 0x42f687 | 1 | 1 |
| 6 | 0x42f690 | 0x42f6a2 | 2 | 2 |
| 7 | 0x42f6a8 | 0x42f74c | 1 | 2 |
| 8 | 0x42f74e | 0x42f756 | 1 | 1 |
| 9 | 0x42f75a | 0x42f766 | 3 | 2 |
| 10 | 0x42f76c | 0x42f774 | 1 | 2 |
| 11 | 0x42f77a | 0x42f792 | 1 | 2 |
| 12 | 0x42f794 | 0x42f7a3 | 1 | 2 |
| 13 | 0x42f7a5 | 0x42f7a7 | 1 | 1 |
| 14 | 0x42f7ad | 0x42f82a | 3 | 2 |
| 15 | 0x42f82c | 0x42f834 | 1 | 1 |
| 16 | 0x42f83a | 0x42f85d | 2 | 1 |
| 17 | 0x42f864 | 0x42f86b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 4 |
| `iVar9` | local | 1 |
| `in_stack_00000060` | local | 9 |
| `param_2` | param | 6 |
| `puVar6` | local | 3 |
| `puVar7` | local | 4 |
| `uStack0000000c` | local | 3 |
| `uVar10` | local | 4 |
| `uVar12` | local | 3 |
| `unaff_BX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x44fce0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42b470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042f5aa["FUN_0042f5aa"]
    FUN_00405881_caller["FUN_00405881"]
    FUN_00405881_caller --> FUN_0042f5aa
    FUN_0044fce0_callee["FUN_0044fce0"]
    FUN_0042f5aa -->|"call"| FUN_0044fce0_callee
    FUN_0042b470_callee["FUN_0042b470"]
    FUN_0042f5aa -->|"call"| FUN_0042b470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405881` | `—` | `0x405881` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044fce0` | `—` | `0x44fce0` | `0x42f621` | No | No |  |
| `FUN_0042b470` | `—` | `0x42b470` | `0x42f84e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405886` | FUN_00405881 | — | UNCONDITIONAL_CALL | Yes | Yes |
