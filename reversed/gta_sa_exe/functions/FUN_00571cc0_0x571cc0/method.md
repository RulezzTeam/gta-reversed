# Function: `FUN_00571cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571cc0` |
| **Signature** | `undefined FUN_00571cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x571cc0\n0x571cce"]
    BB1["Block 1\n0x571cd0\n0x571cd2"]
    BB2["Block 2\n0x571cd8\n0x571ce8"]
    BB3["Block 3\n0x571cea\n0x571cee"]
    BB4["Block 4\n0x571cf0\n0x571cf0"]
    BB5["Block 5\n0x571cf5\n0x571cf7"]
    BB6["Block 6\n0x571cf9\n0x571d04"]
    BB7["Block 7\n0x571d06\n0x571d0e"]
    BB8["Block 8\n0x571d10\n0x571d20"]
    BB9["Block 9\n0x571d22\n0x571d26"]
    BB10["Block 10\n0x571d28\n0x571d28"]
    BB11["Block 11\n0x571d2d\n0x571d2f"]
    BB12["Block 12\n0x571d31\n0x571d3c"]
    BB13["Block 13\n0x571d3e\n0x571d40"]
    BB14["Block 14\n0x571d46\n0x571d56"]
    BB15["Block 15\n0x571d58\n0x571d5c"]
    BB16["Block 16\n0x571d5e\n0x571d5e"]
    BB17["Block 17\n0x571d63\n0x571d65"]
    BB18["Block 18\n0x571d67\n0x571d6a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571cc0 | 0x571cce | 0 | 2 |
| 1 | 0x571cd0 | 0x571cd2 | 1 | 1 |
| 2 | 0x571cd8 | 0x571ce8 | 2 | 2 |
| 3 | 0x571cea | 0x571cee | 1 | 2 |
| 4 | 0x571cf0 | 0x571cf0 | 1 | 1 |
| 5 | 0x571cf5 | 0x571cf7 | 3 | 2 |
| 6 | 0x571cf9 | 0x571d04 | 2 | 2 |
| 7 | 0x571d06 | 0x571d0e | 1 | 1 |
| 8 | 0x571d10 | 0x571d20 | 2 | 2 |
| 9 | 0x571d22 | 0x571d26 | 1 | 2 |
| 10 | 0x571d28 | 0x571d28 | 1 | 1 |
| 11 | 0x571d2d | 0x571d2f | 3 | 2 |
| 12 | 0x571d31 | 0x571d3c | 2 | 2 |
| 13 | 0x571d3e | 0x571d40 | 1 | 1 |
| 14 | 0x571d46 | 0x571d56 | 2 | 2 |
| 15 | 0x571d58 | 0x571d5c | 1 | 2 |
| 16 | 0x571d5e | 0x571d5e | 1 | 1 |
| 17 | 0x571d63 | 0x571d65 | 3 | 2 |
| 18 | 0x571d67 | 0x571d6a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 9 |
| `iVar4` | local | 9 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a90, 8) |
| call_arg | callee: (ram, 0x571a90, 8) |
| call_arg | callee: (ram, 0x571a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571cc0["FUN_00571cc0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_00571cc0
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571cc0 -->|"call"| FUN_00571a90_callee
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571cc0 -->|"call"| FUN_00571a90_callee
    FUN_00571a90_callee["FUN_00571a90"]
    FUN_00571cc0 -->|"call"| FUN_00571a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571cf0` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571d28` | No | No |  |
| `FUN_00571a90` | `—` | `0x571a90` | `0x571d5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568527` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
