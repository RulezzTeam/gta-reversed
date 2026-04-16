# Function: `FUN_004f2960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2960` |
| **Signature** | `undefined FUN_004f2960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2960\n0x4f296e"]
    BB1["Block 1\n0x4f2970\n0x4f2975"]
    BB2["Block 2\n0x4f297b\n0x4f2983"]
    BB3["Block 3\n0x4f2985\n0x4f298a"]
    BB4["Block 4\n0x4f2990\n0x4f2999"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2960 | 0x4f296e | 0 | 2 |
| 1 | 0x4f2970 | 0x4f2975 | 1 | 1 |
| 2 | 0x4f297b | 0x4f2983 | 2 | 2 |
| 3 | 0x4f2985 | 0x4f298a | 1 | 1 |
| 4 | 0x4f2990 | 0x4f2999 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2960["FUN_004f2960"]
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004f2960
    FUN_004e2ee0_caller["FUN_004e2ee0"]
    FUN_004e2ee0_caller --> FUN_004f2960
    FUN_004e1360_caller["FUN_004e1360"]
    FUN_004e1360_caller --> FUN_004f2960
    FUN_005052b8_caller["FUN_005052b8"]
    FUN_005052b8_caller --> FUN_004f2960
    FUN_004fa630_caller["FUN_004fa630"]
    FUN_004fa630_caller --> FUN_004f2960
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004f2960
    FUN_004f8367_caller["FUN_004f8367"]
    FUN_004f8367_caller --> FUN_004f2960
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2960 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2960 -->|"call"| FUN_004ef850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |
| `FUN_004e1360` | `—` | `0x4e1360` |
| `FUN_005052b8` | `—` | `0x5052b8` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004f8367` | `—` | `0x4f8367` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2970` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2985` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8417` | FUN_004f8367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa724` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5052c9` | FUN_005052b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1394` | FUN_004e1360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5052dd` | FUN_005052b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de4a5` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de4c2` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50569b` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5056b3` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e330c` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
