# Function: `FUN_0069ee60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ee60` |
| **Signature** | `undefined FUN_0069ee60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x69ee60\n0x69ee6e"]
    BB1["Block 1\n0x69ee76\n0x69ee78"]
    BB2["Block 2\n0x69ee7a\n0x69ee8a"]
    BB3["Block 3\n0x69ee8c\n0x69ee8e"]
    BB4["Block 4\n0x69ee90\n0x69eea9"]
    BB5["Block 5\n0x69eeab\n0x69eeb6"]
    BB6["Block 6\n0x69eebb\n0x69eebb"]
    BB7["Block 7\n0x69eebd\n0x69eebd"]
    BB8["Block 8\n0x69eebf\n0x69eed7"]
    BB9["Block 9\n0x69eeda\n0x69eeec"]
    BB10["Block 10\n0x69eeee\n0x69eef4"]
    BB11["Block 11\n0x69eefa\n0x69ef0f"]
    BB12["Block 12\n0x69ef15\n0x69ef1b"]
    BB13["Block 13\n0x69ef20\n0x69ef37"]
    BB14["Block 14\n0x69ef39\n0x69ef44"]
    BB15["Block 15\n0x69ef49\n0x69ef49"]
    BB16["Block 16\n0x69ef4b\n0x69ef4b"]
    BB17["Block 17\n0x69ef4d\n0x69ef6d"]
    BB18["Block 18\n0x69ef6f\n0x69ef77"]
    BB19["Block 19\n0x69ef79\n0x69efb0"]
    BB20["Block 20\n0x69efb3\n0x69efb8"]
    BB21["Block 21\n0x69ef49\n0x69ef49"]
    BB22["Block 22\n0x69eebb\n0x69eebb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB22
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ee60 | 0x69ee6e | 0 | 1 |
| 1 | 0x69ee76 | 0x69ee78 | 2 | 2 |
| 2 | 0x69ee7a | 0x69ee8a | 1 | 2 |
| 3 | 0x69ee8c | 0x69ee8e | 1 | 1 |
| 4 | 0x69ee90 | 0x69eea9 | 2 | 2 |
| 5 | 0x69eeab | 0x69eeb6 | 1 | 1 |
| 6 | 0x69eebb | 0x69eebb | 2 | 2 |
| 7 | 0x69eebd | 0x69eebd | 1 | 2 |
| 8 | 0x69eebf | 0x69eed7 | 2 | 1 |
| 9 | 0x69eeda | 0x69eeec | 3 | 2 |
| 10 | 0x69eeee | 0x69eef4 | 1 | 2 |
| 11 | 0x69eefa | 0x69ef0f | 1 | 2 |
| 12 | 0x69ef15 | 0x69ef1b | 1 | 1 |
| 13 | 0x69ef20 | 0x69ef37 | 2 | 2 |
| 14 | 0x69ef39 | 0x69ef44 | 1 | 1 |
| 15 | 0x69ef49 | 0x69ef49 | 2 | 2 |
| 16 | 0x69ef4b | 0x69ef4b | 1 | 2 |
| 17 | 0x69ef4d | 0x69ef6d | 2 | 2 |
| 18 | 0x69ef6f | 0x69ef77 | 1 | 2 |
| 19 | 0x69ef79 | 0x69efb0 | 1 | 1 |
| 20 | 0x69efb3 | 0x69efb8 | 5 | 0 |
| 21 | 0x69ef49 | 0x69ef49 | 1 | 1 |
| 22 | 0x69eebb | 0x69eebb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `iVar6` | local | 4 |
| `piVar5` | local | 3 |
| `puVar7` | local | 6 |
| `puVar8` | local | 6 |
| `sVar4` | local | 8 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069ee60["FUN_0069ee60"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0069ee60
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069ee60 -->|"call"| FUN_0069dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69efab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568a71` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
