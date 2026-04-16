# Function: `FUN_005d7aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7aa0` |
| **Signature** | `undefined FUN_005d7aa0(void)` |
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
    BB0["Block 0\n0x5d7aa0\n0x5d7ab3"]
    BB1["Block 1\n0x5d7ab5\n0x5d7ac2"]
    BB2["Block 2\n0x5d7ac4\n0x5d7ad4"]
    BB3["Block 3\n0x5d7ad6\n0x5d7ae1"]
    BB4["Block 4\n0x5d7b29\n0x5d7b2f"]
    BB5["Block 5\n0x5d7b32\n0x5d7b37"]
    BB6["Block 6\n0x5d7ae3\n0x5d7b28"]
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
| 0 | 0x5d7aa0 | 0x5d7ab3 | 0 | 2 |
| 1 | 0x5d7ab5 | 0x5d7ac2 | 1 | 2 |
| 2 | 0x5d7ac4 | 0x5d7ad4 | 1 | 2 |
| 3 | 0x5d7ad6 | 0x5d7ae1 | 1 | 2 |
| 4 | 0x5d7b29 | 0x5d7b2f | 3 | 1 |
| 5 | 0x5d7b32 | 0x5d7b37 | 2 | 0 |
| 6 | 0x5d7ae3 | 0x5d7b28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `puVar2` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| call_arg | callee: (ram, 0x806b30, 8) |
| call_arg | callee: (ram, 0x757390, 8) |
| call_arg | callee: (ram, 0x757380, 8) |
| call_arg | callee: (ram, 0x7573a0, 8) |
| call_arg | callee: (ram, 0x7573e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7aa0["FUN_005d7aa0"]
    FUN_005d7d90_caller["FUN_005d7d90"]
    FUN_005d7d90_caller --> FUN_005d7aa0
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_005d7aa0 -->|"call"| FUN_008057b0_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_005d7aa0 -->|"call"| FUN_007582e0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_005d7aa0 -->|"call"| FUN_00806990_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_005d7aa0 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_005d7aa0 -->|"call"| FUN_00805f40_callee
    FUN_00806b30_callee["FUN_00806b30"]
    FUN_005d7aa0 -->|"call"| FUN_00806b30_callee
    FUN_00757390_callee["FUN_00757390"]
    FUN_005d7aa0 -->|"call"| FUN_00757390_callee
    FUN_00757380_callee["FUN_00757380"]
    FUN_005d7aa0 -->|"call"| FUN_00757380_callee
    FUN_007573a0_callee["FUN_007573a0"]
    FUN_005d7aa0 -->|"call"| FUN_007573a0_callee
    FUN_007573e0_callee["FUN_007573e0"]
    FUN_005d7aa0 -->|"call"| FUN_007573e0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_005d7aa0 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7d90` | `—` | `0x5d7d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x5d7aa3` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x5d7aaa` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x5d7ab6` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x5d7aca` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x5d7ad7` | No | No |  |
| `FUN_00806b30` | `—` | `0x806b30` | `0x5d7aeb` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x5d7af3` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x5d7afa` | No | No |  |
| `FUN_007573a0` | `—` | `0x7573a0` | `0x5d7b05` | No | No |  |
| `FUN_007573e0` | `—` | `0x7573e0` | `0x5d7b10` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x5d7b2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7d90` | FUN_005d7d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
