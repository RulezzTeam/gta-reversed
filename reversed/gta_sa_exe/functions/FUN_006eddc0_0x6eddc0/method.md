# Function: `FUN_006eddc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eddc0` |
| **Signature** | `undefined FUN_006eddc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6eddc0\n0x6ede45"]
    BB1["Block 1\n0x6ede47\n0x6ede4e"]
    BB2["Block 2\n0x6ede54\n0x6ede6b"]
    BB3["Block 3\n0x6ede71\n0x6ede8f"]
    BB4["Block 4\n0x6ede91\n0x6ede96"]
    BB5["Block 5\n0x6ede9c\n0x6edea4"]
    BB6["Block 6\n0x6edeaa\n0x6edeb0"]
    BB7["Block 7\n0x6edeb6\n0x6edfee"]
    BB8["Block 8\n0x6edfef\n0x6ee075"]
    BB9["Block 9\n0x6ee078\n0x6ee07f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eddc0 | 0x6ede45 | 0 | 2 |
| 1 | 0x6ede47 | 0x6ede4e | 1 | 2 |
| 2 | 0x6ede54 | 0x6ede6b | 1 | 2 |
| 3 | 0x6ede71 | 0x6ede8f | 2 | 2 |
| 4 | 0x6ede91 | 0x6ede96 | 2 | 2 |
| 5 | 0x6ede9c | 0x6edea4 | 2 | 2 |
| 6 | 0x6edeaa | 0x6edeb0 | 1 | 2 |
| 7 | 0x6edeb6 | 0x6edfee | 1 | 0 |
| 8 | 0x6edfef | 0x6ee075 | 2 | 1 |
| 9 | 0x6ee078 | 0x6ee07f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 5 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_16 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_14 | int |
| parameter | param_13 | int |
| parameter | param_8 | int |
| parameter | param_7 | int |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x6e8780, 8) |
| call_arg | callee: (ram, 0x6e8780, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ecf00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006eddc0["FUN_006eddc0"]
    FUN_006ee24c_caller["FUN_006ee24c"]
    FUN_006ee24c_caller --> FUN_006eddc0
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_006eddc0 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_006eddc0 -->|"call"| FUN_00420c40_callee
    FUN_006e8780_callee["FUN_006e8780"]
    FUN_006eddc0 -->|"call"| FUN_006e8780_callee
    FUN_006e8780_callee["FUN_006e8780"]
    FUN_006eddc0 -->|"call"| FUN_006e8780_callee
    FUN_006ecf00_callee["FUN_006ecf00"]
    FUN_006eddc0 -->|"call"| FUN_006ecf00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ee24c` | `—` | `0x6ee24c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420c40` | `—` | `0x420c40` | `0x6ede3e` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x6ede64` | No | No |  |
| `FUN_006e8780` | `—` | `0x6e8780` | `0x6edf43` | No | No |  |
| `FUN_006e8780` | `—` | `0x6e8780` | `0x6edfdf` | No | No |  |
| `FUN_006ecf00` | `—` | `0x6ecf00` | `0x6ee070` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee490` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |
