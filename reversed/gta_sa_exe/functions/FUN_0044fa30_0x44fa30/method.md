# Function: `FUN_0044fa30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44fa30` |
| **Signature** | `undefined FUN_0044fa30(void)` |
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
    BB0["Block 0\n0x44fa30\n0x44fa4d"]
    BB1["Block 1\n0x44fa50\n0x44fa58"]
    BB2["Block 2\n0x44fa5a\n0x44fa62"]
    BB3["Block 3\n0x44fa71\n0x44fa73"]
    BB4["Block 4\n0x44fa64\n0x44fa65"]
    BB5["Block 5\n0x44fa67\n0x44fa6f"]
    BB6["Block 6\n0x44fa75\n0x44fa77"]
    BB7["Block 7\n0x44fa79\n0x44fa82"]
    BB8["Block 8\n0x44fa90\n0x44faa3"]
    BB9["Block 9\n0x44faa5\n0x44fab1"]
    BB10["Block 10\n0x44fab3\n0x44fabd"]
    BB11["Block 11\n0x44fac3\n0x44fad7"]
    BB12["Block 12\n0x44fae0\n0x44fb23"]
    BB13["Block 13\n0x44fb58\n0x44fb5d"]
    BB14["Block 14\n0x44fb25\n0x44fb56"]
    BB15["Block 15\n0x44fb58\n0x44fb5d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44fa30 | 0x44fa4d | 0 | 1 |
| 1 | 0x44fa50 | 0x44fa58 | 2 | 2 |
| 2 | 0x44fa5a | 0x44fa62 | 1 | 2 |
| 3 | 0x44fa71 | 0x44fa73 | 1 | 1 |
| 4 | 0x44fa64 | 0x44fa65 | 1 | 2 |
| 5 | 0x44fa67 | 0x44fa6f | 1 | 1 |
| 6 | 0x44fa75 | 0x44fa77 | 3 | 2 |
| 7 | 0x44fa79 | 0x44fa82 | 1 | 1 |
| 8 | 0x44fa90 | 0x44faa3 | 2 | 2 |
| 9 | 0x44faa5 | 0x44fab1 | 3 | 2 |
| 10 | 0x44fab3 | 0x44fabd | 1 | 2 |
| 11 | 0x44fac3 | 0x44fad7 | 1 | 1 |
| 12 | 0x44fae0 | 0x44fb23 | 2 | 2 |
| 13 | 0x44fb58 | 0x44fb5d | 1 | 0 |
| 14 | 0x44fb25 | 0x44fb56 | 1 | 2 |
| 15 | 0x44fb58 | 0x44fb5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pbVar1` | local | 2 |
| `puVar2` | local | 4 |
| `uVar5` | local | 6 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_3 | undefined4 |
| parameter | param_6 | uint * |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044fa30["FUN_0044fa30"]
    FUN_0156d150_caller["FUN_0156d150"]
    FUN_0156d150_caller --> FUN_0044fa30
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_0044fa30 -->|"call"| FUN_0044f460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d150` | `—` | `0x156d150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044f460` | `—` | `0x44f460` | `0x44fb14` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d19d` | FUN_0156d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
