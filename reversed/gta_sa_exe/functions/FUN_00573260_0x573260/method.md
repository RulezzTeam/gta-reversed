# Function: `FUN_00573260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573260` |
| **Signature** | `undefined FUN_00573260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x573260\n0x57326e"]
    BB1["Block 1\n0x573274\n0x5732ae"]
    BB2["Block 2\n0x5732b0\n0x5732ba"]
    BB3["Block 3\n0x5732bf\n0x5732cd"]
    BB4["Block 4\n0x5732cf\n0x5732d2"]
    BB5["Block 5\n0x5732d4\n0x5732e0"]
    BB6["Block 6\n0x5732e7\n0x5732ec"]
    BB7["Block 7\n0x5732ee\n0x5732ee"]
    BB8["Block 8\n0x5732f3\n0x5732fa"]
    BB9["Block 9\n0x5732fc\n0x5732fc"]
    BB10["Block 10\n0x573301\n0x573307"]
    BB11["Block 11\n0x573309\n0x57330e"]
    BB12["Block 12\n0x573313\n0x573317"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB8
    BB6 -->|"fallthrough"| BB8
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
| 0 | 0x573260 | 0x57326e | 0 | 2 |
| 1 | 0x573274 | 0x5732ae | 1 | 2 |
| 2 | 0x5732b0 | 0x5732ba | 1 | 1 |
| 3 | 0x5732bf | 0x5732cd | 2 | 2 |
| 4 | 0x5732cf | 0x5732d2 | 1 | 2 |
| 5 | 0x5732d4 | 0x5732e0 | 1 | 3 |
| 6 | 0x5732e7 | 0x5732ec | 1 | 1 |
| 7 | 0x5732ee | 0x5732ee | 1 | 1 |
| 8 | 0x5732f3 | 0x5732fa | 5 | 2 |
| 9 | 0x5732fc | 0x5732fc | 1 | 1 |
| 10 | 0x573301 | 0x573307 | 2 | 2 |
| 11 | 0x573309 | 0x57330e | 1 | 1 |
| 12 | 0x573313 | 0x573317 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x561aa0, 8) |
| call_arg | callee: (ram, 0x69fbd0, 8) |
| call_arg | callee: (ram, 0x6a01a0, 8) |
| call_arg | callee: (ram, 0x69fbf0, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| call_arg | callee: (ram, 0x56d1c0, 8) |
| call_arg | callee: (ram, 0x56d1a0, 8) |
| call_arg | callee: (ram, 0x56d1c0, 8) |
| call_arg | callee: (ram, 0x531f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00573260["FUN_00573260"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_00573260
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_00573260
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00573260
    FUN_00561aa0_callee["FUN_00561aa0"]
    FUN_00573260 -->|"call"| FUN_00561aa0_callee
    FUN_0069fbd0_callee["FUN_0069fbd0"]
    FUN_00573260 -->|"call"| FUN_0069fbd0_callee
    FUN_006a01a0_callee["FUN_006a01a0"]
    FUN_00573260 -->|"call"| FUN_006a01a0_callee
    FUN_0069fbf0_callee["FUN_0069fbf0"]
    FUN_00573260 -->|"call"| FUN_0069fbf0_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_00573260 -->|"call"| FUN_00561b10_callee
    FUN_0056d1c0_callee["FUN_0056d1c0"]
    FUN_00573260 -->|"call"| FUN_0056d1c0_callee
    FUN_0056d1a0_callee["FUN_0056d1a0"]
    FUN_00573260 -->|"call"| FUN_0056d1a0_callee
    FUN_0056d1c0_callee["FUN_0056d1c0"]
    FUN_00573260 -->|"call"| FUN_0056d1c0_callee
    FUN_00531f20_callee["FUN_00531f20"]
    FUN_00573260 -->|"call"| FUN_00531f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00576fe0` | `—` | `0x576fe0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x57327b` | No | No |  |
| `FUN_0069fbd0` | `—` | `0x69fbd0` | `0x57328a` | No | No |  |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x5732a3` | No | No |  |
| `FUN_0069fbf0` | `—` | `0x69fbf0` | `0x5732ba` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x5732bf` | No | No |  |
| `FUN_0056d1c0` | `—` | `0x56d1c0` | `0x5732e7` | No | No |  |
| `FUN_0056d1a0` | `—` | `0x56d1a0` | `0x5732ee` | No | No |  |
| `FUN_0056d1c0` | `—` | `0x56d1c0` | `0x5732fc` | No | No |  |
| `FUN_00531f20` | `—` | `0x531f20` | `0x57330e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57cc99` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5771fa` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d433` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
