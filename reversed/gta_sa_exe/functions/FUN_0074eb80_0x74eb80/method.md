# Function: `FUN_0074eb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eb80` |
| **Signature** | `undefined FUN_0074eb80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x74eb80\n0x74eb8b"]
    BB1["Block 1\n0x74eb8d\n0x74eba1"]
    BB2["Block 2\n0x74eba3\n0x74ebbe"]
    BB3["Block 3\n0x74ebc0\n0x74ebdf"]
    BB4["Block 4\n0x74ebee\n0x74ebf4"]
    BB5["Block 5\n0x74ebf7\n0x74ebfb"]
    BB6["Block 6\n0x74ebe1\n0x74ebed"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eb80 | 0x74eb8b | 0 | 2 |
| 1 | 0x74eb8d | 0x74eba1 | 1 | 2 |
| 2 | 0x74eba3 | 0x74ebbe | 1 | 2 |
| 3 | 0x74ebc0 | 0x74ebdf | 1 | 2 |
| 4 | 0x74ebee | 0x74ebf4 | 3 | 1 |
| 5 | 0x74ebf7 | 0x74ebfb | 2 | 0 |
| 6 | 0x74ebe1 | 0x74ebed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x75e2a0, 8) |
| call_arg | callee: (ram, 0x755d80, 8) |
| call_arg | callee: (ram, 0x760cf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074eb80["FUN_0074eb80"]
    FUN_0075e310_caller["FUN_0075e310"]
    FUN_0075e310_caller --> FUN_0074eb80
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_0074eb80 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_0074eb80 -->|"call"| FUN_00806990_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_0074eb80 -->|"call"| FUN_007582e0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_0074eb80 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_0074eb80 -->|"call"| FUN_00805f40_callee
    FUN_0075e2a0_callee["FUN_0075e2a0"]
    FUN_0074eb80 -->|"call"| FUN_0075e2a0_callee
    FUN_00755d80_callee["FUN_00755d80"]
    FUN_0074eb80 -->|"call"| FUN_00755d80_callee
    FUN_00760cf0_callee["FUN_00760cf0"]
    FUN_0074eb80 -->|"call"| FUN_00760cf0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_0074eb80 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075e310` | `—` | `0x75e310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x74eb82` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x74eb95` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x74eba5` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x74ebae` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x74ebb4` | No | No |  |
| `FUN_0075e2a0` | `—` | `0x75e2a0` | `0x74ebd0` | No | No |  |
| `FUN_00755d80` | `—` | `0x755d80` | `0x74ebd8` | No | No |  |
| `FUN_00760cf0` | `—` | `0x760cf0` | `0x74ebe1` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x74ebef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75e3a6` | FUN_0075e310 | — | UNCONDITIONAL_CALL | Yes | Yes |
