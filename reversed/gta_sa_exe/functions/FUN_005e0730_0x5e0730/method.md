# Function: `FUN_005e0730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0730` |
| **Signature** | `undefined FUN_005e0730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0730\n0x5e073d"]
    BB1["Block 1\n0x5e078a\n0x5e078d"]
    BB2["Block 2\n0x5e073f\n0x5e0742"]
    BB3["Block 3\n0x5e0745\n0x5e0751"]
    BB4["Block 4\n0x5e078f\n0x5e0792"]
    BB5["Block 5\n0x5e0753\n0x5e0756"]
    BB6["Block 6\n0x5e0759\n0x5e0780"]
    BB7["Block 7\n0x5e0794\n0x5e079f"]
    BB8["Block 8\n0x5e07a1\n0x5e07a1"]
    BB9["Block 9\n0x5e0782\n0x5e0788"]
    BB10["Block 10\n0x5e07a7\n0x5e07bb"]
    BB11["Block 11\n0x5e07c5\n0x5e07d0"]
    BB12["Block 12\n0x5e07d2\n0x5e07d2"]
    BB13["Block 13\n0x5e07bd\n0x5e07c3"]
    BB14["Block 14\n0x5e07d8\n0x5e07e5"]
    BB15["Block 15\n0x5e07e7\n0x5e07e7"]
    BB16["Block 16\n0x5e07e9\n0x5e07f2"]
    BB17["Block 17\n0x5e07f4\n0x5e0807"]
    BB18["Block 18\n0x5e0809\n0x5e080b"]
    BB19["Block 19\n0x5e0810\n0x5e0812"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0730 | 0x5e073d | 0 | 2 |
| 1 | 0x5e078a | 0x5e078d | 1 | 1 |
| 2 | 0x5e073f | 0x5e0742 | 1 | 1 |
| 3 | 0x5e0745 | 0x5e0751 | 2 | 2 |
| 4 | 0x5e078f | 0x5e0792 | 1 | 1 |
| 5 | 0x5e0753 | 0x5e0756 | 1 | 1 |
| 6 | 0x5e0759 | 0x5e0780 | 2 | 2 |
| 7 | 0x5e0794 | 0x5e079f | 1 | 2 |
| 8 | 0x5e07a1 | 0x5e07a1 | 1 | 1 |
| 9 | 0x5e0782 | 0x5e0788 | 1 | 1 |
| 10 | 0x5e07a7 | 0x5e07bb | 3 | 2 |
| 11 | 0x5e07c5 | 0x5e07d0 | 1 | 2 |
| 12 | 0x5e07d2 | 0x5e07d2 | 1 | 1 |
| 13 | 0x5e07bd | 0x5e07c3 | 1 | 1 |
| 14 | 0x5e07d8 | 0x5e07e5 | 3 | 2 |
| 15 | 0x5e07e7 | 0x5e07e7 | 1 | 1 |
| 16 | 0x5e07e9 | 0x5e07f2 | 2 | 2 |
| 17 | 0x5e07f4 | 0x5e0807 | 1 | 2 |
| 18 | 0x5e0809 | 0x5e080b | 1 | 0 |
| 19 | 0x5e0810 | 0x5e0812 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar7` | local | 8 |
| `fVar8` | local | 6 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar6` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0730["FUN_005e0730"]
    FUN_0073cdc0_caller["FUN_0073cdc0"]
    FUN_0073cdc0_caller --> FUN_005e0730
    FUN_0053cea0_callee["FUN_0053cea0"]
    FUN_005e0730 -->|"call"| FUN_0053cea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073cdc0` | `—` | `0x73cdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cea0` | `—` | `0x53cea0` | `0x5e0767` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73ce60` | FUN_0073cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
