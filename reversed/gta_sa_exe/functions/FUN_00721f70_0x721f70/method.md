# Function: `FUN_00721f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721f70` |
| **Signature** | `undefined FUN_00721f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x721f70\n0x721f87"]
    BB1["Block 1\n0x721f90\n0x721f96"]
    BB2["Block 2\n0x721f9c\n0x721fa2"]
    BB3["Block 3\n0x721fa8\n0x7220fe"]
    BB4["Block 4\n0x722100\n0x722111"]
    BB5["Block 5\n0x722116\n0x722127"]
    BB6["Block 6\n0x72212d\n0x722134"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721f70 | 0x721f87 | 0 | 1 |
| 1 | 0x721f90 | 0x721f96 | 2 | 2 |
| 2 | 0x721f9c | 0x721fa2 | 1 | 2 |
| 3 | 0x721fa8 | 0x7220fe | 1 | 2 |
| 4 | 0x722100 | 0x722111 | 1 | 1 |
| 5 | 0x722116 | 0x722127 | 4 | 2 |
| 6 | 0x72212d | 0x722134 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721f70["FUN_00721f70"]
    FUN_007240e0_caller["FUN_007240e0"]
    FUN_007240e0_caller --> FUN_00721f70
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00721f70 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00721f70 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00721f70 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00721f70 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00721f70 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00721f70 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007240e0` | `—` | `0x7240e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x721fce` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x721ff6` | No | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x7220e4` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7220f4` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x722109` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x722111` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x724183` | FUN_007240e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
