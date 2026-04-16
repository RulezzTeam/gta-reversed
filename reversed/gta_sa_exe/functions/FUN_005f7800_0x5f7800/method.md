# Function: `FUN_005f7800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7800` |
| **Signature** | `undefined FUN_005f7800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7800\n0x5f781a"]
    BB1["Block 1\n0x5f7820\n0x5f7839"]
    BB2["Block 2\n0x5f783b\n0x5f7848"]
    BB3["Block 3\n0x5f7850\n0x5f785e"]
    BB4["Block 4\n0x5f7860\n0x5f786b"]
    BB5["Block 5\n0x5f7871\n0x5f7873"]
    BB6["Block 6\n0x5f7880\n0x5f788e"]
    BB7["Block 7\n0x5f7875\n0x5f787c"]
    BB8["Block 8\n0x5f7893\n0x5f7895"]
    BB9["Block 9\n0x5f7899\n0x5f78ab"]
    BB10["Block 10\n0x5f78ad\n0x5f78b3"]
    BB11["Block 11\n0x5f78b8\n0x5f78bc"]
    BB12["Block 12\n0x5f78be\n0x5f78c3"]
    BB13["Block 13\n0x5f78c7\n0x5f78c9"]
    BB14["Block 14\n0x5f78d6\n0x5f78df"]
    BB15["Block 15\n0x5f78cb\n0x5f78d2"]
    BB16["Block 16\n0x5f78e1\n0x5f78ee"]
    BB17["Block 17\n0x5f78f4\n0x5f78f8"]
    BB18["Block 18\n0x5f78fa\n0x5f79b3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB11
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7800 | 0x5f781a | 0 | 1 |
| 1 | 0x5f7820 | 0x5f7839 | 2 | 2 |
| 2 | 0x5f783b | 0x5f7848 | 1 | 1 |
| 3 | 0x5f7850 | 0x5f785e | 2 | 2 |
| 4 | 0x5f7860 | 0x5f786b | 1 | 1 |
| 5 | 0x5f7871 | 0x5f7873 | 2 | 2 |
| 6 | 0x5f7880 | 0x5f788e | 1 | 1 |
| 7 | 0x5f7875 | 0x5f787c | 1 | 2 |
| 8 | 0x5f7893 | 0x5f7895 | 2 | 1 |
| 9 | 0x5f7899 | 0x5f78ab | 2 | 2 |
| 10 | 0x5f78ad | 0x5f78b3 | 1 | 1 |
| 11 | 0x5f78b8 | 0x5f78bc | 2 | 2 |
| 12 | 0x5f78be | 0x5f78c3 | 1 | 1 |
| 13 | 0x5f78c7 | 0x5f78c9 | 2 | 2 |
| 14 | 0x5f78d6 | 0x5f78df | 1 | 2 |
| 15 | 0x5f78cb | 0x5f78d2 | 1 | 2 |
| 16 | 0x5f78e1 | 0x5f78ee | 2 | 1 |
| 17 | 0x5f78f4 | 0x5f78f8 | 3 | 2 |
| 18 | 0x5f78fa | 0x5f79b3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_9c` | local | 13 |
| `iStack_a0` | local | 10 |
| `iStack_a4` | local | 3 |
| `iVar2` | local | 4 |
| `iVar3` | local | 7 |
| `iVar7` | local | 8 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 9 |
| `piVar4` | local | 3 |
| `piVar5` | local | 3 |
| `piVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000012a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7800["FUN_005f7800"]
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_005f7800
    None_callee[""]
    FUN_005f7800 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f78e5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc654` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
