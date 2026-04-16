# Function: `FUN_0074ead0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ead0` |
| **Signature** | `undefined FUN_0074ead0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x74ead0\n0x74eadb"]
    BB1["Block 1\n0x74eadd\n0x74eaf1"]
    BB2["Block 2\n0x74eaf3\n0x74eb0e"]
    BB3["Block 3\n0x74eb30\n0x74eb36"]
    BB4["Block 4\n0x74eb39\n0x74eb3d"]
    BB5["Block 5\n0x74eb10\n0x74eb2f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ead0 | 0x74eadb | 0 | 2 |
| 1 | 0x74eadd | 0x74eaf1 | 1 | 2 |
| 2 | 0x74eaf3 | 0x74eb0e | 1 | 2 |
| 3 | 0x74eb30 | 0x74eb36 | 2 | 1 |
| 4 | 0x74eb39 | 0x74eb3d | 2 | 0 |
| 5 | 0x74eb10 | 0x74eb2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x75e9f0, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x75e270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ead0["FUN_0074ead0"]
    FUN_0075e310_caller["FUN_0075e310"]
    FUN_0075e310_caller --> FUN_0074ead0
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_0074ead0 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_0074ead0 -->|"call"| FUN_00806990_callee
    FUN_0075e9f0_callee["FUN_0075e9f0"]
    FUN_0074ead0 -->|"call"| FUN_0075e9f0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_0074ead0 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_0074ead0 -->|"call"| FUN_00805f40_callee
    FUN_0075e270_callee["FUN_0075e270"]
    FUN_0074ead0 -->|"call"| FUN_0075e270_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0074ead0 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075e310` | `—` | `0x75e310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x74ead2` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x74eae5` | No | No |  |
| `FUN_0075e9f0` | `—` | `0x75e9f0` | `0x74eaf5` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x74eafe` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x74eb04` | No | No |  |
| `FUN_0075e270` | `—` | `0x75e270` | `0x74eb20` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x74eb31` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75e3af` | FUN_0075e310 | — | UNCONDITIONAL_CALL | Yes | Yes |
