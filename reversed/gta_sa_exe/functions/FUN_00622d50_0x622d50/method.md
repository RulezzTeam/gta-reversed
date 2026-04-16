# Function: `FUN_00622d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622d50` |
| **Signature** | `undefined FUN_00622d50(void)` |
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
    BB0["Block 0\n0x622d50\n0x622d72"]
    BB1["Block 1\n0x622d78\n0x622d7c"]
    BB2["Block 2\n0x622d80\n0x622d8c"]
    BB3["Block 3\n0x622d92\n0x622d94"]
    BB4["Block 4\n0x622d9a\n0x622db2"]
    BB5["Block 5\n0x622db4\n0x622dbd"]
    BB6["Block 6\n0x622dbf\n0x622dc7"]
    BB7["Block 7\n0x622dc9\n0x622dc9"]
    BB8["Block 8\n0x622dcc\n0x622dd1"]
    BB9["Block 9\n0x622dd8\n0x622dd8"]
    BB10["Block 10\n0x622dd3\n0x622dd6"]
    BB11["Block 11\n0x622ddb\n0x622e0a"]
    BB12["Block 12\n0x622e0c\n0x622e14"]
    BB13["Block 13\n0x622e18\n0x622e1c"]
    BB14["Block 14\n0x622e22\n0x622e2d"]
    BB15["Block 15\n0x622e30\n0x622e37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622d50 | 0x622d72 | 0 | 2 |
| 1 | 0x622d78 | 0x622d7c | 1 | 1 |
| 2 | 0x622d80 | 0x622d8c | 2 | 2 |
| 3 | 0x622d92 | 0x622d94 | 1 | 2 |
| 4 | 0x622d9a | 0x622db2 | 1 | 2 |
| 5 | 0x622db4 | 0x622dbd | 1 | 2 |
| 6 | 0x622dbf | 0x622dc7 | 1 | 2 |
| 7 | 0x622dc9 | 0x622dc9 | 1 | 1 |
| 8 | 0x622dcc | 0x622dd1 | 2 | 2 |
| 9 | 0x622dd8 | 0x622dd8 | 1 | 1 |
| 10 | 0x622dd3 | 0x622dd6 | 1 | 1 |
| 11 | 0x622ddb | 0x622e0a | 2 | 2 |
| 12 | 0x622e0c | 0x622e14 | 1 | 1 |
| 13 | 0x622e18 | 0x622e1c | 6 | 2 |
| 14 | 0x622e22 | 0x622e2d | 1 | 0 |
| 15 | 0x622e30 | 0x622e37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_8` | local | 8 |
| `fVar1` | local | 1 |
| `iStack_4` | local | 8 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622d50["FUN_00622d50"]
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00622d50 -->|"call"| FUN_005f7e80_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_00622d50 -->|"call"| FUN_005f69b0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_00622d50 -->|"call"| FUN_0073b1c0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00622d50 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x622d68` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x622d83` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x622dab` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x622db6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62e704` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
