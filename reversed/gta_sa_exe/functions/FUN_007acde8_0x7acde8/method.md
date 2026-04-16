# Function: `FUN_007acde8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7acde8` |
| **Signature** | `undefined FUN_007acde8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7acde8\n0x7acdf9"]
    BB1["Block 1\n0x7acdfb\n0x7acdfe"]
    BB2["Block 2\n0x7ace00\n0x7ace09"]
    BB3["Block 3\n0x7ace0e\n0x7ace1f"]
    BB4["Block 4\n0x7ace23\n0x7ace4c"]
    BB5["Block 5\n0x7ace4e\n0x7ace5a"]
    BB6["Block 6\n0x7acec4\n0x7acec8"]
    BB7["Block 7\n0x7ace5e\n0x7ace61"]
    BB8["Block 8\n0x7ace64\n0x7ace64"]
    BB9["Block 9\n0x7ace64\n0x7ace64"]
    BB10["Block 10\n0x7ace66\n0x7ace69"]
    BB11["Block 11\n0x7ace6c\n0x7ace75"]
    BB12["Block 12\n0x7ace7a\n0x7ace87"]
    BB13["Block 13\n0x7ace8a\n0x7aceb1"]
    BB14["Block 14\n0x7aceb3\n0x7acec2"]
    BB15["Block 15\n0x7acec4\n0x7acec8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7acde8 | 0x7acdf9 | 0 | 2 |
| 1 | 0x7acdfb | 0x7acdfe | 1 | 2 |
| 2 | 0x7ace00 | 0x7ace09 | 1 | 1 |
| 3 | 0x7ace0e | 0x7ace1f | 2 | 1 |
| 4 | 0x7ace23 | 0x7ace4c | 2 | 2 |
| 5 | 0x7ace4e | 0x7ace5a | 1 | 2 |
| 6 | 0x7acec4 | 0x7acec8 | 1 | 0 |
| 7 | 0x7ace5e | 0x7ace61 | 1 | 1 |
| 8 | 0x7ace64 | 0x7ace64 | 2 | 2 |
| 9 | 0x7ace64 | 0x7ace64 | 1 | 1 |
| 10 | 0x7ace66 | 0x7ace69 | 1 | 1 |
| 11 | 0x7ace6c | 0x7ace75 | 2 | 1 |
| 12 | 0x7ace7a | 0x7ace87 | 2 | 1 |
| 13 | 0x7ace8a | 0x7aceb1 | 2 | 2 |
| 14 | 0x7aceb3 | 0x7acec2 | 1 | 2 |
| 15 | 0x7acec4 | 0x7acec8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `iVar5` | local | 6 |
| `iVar6` | local | 9 |
| `param_1` | param | 5 |
| `param_2` | param | 3 |
| `param_3` | param | 6 |
| `pfVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| call_arg | callee: (const, 0x64, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007acde8["FUN_007acde8"]
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
    None_callee[""]
    FUN_007acde8 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7ace4e` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7ace50` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7ace52` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7ace54` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7aceb3` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7aceb5` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7aceb7` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7aceb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7acf72` | FUN_007acf59 | — | DATA | No | Yes |
