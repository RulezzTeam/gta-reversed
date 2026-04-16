# Function: `FUN_005d2220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2220` |
| **Signature** | `undefined FUN_005d2220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2220\n0x5d2284"]
    BB1["Block 1\n0x5d228a\n0x5d228a"]
    BB2["Block 2\n0x5d2286\n0x5d2288"]
    BB3["Block 3\n0x5d228d\n0x5d2297"]
    BB4["Block 4\n0x5d22a1\n0x5d22a1"]
    BB5["Block 5\n0x5d2299\n0x5d229f"]
    BB6["Block 6\n0x5d22a7\n0x5d22b0"]
    BB7["Block 7\n0x5d22b9\n0x5d22b9"]
    BB8["Block 8\n0x5d22b2\n0x5d22b7"]
    BB9["Block 9\n0x5d22be\n0x5d22c8"]
    BB10["Block 10\n0x5d22d1\n0x5d22d1"]
    BB11["Block 11\n0x5d22ca\n0x5d22cf"]
    BB12["Block 12\n0x5d22d6\n0x5d22e0"]
    BB13["Block 13\n0x5d22e9\n0x5d22e9"]
    BB14["Block 14\n0x5d22e2\n0x5d22e7"]
    BB15["Block 15\n0x5d22ee\n0x5d22f8"]
    BB16["Block 16\n0x5d2301\n0x5d2301"]
    BB17["Block 17\n0x5d22fa\n0x5d22ff"]
    BB18["Block 18\n0x5d2306\n0x5d2310"]
    BB19["Block 19\n0x5d231f\n0x5d2329"]
    BB20["Block 20\n0x5d2312\n0x5d231c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2220 | 0x5d2284 | 0 | 2 |
| 1 | 0x5d228a | 0x5d228a | 1 | 1 |
| 2 | 0x5d2286 | 0x5d2288 | 1 | 1 |
| 3 | 0x5d228d | 0x5d2297 | 2 | 2 |
| 4 | 0x5d22a1 | 0x5d22a1 | 1 | 1 |
| 5 | 0x5d2299 | 0x5d229f | 1 | 1 |
| 6 | 0x5d22a7 | 0x5d22b0 | 2 | 2 |
| 7 | 0x5d22b9 | 0x5d22b9 | 1 | 1 |
| 8 | 0x5d22b2 | 0x5d22b7 | 1 | 1 |
| 9 | 0x5d22be | 0x5d22c8 | 2 | 2 |
| 10 | 0x5d22d1 | 0x5d22d1 | 1 | 1 |
| 11 | 0x5d22ca | 0x5d22cf | 1 | 1 |
| 12 | 0x5d22d6 | 0x5d22e0 | 2 | 2 |
| 13 | 0x5d22e9 | 0x5d22e9 | 1 | 1 |
| 14 | 0x5d22e2 | 0x5d22e7 | 1 | 1 |
| 15 | 0x5d22ee | 0x5d22f8 | 2 | 2 |
| 16 | 0x5d2301 | 0x5d2301 | 1 | 1 |
| 17 | 0x5d22fa | 0x5d22ff | 1 | 1 |
| 18 | 0x5d2306 | 0x5d2310 | 2 | 2 |
| 19 | 0x5d231f | 0x5d2329 | 1 | 0 |
| 20 | 0x5d2312 | 0x5d231c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b9f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2220["FUN_005d2220"]
    FUN_005d4a40_caller["FUN_005d4a40"]
    FUN_005d4a40_caller --> FUN_005d2220
    FUN_0059b9f0_callee["FUN_0059b9f0"]
    FUN_005d2220 -->|"call"| FUN_0059b9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4a40` | `—` | `0x5d4a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x5d222c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d4b17` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
