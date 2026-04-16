# Function: `FUN_005d9f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9f80` |
| **Signature** | `undefined FUN_005d9f80(void)` |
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
    BB0["Block 0\n0x5d9f80\n0x5d9f8c"]
    BB1["Block 1\n0x5d9f8e\n0x5d9f9b"]
    BB2["Block 2\n0x5d9f9d\n0x5d9fba"]
    BB3["Block 3\n0x5da002\n0x5da008"]
    BB4["Block 4\n0x5da00b\n0x5da010"]
    BB5["Block 5\n0x5d9fbc\n0x5da001"]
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
| 0 | 0x5d9f80 | 0x5d9f8c | 0 | 2 |
| 1 | 0x5d9f8e | 0x5d9f9b | 1 | 2 |
| 2 | 0x5d9f9d | 0x5d9fba | 1 | 2 |
| 3 | 0x5da002 | 0x5da008 | 2 | 1 |
| 4 | 0x5da00b | 0x5da010 | 2 | 0 |
| 5 | 0x5d9fbc | 0x5da001 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `puVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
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
    FUN_005d9f80["FUN_005d9f80"]
    FUN_005da020_caller["FUN_005da020"]
    FUN_005da020_caller --> FUN_005d9f80
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_005d9f80 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_005d9f80 -->|"call"| FUN_00806990_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_005d9f80 -->|"call"| FUN_007582e0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_005d9f80 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_005d9f80 -->|"call"| FUN_00805f40_callee
    FUN_00806b30_callee["FUN_00806b30"]
    FUN_005d9f80 -->|"call"| FUN_00806b30_callee
    FUN_00757390_callee["FUN_00757390"]
    FUN_005d9f80 -->|"call"| FUN_00757390_callee
    FUN_00757380_callee["FUN_00757380"]
    FUN_005d9f80 -->|"call"| FUN_00757380_callee
    FUN_007573a0_callee["FUN_007573a0"]
    FUN_005d9f80 -->|"call"| FUN_007573a0_callee
    FUN_007573e0_callee["FUN_007573e0"]
    FUN_005d9f80 -->|"call"| FUN_007573e0_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_005d9f80 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da020` | `—` | `0x5da020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x5d9f83` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x5d9f8f` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x5d9f9d` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x5d9faa` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x5d9fb0` | No | No |  |
| `FUN_00806b30` | `—` | `0x806b30` | `0x5d9fc4` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x5d9fcc` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x5d9fd3` | No | No |  |
| `FUN_007573a0` | `—` | `0x7573a0` | `0x5d9fde` | No | No |  |
| `FUN_007573e0` | `—` | `0x7573e0` | `0x5d9fe9` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x5da003` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da036` | FUN_005da020 | — | UNCONDITIONAL_CALL | Yes | Yes |
