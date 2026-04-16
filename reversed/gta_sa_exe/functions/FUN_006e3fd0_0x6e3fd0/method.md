# Function: `FUN_006e3fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3fd0` |
| **Signature** | `undefined FUN_006e3fd0(void)` |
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
    BB0["Block 0\n0x6e3fd0\n0x6e3fdc"]
    BB1["Block 1\n0x6e3fdc\n0x6e3fdc"]
    BB2["Block 2\n0x6e3fe0\n0x6e400a"]
    BB3["Block 3\n0x6e400c\n0x6e4010"]
    BB4["Block 4\n0x6e4012\n0x6e4024"]
    BB5["Block 5\n0x6e4027\n0x6e402f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3fd0 | 0x6e3fdc | 0 | 1 |
| 1 | 0x6e3fdc | 0x6e3fdc | 2 | 2 |
| 2 | 0x6e3fe0 | 0x6e400a | 1 | 2 |
| 3 | 0x6e400c | 0x6e4010 | 1 | 1 |
| 4 | 0x6e4012 | 0x6e4024 | 2 | 1 |
| 5 | 0x6e4027 | 0x6e402f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3fd0["FUN_006e3fd0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006e3fd0
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_006e3fd0
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_006e3fd0 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_006e3fd0 -->|"call"| FUN_004a8df0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006e3fd0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006e3fd0 --->|"indirect"| None_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_006e3fd0 -->|"call"| FUN_004a8eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x6e3fe9` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x6e3ff4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6e3ffd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e4010` | Yes | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x6e402f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5c1` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c925` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
