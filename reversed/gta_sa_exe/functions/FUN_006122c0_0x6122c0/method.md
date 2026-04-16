# Function: `FUN_006122c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6122c0` |
| **Signature** | `undefined FUN_006122c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6122c0\n0x6122cd"]
    BB1["Block 1\n0x6122cf\n0x6122d9"]
    BB2["Block 2\n0x6122e0\n0x6122f0"]
    BB3["Block 3\n0x6122f2\n0x6122f7"]
    BB4["Block 4\n0x6122f9\n0x612302"]
    BB5["Block 5\n0x612304\n0x612313"]
    BB6["Block 6\n0x612315\n0x612317"]
    BB7["Block 7\n0x61231b\n0x61231d"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6122c0 | 0x6122cd | 0 | 2 |
| 1 | 0x6122cf | 0x6122d9 | 1 | 1 |
| 2 | 0x6122e0 | 0x6122f0 | 2 | 2 |
| 3 | 0x6122f2 | 0x6122f7 | 1 | 2 |
| 4 | 0x6122f9 | 0x612302 | 1 | 2 |
| 5 | 0x612304 | 0x612313 | 1 | 1 |
| 6 | 0x612315 | 0x612317 | 4 | 2 |
| 7 | 0x61231b | 0x61231d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `piVar2` | local | 1 |
| `puVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006122c0["FUN_006122c0"]
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_006122c0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_006122c0
    FUN_005df100_callee["FUN_005df100"]
    FUN_006122c0 -->|"call"| FUN_005df100_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006122c0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006122c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df100` | `—` | `0x5df100` | `0x6122fb` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x612305` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x612313` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4407b7` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61648c` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
