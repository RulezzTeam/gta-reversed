# Function: `FUN_004f3e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3e80` |
| **Signature** | `undefined FUN_004f3e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3e80\n0x4f3e93"]
    BB1["Block 1\n0x4f3e95\n0x4f3e95"]
    BB2["Block 2\n0x4f3e9a\n0x4f3ea5"]
    BB3["Block 3\n0x4f3ea7\n0x4f3ea7"]
    BB4["Block 4\n0x4f3ea9\n0x4f3ead"]
    BB5["Block 5\n0x4f3eaf\n0x4f3ec9"]
    BB6["Block 6\n0x4f3ecc\n0x4f3ed6"]
    BB7["Block 7\n0x4f3ed8\n0x4f3ee2"]
    BB8["Block 8\n0x4f3ee9\n0x4f3ee9"]
    BB9["Block 9\n0x4f3ee4\n0x4f3ee7"]
    BB10["Block 10\n0x4f3eec\n0x4f3ef2"]
    BB11["Block 11\n0x4f3ef4\n0x4f3ef6"]
    BB12["Block 12\n0x4f3efa\n0x4f3f02"]
    BB13["Block 13\n0x4f3f05\n0x4f3f05"]
    BB14["Block 14\n0x4f3f05\n0x4f3f05"]
    BB15["Block 15\n0x4f3f07\n0x4f3f09"]
    BB16["Block 16\n0x4f3f0c\n0x4f3f0c"]
    BB17["Block 17\n0x4f3f0c\n0x4f3f0c"]
    BB18["Block 18\n0x4f3f0e\n0x4f3f15"]
    BB19["Block 19\n0x4f3f17\n0x4f3f17"]
    BB20["Block 20\n0x4f3f19\n0x4f3f19"]
    BB21["Block 21\n0x4f3f1d\n0x4f3f23"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3e80 | 0x4f3e93 | 0 | 2 |
| 1 | 0x4f3e95 | 0x4f3e95 | 1 | 1 |
| 2 | 0x4f3e9a | 0x4f3ea5 | 2 | 2 |
| 3 | 0x4f3ea7 | 0x4f3ea7 | 1 | 1 |
| 4 | 0x4f3ea9 | 0x4f3ead | 2 | 2 |
| 5 | 0x4f3eaf | 0x4f3ec9 | 1 | 0 |
| 6 | 0x4f3ecc | 0x4f3ed6 | 1 | 2 |
| 7 | 0x4f3ed8 | 0x4f3ee2 | 1 | 2 |
| 8 | 0x4f3ee9 | 0x4f3ee9 | 1 | 1 |
| 9 | 0x4f3ee4 | 0x4f3ee7 | 1 | 1 |
| 10 | 0x4f3eec | 0x4f3ef2 | 2 | 2 |
| 11 | 0x4f3ef4 | 0x4f3ef6 | 1 | 1 |
| 12 | 0x4f3efa | 0x4f3f02 | 2 | 1 |
| 13 | 0x4f3f05 | 0x4f3f05 | 2 | 2 |
| 14 | 0x4f3f05 | 0x4f3f05 | 1 | 1 |
| 15 | 0x4f3f07 | 0x4f3f09 | 1 | 1 |
| 16 | 0x4f3f0c | 0x4f3f0c | 2 | 2 |
| 17 | 0x4f3f0c | 0x4f3f0c | 1 | 1 |
| 18 | 0x4f3f0e | 0x4f3f15 | 1 | 2 |
| 19 | 0x4f3f17 | 0x4f3f17 | 1 | 1 |
| 20 | 0x4f3f19 | 0x4f3f19 | 2 | 1 |
| 21 | 0x4f3f1d | 0x4f3f23 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |
| `piVar4` | local | 9 |
| `puVar6` | local | 6 |
| `uVar3` | local | 6 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8211fd, 8) |
| call_arg | callee: (ram, 0x4f3db0, 8) |
| call_arg | callee: (ram, 0x4f3db0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f3bd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3e80["FUN_004f3e80"]
    FUN_004f3f60_caller["FUN_004f3f60"]
    FUN_004f3f60_caller --> FUN_004f3e80
    FUN_004f4230_caller["FUN_004f4230"]
    FUN_004f4230_caller --> FUN_004f3e80
    FUN_004f4090_caller["FUN_004f4090"]
    FUN_004f4090_caller --> FUN_004f3e80
    FUN_008211fd_callee["FUN_008211fd"]
    FUN_004f3e80 -->|"call"| FUN_008211fd_callee
    FUN_004f3db0_callee["FUN_004f3db0"]
    FUN_004f3e80 -->|"call"| FUN_004f3db0_callee
    FUN_004f3db0_callee["FUN_004f3db0"]
    FUN_004f3e80 -->|"call"| FUN_004f3db0_callee
    FUN_004f3bd0_callee["FUN_004f3bd0"]
    FUN_004f3e80 -->|"call"| FUN_004f3bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` |
| `FUN_004f4230` | `—` | `0x4f4230` |
| `FUN_004f4090` | `—` | `0x4f4090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008211fd` | `—` | `0x8211fd` | `0x4f3e95` | No | No |  |
| `FUN_004f3db0` | `—` | `0x4f3db0` | `0x4f3eb4` | No | No |  |
| `FUN_004f3db0` | `—` | `0x4f3db0` | `0x4f3ebe` | No | No |  |
| `FUN_004f3bd0` | `—` | `0x4f3bd0` | `0x4f3ecf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f40d6` | FUN_004f4090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3fa7` | FUN_004f3f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f427b` | FUN_004f4230 | — | UNCONDITIONAL_CALL | Yes | Yes |
