# Function: `FUN_006faa70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6faa70` |
| **Signature** | `undefined FUN_006faa70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6faa70\n0x6faa92"]
    BB1["Block 1\n0x6faa97\n0x6faa9a"]
    BB2["Block 2\n0x6faa9c\n0x6faaaa"]
    BB3["Block 3\n0x6faaac\n0x6faabc"]
    BB4["Block 4\n0x6faabe\n0x6faac5"]
    BB5["Block 5\n0x6faac7\n0x6faad9"]
    BB6["Block 6\n0x6faae0\n0x6faaea"]
    BB7["Block 7\n0x6faaec\n0x6faaf6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6faa70 | 0x6faa92 | 0 | 1 |
| 1 | 0x6faa97 | 0x6faa9a | 2 | 2 |
| 2 | 0x6faa9c | 0x6faaaa | 1 | 2 |
| 3 | 0x6faaac | 0x6faabc | 1 | 1 |
| 4 | 0x6faabe | 0x6faac5 | 3 | 2 |
| 5 | 0x6faac7 | 0x6faad9 | 1 | 1 |
| 6 | 0x6faae0 | 0x6faaea | 2 | 2 |
| 7 | 0x6faaec | 0x6faaf6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 3 |
| `piVar6` | local | 3 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006faa70["FUN_006faa70"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_006faa70
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_006faa70 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_006faa70 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_006faa70 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006faa70 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_006faa70 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x6faa73` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x6faa7d` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x6faa83` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6faab4` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x6faac7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba306` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
