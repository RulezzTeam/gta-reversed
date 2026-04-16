# Function: `FUN_005a74f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a74f0` |
| **Signature** | `undefined FUN_005a74f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5a74f0\n0x5a74fb"]
    BB1["Block 1\n0x5a7500\n0x5a7506"]
    BB2["Block 2\n0x5a7508\n0x5a7515"]
    BB3["Block 3\n0x5a7517\n0x5a7524"]
    BB4["Block 4\n0x5a7526\n0x5a7559"]
    BB5["Block 5\n0x5a755b\n0x5a755b"]
    BB6["Block 6\n0x5a7561\n0x5a7561"]
    BB7["Block 7\n0x5a7566\n0x5a756a"]
    BB8["Block 8\n0x5a756c\n0x5a756f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a74f0 | 0x5a74fb | 0 | 1 |
| 1 | 0x5a7500 | 0x5a7506 | 2 | 2 |
| 2 | 0x5a7508 | 0x5a7515 | 1 | 2 |
| 3 | 0x5a7517 | 0x5a7524 | 1 | 2 |
| 4 | 0x5a7526 | 0x5a7559 | 1 | 2 |
| 5 | 0x5a755b | 0x5a755b | 1 | 1 |
| 6 | 0x5a7561 | 0x5a7561 | 4 | 1 |
| 7 | 0x5a7566 | 0x5a756a | 2 | 2 |
| 8 | 0x5a756c | 0x5a756f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `psVar5` | local | 3 |
| `puVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5a6fc0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a74f0["FUN_005a74f0"]
    FUN_005a75b0_caller["FUN_005a75b0"]
    FUN_005a75b0_caller --> FUN_005a74f0
    FUN_005a6fc0_callee["FUN_005a6fc0"]
    FUN_005a74f0 -->|"call"| FUN_005a6fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a75b0` | `—` | `0x5a75b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `—` | `0x5a6fc0` | `0x5a752e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a76f1` | FUN_005a75b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
