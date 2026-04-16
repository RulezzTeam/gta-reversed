# Function: `FUN_00515bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x515bd0` |
| **Signature** | `undefined FUN_00515bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x515bd0\n0x515bed"]
    BB1["Block 1\n0x515bef\n0x515bf3"]
    BB2["Block 2\n0x515bf5\n0x515bf9"]
    BB3["Block 3\n0x515bfb\n0x515bff"]
    BB4["Block 4\n0x515c01\n0x515c05"]
    BB5["Block 5\n0x515c07\n0x515c0b"]
    BB6["Block 6\n0x515c0d\n0x515c11"]
    BB7["Block 7\n0x515c13\n0x515c17"]
    BB8["Block 8\n0x515c19\n0x515c1d"]
    BB9["Block 9\n0x515c1f\n0x515c23"]
    BB10["Block 10\n0x515c25\n0x515c29"]
    BB11["Block 11\n0x515c2b\n0x515c2f"]
    BB12["Block 12\n0x515c31\n0x515c35"]
    BB13["Block 13\n0x515c37\n0x515c46"]
    BB14["Block 14\n0x515c7c\n0x515ca0"]
    BB15["Block 15\n0x515c48\n0x515c66"]
    BB16["Block 16\n0x515c6c\n0x515c75"]
    BB17["Block 17\n0x515ca2\n0x515ca2"]
    BB18["Block 18\n0x515c77\n0x515c7a"]
    BB19["Block 19\n0x515ca5\n0x515cea"]
    BB20["Block 20\n0x515cec\n0x515d2d"]
    BB21["Block 21\n0x515d3f\n0x515d3f"]
    BB22["Block 22\n0x515d2f\n0x515d3d"]
    BB23["Block 23\n0x515d49\n0x515d7e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x515bd0 | 0x515bed | 0 | 2 |
| 1 | 0x515bef | 0x515bf3 | 1 | 2 |
| 2 | 0x515bf5 | 0x515bf9 | 1 | 2 |
| 3 | 0x515bfb | 0x515bff | 1 | 2 |
| 4 | 0x515c01 | 0x515c05 | 1 | 2 |
| 5 | 0x515c07 | 0x515c0b | 1 | 2 |
| 6 | 0x515c0d | 0x515c11 | 1 | 2 |
| 7 | 0x515c13 | 0x515c17 | 1 | 2 |
| 8 | 0x515c19 | 0x515c1d | 1 | 2 |
| 9 | 0x515c1f | 0x515c23 | 1 | 2 |
| 10 | 0x515c25 | 0x515c29 | 1 | 2 |
| 11 | 0x515c2b | 0x515c2f | 1 | 2 |
| 12 | 0x515c31 | 0x515c35 | 1 | 2 |
| 13 | 0x515c37 | 0x515c46 | 13 | 2 |
| 14 | 0x515c7c | 0x515ca0 | 2 | 1 |
| 15 | 0x515c48 | 0x515c66 | 1 | 1 |
| 16 | 0x515c6c | 0x515c75 | 2 | 2 |
| 17 | 0x515ca2 | 0x515ca2 | 1 | 1 |
| 18 | 0x515c77 | 0x515c7a | 1 | 1 |
| 19 | 0x515ca5 | 0x515cea | 2 | 2 |
| 20 | 0x515cec | 0x515d2d | 1 | 2 |
| 21 | 0x515d3f | 0x515d3f | 1 | 1 |
| 22 | 0x515d2f | 0x515d3d | 1 | 1 |
| 23 | 0x515d49 | 0x515d7e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_24` | local | 2 |
| `fStack_30` | local | 2 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 2 |
| `fStack_3c` | local | 5 |
| `fStack_40` | local | 5 |
| `fStack_44` | local | 5 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 3 |
| `sVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00515bd0["FUN_00515bd0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00515bd0
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00515bd0 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x515d23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c9b6` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
