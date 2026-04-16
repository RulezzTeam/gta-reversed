# Function: `FUN_005e6320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e6320` |
| **Signature** | `undefined FUN_005e6320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e6320\n0x5e633e"]
    BB1["Block 1\n0x5e6340\n0x5e634b"]
    BB2["Block 2\n0x5e634d\n0x5e6367"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e6320 | 0x5e633e | 0 | 1 |
| 1 | 0x5e6340 | 0x5e634b | 2 | 2 |
| 2 | 0x5e634d | 0x5e6367 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (ram, 0x5df170, 8) |
| call_arg | callee: (ram, 0x73a380, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e6320["FUN_005e6320"]
    FUN_004591d0_caller["FUN_004591d0"]
    FUN_004591d0_caller --> FUN_005e6320
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_005e6320
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_005e6320
    FUN_01560f90_caller["FUN_01560f90"]
    FUN_01560f90_caller --> FUN_005e6320
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e6320 -->|"call"| FUN_005e3990_callee
    FUN_005df170_callee["FUN_005df170"]
    FUN_005e6320 -->|"call"| FUN_005df170_callee
    FUN_0073a380_callee["FUN_0073a380"]
    FUN_005e6320 -->|"call"| FUN_0073a380_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e6320 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e6320 -->|"call"| FUN_005e61f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004591d0` | `—` | `0x4591d0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_01560f90` | `—` | `0x1560f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e6327` | No | No |  |
| `FUN_005df170` | `—` | `0x5df170` | `0x5e632e` | No | No |  |
| `FUN_0073a380` | `—` | `0x73a380` | `0x5e6342` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e6351` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e635f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8735` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459315` | FUN_004591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ae86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442e4e` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1560f9a` | FUN_01560f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443207` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442aa6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
