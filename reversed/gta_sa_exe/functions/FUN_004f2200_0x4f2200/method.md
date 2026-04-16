# Function: `FUN_004f2200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2200` |
| **Signature** | `undefined FUN_004f2200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2200\n0x4f2243"]
    BB1["Block 1\n0x4f2245\n0x4f224b"]
    BB2["Block 2\n0x4f224e\n0x4f2263"]
    BB3["Block 3\n0x4f2265\n0x4f226b"]
    BB4["Block 4\n0x4f226e\n0x4f2276"]
    BB5["Block 5\n0x4f2278\n0x4f227b"]
    BB6["Block 6\n0x4f227e\n0x4f2289"]
    BB7["Block 7\n0x4f228b\n0x4f228e"]
    BB8["Block 8\n0x4f2291\n0x4f229c"]
    BB9["Block 9\n0x4f229e\n0x4f22a5"]
    BB10["Block 10\n0x4f22ab\n0x4f22b3"]
    BB11["Block 11\n0x4f22b5\n0x4f22bc"]
    BB12["Block 12\n0x4f22c2\n0x4f22e1"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2200 | 0x4f2243 | 0 | 2 |
| 1 | 0x4f2245 | 0x4f224b | 1 | 1 |
| 2 | 0x4f224e | 0x4f2263 | 2 | 2 |
| 3 | 0x4f2265 | 0x4f226b | 1 | 1 |
| 4 | 0x4f226e | 0x4f2276 | 2 | 2 |
| 5 | 0x4f2278 | 0x4f227b | 1 | 1 |
| 6 | 0x4f227e | 0x4f2289 | 2 | 2 |
| 7 | 0x4f228b | 0x4f228e | 1 | 1 |
| 8 | 0x4f2291 | 0x4f229c | 2 | 2 |
| 9 | 0x4f229e | 0x4f22a5 | 1 | 1 |
| 10 | 0x4f22ab | 0x4f22b3 | 2 | 2 |
| 11 | 0x4f22b5 | 0x4f22bc | 1 | 1 |
| 12 | 0x4f22c2 | 0x4f22e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 15 |
| `uStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d7910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2200["FUN_004f2200"]
    FUN_004f27f0_caller["FUN_004f27f0"]
    FUN_004f27f0_caller --> FUN_004f2200
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f2200 -->|"call"| FUN_004eeaa0_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f2200 --->|"indirect"| None_callee
    FUN_004d7910_callee["FUN_004d7910"]
    FUN_004f2200 -->|"call"| FUN_004d7910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f27f0` | `—` | `0x4f27f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f223c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f224b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f226b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f227b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f228e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f22a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f22b9` | Yes | No |  |
| `FUN_004d7910` | `—` | `0x4d7910` | `0x4f22cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f27f3` | FUN_004f27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
