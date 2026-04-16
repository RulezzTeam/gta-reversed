# Function: `FUN_0073c073`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c073` |
| **Signature** | `undefined FUN_0073c073(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73c073\n0x73c075"]
    BB1["Block 1\n0x73c07b\n0x73c0d9"]
    BB2["Block 2\n0x73c0db\n0x73c105"]
    BB3["Block 3\n0x73c123\n0x73c125"]
    BB4["Block 4\n0x73c12b\n0x73c134"]
    BB5["Block 5\n0x73c13a\n0x73c142"]
    BB6["Block 6\n0x73c144\n0x73c147"]
    BB7["Block 7\n0x73c149\n0x73c15b"]
    BB8["Block 8\n0x73c15d\n0x73c15d"]
    BB9["Block 9\n0x73c160\n0x73c172"]
    BB10["Block 10\n0x73c174\n0x73c174"]
    BB11["Block 11\n0x73c177\n0x73c186"]
    BB12["Block 12\n0x73c18d\n0x73c18d"]
    BB13["Block 13\n0x73c188\n0x73c18b"]
    BB14["Block 14\n0x73c190\n0x73c1b6"]
    BB15["Block 15\n0x73c1bb\n0x73c1cd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c073 | 0x73c075 | 0 | 2 |
| 1 | 0x73c07b | 0x73c0d9 | 1 | 2 |
| 2 | 0x73c0db | 0x73c105 | 1 | 1 |
| 3 | 0x73c123 | 0x73c125 | 3 | 2 |
| 4 | 0x73c12b | 0x73c134 | 1 | 2 |
| 5 | 0x73c13a | 0x73c142 | 1 | 2 |
| 6 | 0x73c144 | 0x73c147 | 1 | 2 |
| 7 | 0x73c149 | 0x73c15b | 2 | 2 |
| 8 | 0x73c15d | 0x73c15d | 1 | 1 |
| 9 | 0x73c160 | 0x73c172 | 2 | 2 |
| 10 | 0x73c174 | 0x73c174 | 1 | 1 |
| 11 | 0x73c177 | 0x73c186 | 2 | 2 |
| 12 | 0x73c18d | 0x73c18d | 1 | 1 |
| 13 | 0x73c188 | 0x73c18b | 1 | 1 |
| 14 | 0x73c190 | 0x73c1b6 | 2 | 1 |
| 15 | 0x73c1bb | 0x73c1cd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar10` | local | 3 |
| `iVar7` | local | 4 |
| `iVar8` | local | 2 |
| `in_EAX` | local | 1 |
| `in_stack_0000007c` | local | 1 |
| `in_stack_00000094` | local | 1 |
| `in_stack_00000098` | local | 1 |
| `puVar9` | local | 3 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x506ec0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f9a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073c073["FUN_0073c073"]
    FUN_00401705_caller["FUN_00401705"]
    FUN_00401705_caller --> FUN_0073c073
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073c073 -->|"call"| FUN_0059c910_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_0073c073 -->|"call"| FUN_00821e70_callee
    FUN_00506ec0_callee["FUN_00506ec0"]
    FUN_0073c073 -->|"call"| FUN_00506ec0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073c073 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073c073 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073c073 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0073c073 -->|"call"| FUN_0053fb70_callee
    FUN_0053f9a0_callee["FUN_0053f9a0"]
    FUN_0073c073 -->|"call"| FUN_0053f9a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401705` | `—` | `0x401705` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73c0a9` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x73c0e4` | No | No |  |
| `FUN_00506ec0` | `—` | `0x506ec0` | `0x73c100` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c14b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c162` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73c179` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x73c1ac` | No | No |  |
| `FUN_0053f9a0` | `—` | `0x53f9a0` | `0x73c1b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40170c` | FUN_00401705 | — | UNCONDITIONAL_CALL | Yes | Yes |
