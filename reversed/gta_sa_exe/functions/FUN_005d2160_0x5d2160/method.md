# Function: `FUN_005d2160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2160` |
| **Signature** | `undefined FUN_005d2160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2160\n0x5d21c7"]
    BB1["Block 1\n0x5d21c9\n0x5d21c9"]
    BB2["Block 2\n0x5d21cd\n0x5d21d3"]
    BB3["Block 3\n0x5d21d5\n0x5d21d5"]
    BB4["Block 4\n0x5d21d9\n0x5d21e0"]
    BB5["Block 5\n0x5d21e2\n0x5d21e2"]
    BB6["Block 6\n0x5d21e5\n0x5d21ec"]
    BB7["Block 7\n0x5d21ee\n0x5d21ee"]
    BB8["Block 8\n0x5d21f2\n0x5d21f9"]
    BB9["Block 9\n0x5d21fb\n0x5d21fb"]
    BB10["Block 10\n0x5d21ff\n0x5d2206"]
    BB11["Block 11\n0x5d2208\n0x5d2208"]
    BB12["Block 12\n0x5d220c\n0x5d2213"]
    BB13["Block 13\n0x5d2215\n0x5d2215"]
    BB14["Block 14\n0x5d2219\n0x5d221b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2160 | 0x5d21c7 | 0 | 2 |
| 1 | 0x5d21c9 | 0x5d21c9 | 1 | 1 |
| 2 | 0x5d21cd | 0x5d21d3 | 2 | 2 |
| 3 | 0x5d21d5 | 0x5d21d5 | 1 | 1 |
| 4 | 0x5d21d9 | 0x5d21e0 | 2 | 2 |
| 5 | 0x5d21e2 | 0x5d21e2 | 1 | 1 |
| 6 | 0x5d21e5 | 0x5d21ec | 2 | 2 |
| 7 | 0x5d21ee | 0x5d21ee | 1 | 1 |
| 8 | 0x5d21f2 | 0x5d21f9 | 2 | 2 |
| 9 | 0x5d21fb | 0x5d21fb | 1 | 1 |
| 10 | 0x5d21ff | 0x5d2206 | 2 | 2 |
| 11 | 0x5d2208 | 0x5d2208 | 1 | 1 |
| 12 | 0x5d220c | 0x5d2213 | 2 | 2 |
| 13 | 0x5d2215 | 0x5d2215 | 1 | 1 |
| 14 | 0x5d2219 | 0x5d221b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bad0, 8) |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2160["FUN_005d2160"]
    FUN_005d4940_caller["FUN_005d4940"]
    FUN_005d4940_caller --> FUN_005d2160
    FUN_0059bad0_callee["FUN_0059bad0"]
    FUN_005d2160 -->|"call"| FUN_0059bad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4940` | `—` | `0x5d4940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bad0` | `—` | `0x59bad0` | `0x5d216c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d49f7` | FUN_005d4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
