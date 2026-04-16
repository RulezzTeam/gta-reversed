# Function: `FUN_006d4d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4d30` |
| **Signature** | `undefined FUN_006d4d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4d30\n0x6d4d3d"]
    BB1["Block 1\n0x6d5055\n0x6d5059"]
    BB2["Block 2\n0x6d4d43\n0x6d4d58"]
    BB3["Block 3\n0x6d5055\n0x6d5059"]
    BB4["Block 4\n0x6d4d5e\n0x6d4d7b"]
    BB5["Block 5\n0x6d5055\n0x6d5059"]
    BB6["Block 6\n0x6d4dd8\n0x6d4dda"]
    BB7["Block 7\n0x6d4d9f\n0x6d4dcc"]
    BB8["Block 8\n0x6d4dce\n0x6d4dd6"]
    BB9["Block 9\n0x6d4d8e\n0x6d4d9d"]
    BB10["Block 10\n0x6d4d82\n0x6d4d8c"]
    BB11["Block 11\n0x6d4de2\n0x6d4de2"]
    BB12["Block 12\n0x6d4de7\n0x6d4e8c"]
    BB13["Block 13\n0x6d4f9d\n0x6d4fb7"]
    BB14["Block 14\n0x6d4e92\n0x6d4f9b"]
    BB15["Block 15\n0x6d4fb8\n0x6d4fc9"]
    BB16["Block 16\n0x6d4fcb\n0x6d4fd9"]
    BB17["Block 17\n0x6d4fdb\n0x6d4fe3"]
    BB18["Block 18\n0x6d4fe5\n0x6d4fec"]
    BB19["Block 19\n0x6d4fee\n0x6d4ffc"]
    BB20["Block 20\n0x6d500c\n0x6d500f"]
    BB21["Block 21\n0x6d501e\n0x6d5028"]
    BB22["Block 22\n0x6d502d\n0x6d5030"]
    BB23["Block 23\n0x6d5032\n0x6d5032"]
    BB24["Block 24\n0x6d5037\n0x6d504d"]
    BB25["Block 25\n0x6d5053\n0x6d5059"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB25
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4d30 | 0x6d4d3d | 0 | 2 |
| 1 | 0x6d5055 | 0x6d5059 | 1 | 0 |
| 2 | 0x6d4d43 | 0x6d4d58 | 1 | 2 |
| 3 | 0x6d5055 | 0x6d5059 | 1 | 0 |
| 4 | 0x6d4d5e | 0x6d4d7b | 1 | 6 |
| 5 | 0x6d5055 | 0x6d5059 | 1 | 0 |
| 6 | 0x6d4dd8 | 0x6d4dda | 1 | 1 |
| 7 | 0x6d4d9f | 0x6d4dcc | 1 | 2 |
| 8 | 0x6d4dce | 0x6d4dd6 | 1 | 1 |
| 9 | 0x6d4d8e | 0x6d4d9d | 1 | 1 |
| 10 | 0x6d4d82 | 0x6d4d8c | 1 | 1 |
| 11 | 0x6d4de2 | 0x6d4de2 | 2 | 1 |
| 12 | 0x6d4de7 | 0x6d4e8c | 4 | 2 |
| 13 | 0x6d4f9d | 0x6d4fb7 | 1 | 1 |
| 14 | 0x6d4e92 | 0x6d4f9b | 1 | 1 |
| 15 | 0x6d4fb8 | 0x6d4fc9 | 2 | 2 |
| 16 | 0x6d4fcb | 0x6d4fd9 | 1 | 1 |
| 17 | 0x6d4fdb | 0x6d4fe3 | 1 | 2 |
| 18 | 0x6d4fe5 | 0x6d4fec | 1 | 2 |
| 19 | 0x6d4fee | 0x6d4ffc | 1 | 2 |
| 20 | 0x6d500c | 0x6d500f | 1 | 2 |
| 21 | 0x6d501e | 0x6d5028 | 3 | 1 |
| 22 | 0x6d502d | 0x6d5030 | 4 | 2 |
| 23 | 0x6d5032 | 0x6d5032 | 1 | 1 |
| 24 | 0x6d5037 | 0x6d504d | 2 | 1 |
| 25 | 0x6d5053 | 0x6d5059 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 6 |
| `bVar2` | local | 5 |
| `cVar3` | local | 1 |
| `fStack_34` | local | 17 |
| `fStack_38` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_40` | local | 16 |
| `fStack_44` | local | 16 |
| `fStack_48` | local | 16 |
| `fStack_4c` | local | 18 |
| `fStack_50` | local | 18 |
| `fStack_54` | local | 18 |
| `iVar4` | local | 8 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 2 |
| `uVar7` | local | 3 |
| `uVar8` | local | 2 |
| `unaff_EBX` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x6d40e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x73b430, 8) |
| call_arg | callee: (ram, 0x6d4290, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x6d4ad0, 8) |
| call_arg | callee: (ram, 0x6d4290, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| call_arg | callee: (ram, 0x6d4ad0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| call_arg | callee: (ram, 0x506f40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d4d30["FUN_006d4d30"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006d4d30
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006d4d30 -->|"call"| FUN_006d3f30_callee
    FUN_006d40e0_callee["FUN_006d40e0"]
    FUN_006d4d30 -->|"call"| FUN_006d40e0_callee
    FUN_0073b430_callee["FUN_0073b430"]
    FUN_006d4d30 -->|"call"| FUN_0073b430_callee
    FUN_006d4290_callee["FUN_006d4290"]
    FUN_006d4d30 -->|"call"| FUN_006d4290_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d4d30 -->|"call"| FUN_0059c890_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_006d4d30 -->|"call"| FUN_0073fb10_callee
    FUN_006d4ad0_callee["FUN_006d4ad0"]
    FUN_006d4d30 -->|"call"| FUN_006d4ad0_callee
    FUN_006d4290_callee["FUN_006d4290"]
    FUN_006d4d30 -->|"call"| FUN_006d4290_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d4d30 -->|"call"| FUN_0059c890_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_006d4d30 -->|"call"| FUN_0073fb10_callee
    FUN_006d4ad0_callee["FUN_006d4ad0"]
    FUN_006d4d30 -->|"call"| FUN_006d4ad0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d4d30 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006d4d30 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006d4d30 -->|"call"| thunk_FUN_0053f925_callee
    FUN_00506f40_callee["FUN_00506f40"]
    FUN_006d4d30 -->|"call"| FUN_00506f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6d4d36` | No | No |  |
| `FUN_006d40e0` | `—` | `0x6d40e0` | `0x6d4d43` | No | No |  |
| `FUN_0073b430` | `—` | `0x73b430` | `0x6d4df5` | No | No |  |
| `FUN_006d4290` | `—` | `0x6d4290` | `0x6d4e0d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d4e44` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x6d4e85` | No | No |  |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` | `0x6d4eb1` | No | No |  |
| `FUN_006d4290` | `—` | `0x6d4290` | `0x6d4ec9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d4f1e` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x6d4f77` | No | No |  |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` | `0x6d4fba` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d4fe5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6d501e` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6d5028` | No | Yes | FUN_0053f925 |
| `FUN_00506f40` | `—` | `0x506f40` | `0x6d5043` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3a17` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
