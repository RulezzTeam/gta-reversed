# Function: `FUN_006e7b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7b30` |
| **Signature** | `undefined FUN_006e7b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7b30\n0x6e7b3d"]
    BB1["Block 1\n0x6e7b40\n0x6e7b58"]
    BB2["Block 2\n0x6e7b60\n0x6e7b81"]
    BB3["Block 3\n0x6e7b87\n0x6e7b8c"]
    BB4["Block 4\n0x6e7b90\n0x6e7bae"]
    BB5["Block 5\n0x6e7bb0\n0x6e7bcf"]
    BB6["Block 6\n0x6e7bd1\n0x6e7bf1"]
    BB7["Block 7\n0x6e7bf3\n0x6e7c0b"]
    BB8["Block 8\n0x6e7c0d\n0x6e7c17"]
    BB9["Block 9\n0x6e7c1a\n0x6e7c25"]
    BB10["Block 10\n0x6e7c2b\n0x6e7c35"]
    BB11["Block 11\n0x6e7c40\n0x6e7c97"]
    BB12["Block 12\n0x6e7c99\n0x6e7c99"]
    BB13["Block 13\n0x6e7c9b\n0x6e7cad"]
    BB14["Block 14\n0x6e7caf\n0x6e7caf"]
    BB15["Block 15\n0x6e7cb1\n0x6e7cb8"]
    BB16["Block 16\n0x6e7cba\n0x6e7cc1"]
    BB17["Block 17\n0x6e7cc3\n0x6e7cd7"]
    BB18["Block 18\n0x6e7cd9\n0x6e7ce6"]
    BB19["Block 19\n0x6e7ce8\n0x6e7cf5"]
    BB20["Block 20\n0x6e7cf9\n0x6e7cfc"]
    BB21["Block 21\n0x6e7d02\n0x6e7d15"]
    BB22["Block 22\n0x6e7d1b\n0x6e7d32"]
    BB23["Block 23\n0x6e7d38\n0x6e7d3f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7b30 | 0x6e7b3d | 0 | 1 |
| 1 | 0x6e7b40 | 0x6e7b58 | 2 | 1 |
| 2 | 0x6e7b60 | 0x6e7b81 | 2 | 2 |
| 3 | 0x6e7b87 | 0x6e7b8c | 1 | 1 |
| 4 | 0x6e7b90 | 0x6e7bae | 2 | 2 |
| 5 | 0x6e7bb0 | 0x6e7bcf | 1 | 2 |
| 6 | 0x6e7bd1 | 0x6e7bf1 | 1 | 2 |
| 7 | 0x6e7bf3 | 0x6e7c0b | 1 | 2 |
| 8 | 0x6e7c0d | 0x6e7c17 | 1 | 1 |
| 9 | 0x6e7c1a | 0x6e7c25 | 5 | 2 |
| 10 | 0x6e7c2b | 0x6e7c35 | 2 | 2 |
| 11 | 0x6e7c40 | 0x6e7c97 | 2 | 2 |
| 12 | 0x6e7c99 | 0x6e7c99 | 1 | 1 |
| 13 | 0x6e7c9b | 0x6e7cad | 2 | 2 |
| 14 | 0x6e7caf | 0x6e7caf | 1 | 1 |
| 15 | 0x6e7cb1 | 0x6e7cb8 | 2 | 2 |
| 16 | 0x6e7cba | 0x6e7cc1 | 1 | 2 |
| 17 | 0x6e7cc3 | 0x6e7cd7 | 1 | 2 |
| 18 | 0x6e7cd9 | 0x6e7ce6 | 1 | 2 |
| 19 | 0x6e7ce8 | 0x6e7cf5 | 1 | 1 |
| 20 | 0x6e7cf9 | 0x6e7cfc | 5 | 2 |
| 21 | 0x6e7d02 | 0x6e7d15 | 2 | 2 |
| 22 | 0x6e7d1b | 0x6e7d32 | 1 | 2 |
| 23 | 0x6e7d38 | 0x6e7d3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fVar10` | local | 10 |
| `fVar11` | local | 10 |
| `fVar2` | local | 1 |
| `iStack_10` | local | 3 |
| `iStack_14` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 4 |
| `psVar7` | local | 3 |
| `sVar1` | local | 1 |
| `sVar3` | local | 4 |
| `sVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5750, 8) |
| call_arg | callee: (ram, 0x6e5750, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7b30["FUN_006e7b30"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_006e7b30
    FUN_006e5750_callee["FUN_006e5750"]
    FUN_006e7b30 -->|"call"| FUN_006e5750_callee
    FUN_006e5750_callee["FUN_006e5750"]
    FUN_006e7b30 -->|"call"| FUN_006e5750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5750` | `—` | `0x6e5750` | `0x6e7c12` | No | No |  |
| `FUN_006e5750` | `—` | `0x6e5750` | `0x6e7ced` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb5ef` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
