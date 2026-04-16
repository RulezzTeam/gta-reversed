# Function: `FUN_005e6490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6490` |
| **Signature** | `undefined FUN_005e6490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e6490\n0x5e649b"]
    BB1["Block 1\n0x5e649d\n0x5e649d"]
    BB2["Block 2\n0x5e64a4\n0x5e64ac"]
    BB3["Block 3\n0x5e64ae\n0x5e64b1"]
    BB4["Block 4\n0x5e6507\n0x5e652f"]
    BB5["Block 5\n0x5e64b3\n0x5e64be"]
    BB6["Block 6\n0x5e64e0\n0x5e6506"]
    BB7["Block 7\n0x5e64c0\n0x5e64df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6490 | 0x5e649b | 0 | 2 |
| 1 | 0x5e649d | 0x5e649d | 1 | 1 |
| 2 | 0x5e64a4 | 0x5e64ac | 2 | 2 |
| 3 | 0x5e64ae | 0x5e64b1 | 1 | 2 |
| 4 | 0x5e6507 | 0x5e652f | 1 | 0 |
| 5 | 0x5e64b3 | 0x5e64be | 2 | 2 |
| 6 | 0x5e64e0 | 0x5e6506 | 1 | 0 |
| 7 | 0x5e64c0 | 0x5e64df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e5ed0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6490["FUN_005e6490"]
    FUN_0067e6e0_caller["FUN_0067e6e0"]
    FUN_0067e6e0_caller --> FUN_005e6490
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_005e6490
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_005e6490
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6490 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e6490 -->|"call"| FUN_005e61f0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6490 -->|"call"| FUN_00743c60_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_005e6490 -->|"call"| FUN_005e5ed0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6490 -->|"call"| FUN_00743c60_callee
    FUN_005e5ed0_callee["FUN_005e5ed0"]
    FUN_005e6490 -->|"call"| FUN_005e5ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067e6e0` | `—` | `0x67e6e0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e64c1` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e64cf` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e64f2` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x5e6500` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e651b` | No | No |  |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` | `0x5e6529` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647fa2` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c3a5` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dcde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e760` | FUN_0067e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680217` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
