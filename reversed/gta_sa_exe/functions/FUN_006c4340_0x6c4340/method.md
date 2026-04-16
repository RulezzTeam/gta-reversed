# Function: `FUN_006c4340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4340` |
| **Signature** | `undefined FUN_006c4340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4340\n0x6c4373"]
    BB1["Block 1\n0x6c43cd\n0x6c43f6"]
    BB2["Block 2\n0x6c4375\n0x6c437f"]
    BB3["Block 3\n0x6c4381\n0x6c438c"]
    BB4["Block 4\n0x6c438e\n0x6c43a2"]
    BB5["Block 5\n0x6c43a7\n0x6c43b1"]
    BB6["Block 6\n0x6c43b3\n0x6c43ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4340 | 0x6c4373 | 0 | 2 |
| 1 | 0x6c43cd | 0x6c43f6 | 1 | 0 |
| 2 | 0x6c4375 | 0x6c437f | 1 | 2 |
| 3 | 0x6c4381 | 0x6c438c | 2 | 2 |
| 4 | 0x6c438e | 0x6c43a2 | 1 | 1 |
| 5 | 0x6c43a7 | 0x6c43b1 | 2 | 2 |
| 6 | 0x6c43b3 | 0x6c43ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6a61e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c4340["FUN_006c4340"]
    FUN_006c4810_caller["FUN_006c4810"]
    FUN_006c4810_caller --> FUN_006c4340
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006c4340 -->|"call"| FUN_006d3f30_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006c4340 -->|"call"| FUN_004aa3f0_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_006c4340 -->|"call"| FUN_004a9810_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006c4340 -->|"call"| FUN_006d3f30_callee
    _free_callee["_free"]
    FUN_006c4340 -->|"call"| _free_callee
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006c4340 -->|"call"| FUN_004fb8c0_callee
    FUN_006a61e0_callee["FUN_006a61e0"]
    FUN_006c4340 -->|"call"| FUN_006a61e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c4810` | `—` | `0x6c4810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6c4378` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6c438e` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x6c43a2` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6c43aa` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x6c43ba` | No | Yes | _free |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6c43d3` | No | No |  |
| `FUN_006a61e0` | `—` | `0x6a61e0` | `0x6c43e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4813` | FUN_006c4810 | — | UNCONDITIONAL_CALL | Yes | Yes |
