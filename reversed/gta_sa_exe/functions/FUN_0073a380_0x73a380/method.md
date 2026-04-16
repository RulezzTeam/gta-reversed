# Function: `FUN_0073a380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a380` |
| **Signature** | `undefined FUN_0073a380(void)` |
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
    BB0["Block 0\n0x73a380\n0x73a396"]
    BB1["Block 1\n0x73a398\n0x73a39f"]
    BB2["Block 2\n0x73a3a4\n0x73a3b7"]
    BB3["Block 3\n0x73a3b9\n0x73a3c0"]
    BB4["Block 4\n0x73a3c5\n0x73a3d6"]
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
| 0 | 0x73a380 | 0x73a396 | 0 | 2 |
| 1 | 0x73a398 | 0x73a39f | 1 | 1 |
| 2 | 0x73a3a4 | 0x73a3b7 | 2 | 2 |
| 3 | 0x73a3b9 | 0x73a3c0 | 1 | 1 |
| 4 | 0x73a3c5 | 0x73a3d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a380["FUN_0073a380"]
    FUN_005e6320_caller["FUN_005e6320"]
    FUN_005e6320_caller --> FUN_0073a380
    FUN_005e62b0_caller["FUN_005e62b0"]
    FUN_005e62b0_caller --> FUN_0073a380
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_0073a380
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073a380 -->|"call"| FUN_00743c60_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0073a380 -->|"call"| FUN_004c4bb0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073a380 -->|"call"| FUN_00743c60_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0073a380 -->|"call"| FUN_004c4bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e6320` | `—` | `0x5e6320` |
| `FUN_005e62b0` | `—` | `0x5e62b0` |
| `FUN_005e6080` | `—` | `0x5e6080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73a388` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x73a39f` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73a3a9` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x73a3c0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6342` | FUN_005e6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6184` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6300` | FUN_005e62b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
