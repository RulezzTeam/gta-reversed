# Function: `FUN_004aa3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa3d0` |
| **Signature** | `undefined FUN_004aa3d0(void)` |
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
    BB0["Block 0\n0x4aa3d0\n0x4aa3e0"]
    BB1["Block 1\n0x4aa3e2\n0x4aa3e2"]
    BB2["Block 2\n0x4aa3e6\n0x4aa3e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa3d0 | 0x4aa3e0 | 0 | 2 |
| 1 | 0x4aa3e2 | 0x4aa3e2 | 1 | 1 |
| 2 | 0x4aa3e6 | 0x4aa3e7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa3d0["FUN_004aa3d0"]
    FUN_004a0d75_caller["FUN_004a0d75"]
    FUN_004a0d75_caller --> FUN_004aa3d0
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_004aa3d0
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> FUN_004aa3d0
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_004aa3d0
    FUN_0073c1f0_caller["FUN_0073c1f0"]
    FUN_0073c1f0_caller --> FUN_004aa3d0
    FUN_004a1070_caller["FUN_004a1070"]
    FUN_004a1070_caller --> FUN_004aa3d0
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_004aa3d0
    FUN_004a10e0_caller["FUN_004a10e0"]
    FUN_004a10e0_caller --> FUN_004aa3d0
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_004aa3d0
    FUN_004a1150_caller["FUN_004a1150"]
    FUN_004a1150_caller --> FUN_004aa3d0
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_004aa3d0
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_004aa3d0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004aa3d0
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_004aa3d0 -->|"call"| FUN_004aa2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a0d75` | `—` | `0x4a0d75` |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_004a1070` | `—` | `0x4a1070` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_004a10e0` | `—` | `0x4a10e0` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_004a1150` | `—` | `0x4a1150` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x4aa3d3` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a0dd4` | FUN_004a0d75 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a123c` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1551` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737267` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1144` | FUN_004a10e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c218` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f50` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0f7f` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b179` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a10d4` | FUN_004a1070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a11b4` | FUN_004a1150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a104a` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662552` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662f42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aec5` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af20` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68af71` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68afbe` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4943d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737aeb` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
