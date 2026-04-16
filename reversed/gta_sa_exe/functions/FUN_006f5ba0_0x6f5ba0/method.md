# Function: `FUN_006f5ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5ba0` |
| **Signature** | `undefined FUN_006f5ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5ba0\n0x6f5bbc"]
    BB1["Block 1\n0x6f5bc2\n0x6f5bec"]
    BB2["Block 2\n0x6f5bf0\n0x6f5bfa"]
    BB3["Block 3\n0x6f5c04\n0x6f5c04"]
    BB4["Block 4\n0x6f5bfc\n0x6f5c02"]
    BB5["Block 5\n0x6f5c11\n0x6f5c11"]
    BB6["Block 6\n0x6f5c13\n0x6f5c20"]
    BB7["Block 7\n0x6f5c29\n0x6f5c29"]
    BB8["Block 8\n0x6f5c30\n0x6f5c3d"]
    BB9["Block 9\n0x6f5c3f\n0x6f5c49"]
    BB10["Block 10\n0x6f5c93\n0x6f5c96"]
    BB11["Block 11\n0x6f5c98\n0x6f5c98"]
    BB12["Block 12\n0x6f5c4b\n0x6f5c4e"]
    BB13["Block 13\n0x6f5c9a\n0x6f5ca3"]
    BB14["Block 14\n0x6f5ca5\n0x6f5ca9"]
    BB15["Block 15\n0x6f5c52\n0x6f5c5b"]
    BB16["Block 16\n0x6f5c5d\n0x6f5c71"]
    BB17["Block 17\n0x6f5cab\n0x6f5cab"]
    BB18["Block 18\n0x6f5c73\n0x6f5c91"]
    BB19["Block 19\n0x6f5cb1\n0x6f5cc0"]
    BB20["Block 20\n0x6f5cc2\n0x6f5cc6"]
    BB21["Block 21\n0x6f5cc9\n0x6f5ccd"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5ba0 | 0x6f5bbc | 0 | 2 |
| 1 | 0x6f5bc2 | 0x6f5bec | 1 | 1 |
| 2 | 0x6f5bf0 | 0x6f5bfa | 2 | 2 |
| 3 | 0x6f5c04 | 0x6f5c04 | 1 | 1 |
| 4 | 0x6f5bfc | 0x6f5c02 | 1 | 1 |
| 5 | 0x6f5c11 | 0x6f5c11 | 3 | 2 |
| 6 | 0x6f5c13 | 0x6f5c20 | 1 | 1 |
| 7 | 0x6f5c29 | 0x6f5c29 | 2 | 2 |
| 8 | 0x6f5c30 | 0x6f5c3d | 1 | 1 |
| 9 | 0x6f5c3f | 0x6f5c49 | 1 | 2 |
| 10 | 0x6f5c93 | 0x6f5c96 | 1 | 2 |
| 11 | 0x6f5c98 | 0x6f5c98 | 1 | 1 |
| 12 | 0x6f5c4b | 0x6f5c4e | 1 | 2 |
| 13 | 0x6f5c9a | 0x6f5ca3 | 2 | 2 |
| 14 | 0x6f5ca5 | 0x6f5ca9 | 1 | 1 |
| 15 | 0x6f5c52 | 0x6f5c5b | 4 | 2 |
| 16 | 0x6f5c5d | 0x6f5c71 | 1 | 2 |
| 17 | 0x6f5cab | 0x6f5cab | 1 | 1 |
| 18 | 0x6f5c73 | 0x6f5c91 | 1 | 1 |
| 19 | 0x6f5cb1 | 0x6f5cc0 | 2 | 2 |
| 20 | 0x6f5cc2 | 0x6f5cc6 | 1 | 0 |
| 21 | 0x6f5cc9 | 0x6f5ccd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fStack_4` | local | 4 |
| `fVar1` | local | 9 |
| `in_AX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5ba0["FUN_006f5ba0"]
    FUN_006f7900_caller["FUN_006f7900"]
    FUN_006f7900_caller --> FUN_006f5ba0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7900` | `—` | `0x6f7900` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8965` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7ceb` | FUN_006f7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
