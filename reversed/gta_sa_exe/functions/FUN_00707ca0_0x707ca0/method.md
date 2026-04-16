# Function: `FUN_00707ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707ca0` |
| **Signature** | `undefined FUN_00707ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x707ca0\n0x707cb2"]
    BB1["Block 1\n0x707cb8\n0x707cbd"]
    BB2["Block 2\n0x707cc4\n0x707cc4"]
    BB3["Block 3\n0x707cbf\n0x707cc2"]
    BB4["Block 4\n0x707cc7\n0x707ce4"]
    BB5["Block 5\n0x707ce6\n0x707cf1"]
    BB6["Block 6\n0x707cf6\n0x707cfd"]
    BB7["Block 7\n0x707d0a\n0x707d13"]
    BB8["Block 8\n0x707cff\n0x707d08"]
    BB9["Block 9\n0x707d15\n0x707d44"]
    BB10["Block 10\n0x707d4a\n0x707d56"]
    BB11["Block 11\n0x707d58\n0x707d6e"]
    BB12["Block 12\n0x707d74\n0x707d8f"]
    BB13["Block 13\n0x707d9a\n0x707db5"]
    BB14["Block 14\n0x707dba\n0x707f31"]
    BB15["Block 15\n0x707f34\n0x707f3a"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707ca0 | 0x707cb2 | 0 | 2 |
| 1 | 0x707cb8 | 0x707cbd | 1 | 2 |
| 2 | 0x707cc4 | 0x707cc4 | 1 | 1 |
| 3 | 0x707cbf | 0x707cc2 | 1 | 1 |
| 4 | 0x707cc7 | 0x707ce4 | 2 | 2 |
| 5 | 0x707ce6 | 0x707cf1 | 1 | 1 |
| 6 | 0x707cf6 | 0x707cfd | 2 | 2 |
| 7 | 0x707d0a | 0x707d13 | 1 | 1 |
| 8 | 0x707cff | 0x707d08 | 1 | 1 |
| 9 | 0x707d15 | 0x707d44 | 2 | 2 |
| 10 | 0x707d4a | 0x707d56 | 1 | 2 |
| 11 | 0x707d58 | 0x707d6e | 1 | 2 |
| 12 | 0x707d74 | 0x707d8f | 2 | 2 |
| 13 | 0x707d9a | 0x707db5 | 1 | 1 |
| 14 | 0x707dba | 0x707f31 | 2 | 1 |
| 15 | 0x707f34 | 0x707f3a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_10` | local | 15 |
| `fStack_14` | local | 16 |
| `fStack_18` | local | 16 |
| `fVar10` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 2 |
| `param_1` | param | 17 |
| `param_2` | param | 15 |
| `param_3` | param | 15 |
| `param_4` | param | 15 |
| `param_5` | param | 15 |
| `param_6` | param | 15 |
| `param_7` | param | 15 |
| `pfVar4` | local | 6 |
| `sVar3` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7059f0, 8) |
| call_arg | callee: (ram, 0x705a00, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x705900, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x7076c0, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707ca0["FUN_00707ca0"]
    FUN_00706ab0_caller["FUN_00706ab0"]
    FUN_00706ab0_caller --> FUN_00707ca0
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00707ca0 -->|"call"| FUN_005e4280_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00707ca0 -->|"call"| FUN_0056e210_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_00707ca0 -->|"call"| FUN_00420d40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707ca0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707ca0 -->|"call"| FUN_00821b40_callee
    FUN_007059f0_callee["FUN_007059f0"]
    FUN_00707ca0 -->|"call"| FUN_007059f0_callee
    FUN_00705a00_callee["FUN_00705a00"]
    FUN_00707ca0 -->|"call"| FUN_00705a00_callee
    None_callee[""]
    FUN_00707ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00707ca0 -->|"call"| None_callee
    FUN_00705900_callee["FUN_00705900"]
    FUN_00707ca0 -->|"call"| FUN_00705900_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00707ca0 -->|"call"| FUN_0059c910_callee
    FUN_007076c0_callee["FUN_007076c0"]
    FUN_00707ca0 -->|"call"| FUN_007076c0_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707ca0 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706ab0` | `—` | `0x706ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x707cf1` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x707d4c` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x707d67` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x707db5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x707dd9` | No | No |  |
| `FUN_007059f0` | `—` | `0x7059f0` | `0x707de2` | No | No |  |
| `FUN_00705a00` | `—` | `0x705a00` | `0x707e04` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x707e36` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x707e44` | No | No |  |
| `FUN_00705900` | `—` | `0x705900` | `0x707e4f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x707e6f` | No | No |  |
| `FUN_007076c0` | `—` | `0x7076c0` | `0x707eab` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x707f2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706b68` | FUN_00706ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
