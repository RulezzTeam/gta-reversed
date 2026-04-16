# Function: `FUN_005d3270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3270` |
| **Signature** | `undefined FUN_005d3270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3270\n0x5d32d2"]
    BB1["Block 1\n0x5d32d7\n0x5d32eb"]
    BB2["Block 2\n0x5d32ed\n0x5d32fc"]
    BB3["Block 3\n0x5d3301\n0x5d3303"]
    BB4["Block 4\n0x5d3308\n0x5d331a"]
    BB5["Block 5\n0x5d331c\n0x5d3325"]
    BB6["Block 6\n0x5d3327\n0x5d3332"]
    BB7["Block 7\n0x5d3334\n0x5d3339"]
    BB8["Block 8\n0x5d3340\n0x5d3367"]
    BB9["Block 9\n0x5d3369\n0x5d3383"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3270 | 0x5d32d2 | 0 | 1 |
| 1 | 0x5d32d7 | 0x5d32eb | 2 | 2 |
| 2 | 0x5d32ed | 0x5d32fc | 1 | 1 |
| 3 | 0x5d3301 | 0x5d3303 | 2 | 1 |
| 4 | 0x5d3308 | 0x5d331a | 2 | 2 |
| 5 | 0x5d331c | 0x5d3325 | 1 | 2 |
| 6 | 0x5d3327 | 0x5d3332 | 1 | 2 |
| 7 | 0x5d3334 | 0x5d3339 | 1 | 1 |
| 8 | 0x5d3340 | 0x5d3367 | 2 | 2 |
| 9 | 0x5d3369 | 0x5d3383 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `puVar1` | local | 6 |
| `puVar2` | local | 3 |
| `puVar5` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44a170, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d30c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3270["FUN_005d3270"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3270
    FUN_0044a170_callee["FUN_0044a170"]
    FUN_005d3270 -->|"call"| FUN_0044a170_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3270 -->|"call"| FUN_005d1300_callee
    FUN_005d30c0_callee["FUN_005d30c0"]
    FUN_005d3270 -->|"call"| FUN_005d30c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044a170` | `—` | `0x44a170` | `0x5d3276` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3282` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d328e` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d329a` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32a6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32b2` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32be` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32ca` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32da` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d32f4` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d330b` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3347` | No | No |  |
| `FUN_005d30c0` | `—` | `0x5d30c0` | `0x5d3354` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1911` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
