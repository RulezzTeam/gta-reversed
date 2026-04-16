# Function: `FUN_005dd780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd780` |
| **Signature** | `undefined FUN_005dd780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd780\n0x5dd78a"]
    BB1["Block 1\n0x5dd790\n0x5dd7ea"]
    BB2["Block 2\n0x5dd7f0\n0x5dd85e"]
    BB3["Block 3\n0x5dd8d0\n0x5dd8df"]
    BB4["Block 4\n0x5dd8e1\n0x5dd8e7"]
    BB5["Block 5\n0x5dd860\n0x5dd860"]
    BB6["Block 6\n0x5dd866\n0x5dd86c"]
    BB7["Block 7\n0x5dd872\n0x5dd879"]
    BB8["Block 8\n0x5dd87f\n0x5dd88f"]
    BB9["Block 9\n0x5dd891\n0x5dd8ac"]
    BB10["Block 10\n0x5dd8e9\n0x5dd8f8"]
    BB11["Block 11\n0x5dd8fa\n0x5dd900"]
    BB12["Block 12\n0x5dd8ae\n0x5dd8ae"]
    BB13["Block 13\n0x5dd8b4\n0x5dd8ba"]
    BB14["Block 14\n0x5dd8c0\n0x5dd8c4"]
    BB15["Block 15\n0x5dd8c6\n0x5dd8cf"]
    BB16["Block 16\n0x5dd78c\n0x5dd78f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB9
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd780 | 0x5dd78a | 0 | 2 |
| 1 | 0x5dd790 | 0x5dd7ea | 1 | 1 |
| 2 | 0x5dd7f0 | 0x5dd85e | 2 | 2 |
| 3 | 0x5dd8d0 | 0x5dd8df | 1 | 2 |
| 4 | 0x5dd8e1 | 0x5dd8e7 | 1 | 1 |
| 5 | 0x5dd860 | 0x5dd860 | 1 | 1 |
| 6 | 0x5dd866 | 0x5dd86c | 2 | 1 |
| 7 | 0x5dd872 | 0x5dd879 | 2 | 2 |
| 8 | 0x5dd87f | 0x5dd88f | 1 | 1 |
| 9 | 0x5dd891 | 0x5dd8ac | 2 | 2 |
| 10 | 0x5dd8e9 | 0x5dd8f8 | 1 | 2 |
| 11 | 0x5dd8fa | 0x5dd900 | 1 | 1 |
| 12 | 0x5dd8ae | 0x5dd8ae | 1 | 1 |
| 13 | 0x5dd8b4 | 0x5dd8ba | 2 | 1 |
| 14 | 0x5dd8c0 | 0x5dd8c4 | 2 | 2 |
| 15 | 0x5dd8c6 | 0x5dd8cf | 1 | 0 |
| 16 | 0x5dd78c | 0x5dd78f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dd6c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000163, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd780["FUN_005dd780"]
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_005dd780
    FUN_005dd6c0_callee["FUN_005dd6c0"]
    FUN_005dd780 -->|"call"| FUN_005dd6c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd910` | `—` | `0x5dd910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dd6c0` | `—` | `0x5dd6c0` | `0x5dd783` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd913` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
