# Function: `FUN_005b98c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b98c0` |
| **Signature** | `undefined FUN_005b98c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5b98c0\n0x5b98cf"]
    BB1["Block 1\n0x5b98d2\n0x5b98fb"]
    BB2["Block 2\n0x5b98fd\n0x5b9907"]
    BB3["Block 3\n0x5b9910\n0x5b991b"]
    BB4["Block 4\n0x5b991d\n0x5b9938"]
    BB5["Block 5\n0x5b9940\n0x5b9968"]
    BB6["Block 6\n0x5b996a\n0x5b99a1"]
    BB7["Block 7\n0x5b99a2\n0x5b99ad"]
    BB8["Block 8\n0x5b99af\n0x5b99ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b98c0 | 0x5b98cf | 0 | 1 |
| 1 | 0x5b98d2 | 0x5b98fb | 2 | 2 |
| 2 | 0x5b98fd | 0x5b9907 | 1 | 1 |
| 3 | 0x5b9910 | 0x5b991b | 2 | 2 |
| 4 | 0x5b991d | 0x5b9938 | 1 | 1 |
| 5 | 0x5b9940 | 0x5b9968 | 2 | 2 |
| 6 | 0x5b996a | 0x5b99a1 | 1 | 1 |
| 7 | 0x5b99a2 | 0x5b99ad | 2 | 2 |
| 8 | 0x5b99af | 0x5b99ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 10 |
| `piVar5` | local | 3 |
| `puVar1` | local | 3 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000072, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000076, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4e37b0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b98c0["FUN_005b98c0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b98c0
    FUN_004e37b0_callee["FUN_004e37b0"]
    FUN_005b98c0 -->|"call"| FUN_004e37b0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_005b98c0 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e37b0` | `—` | `0x4e37b0` | `0x5b9926` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x5b9950` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9dd0` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
