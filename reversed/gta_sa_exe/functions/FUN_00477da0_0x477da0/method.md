# Function: `FUN_00477da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477da0` |
| **Signature** | `undefined FUN_00477da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x477da0\n0x477dd4"]
    BB1["Block 1\n0x477de0\n0x477df1"]
    BB2["Block 2\n0x477df3\n0x477dfe"]
    BB3["Block 3\n0x477e00\n0x477e11"]
    BB4["Block 4\n0x477e13\n0x477ecd"]
    BB5["Block 5\n0x477ed9\n0x477eed"]
    BB6["Block 6\n0x477ecf\n0x477ed7"]
    BB7["Block 7\n0x477eef\n0x477f0c"]
    BB8["Block 8\n0x477f0e\n0x477f17"]
    BB9["Block 9\n0x477f19\n0x477f3f"]
    BB10["Block 10\n0x477f41\n0x477f4a"]
    BB11["Block 11\n0x477f4c\n0x477f4e"]
    BB12["Block 12\n0x477f52\n0x477f88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477da0 | 0x477dd4 | 0 | 2 |
| 1 | 0x477de0 | 0x477df1 | 2 | 2 |
| 2 | 0x477df3 | 0x477dfe | 2 | 2 |
| 3 | 0x477e00 | 0x477e11 | 2 | 2 |
| 4 | 0x477e13 | 0x477ecd | 2 | 2 |
| 5 | 0x477ed9 | 0x477eed | 1 | 1 |
| 6 | 0x477ecf | 0x477ed7 | 1 | 1 |
| 7 | 0x477eef | 0x477f0c | 2 | 2 |
| 8 | 0x477f0e | 0x477f17 | 1 | 2 |
| 9 | 0x477f19 | 0x477f3f | 1 | 2 |
| 10 | 0x477f41 | 0x477f4a | 1 | 2 |
| 11 | 0x477f4c | 0x477f4e | 1 | 1 |
| 12 | 0x477f52 | 0x477f88 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar1` | local | 2 |
| `fVar11` | local | 9 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `param_5` | param | 4 |
| `param_6` | param | 1 |
| `uVar10` | local | 3 |
| `uVar8` | local | 5 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x44e480, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00477da0["FUN_00477da0"]
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00477da0 -->|"call"| FUN_0053cbe0_callee
    None_callee[""]
    FUN_00477da0 -->|"call"| None_callee
    None_callee[""]
    FUN_00477da0 -->|"call"| None_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_00477da0 -->|"call"| FUN_0044e480_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x477dbb` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x477e19` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x477e2b` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x477f1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x477fe9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
