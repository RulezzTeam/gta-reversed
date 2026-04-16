# Function: `FUN_005d39b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d39b0` |
| **Signature** | `undefined FUN_005d39b0(void)` |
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
    BB0["Block 0\n0x5d39b0\n0x5d39e8"]
    BB1["Block 1\n0x5d39f0\n0x5d3a08"]
    BB2["Block 2\n0x5d3a0a\n0x5d3a1e"]
    BB3["Block 3\n0x5d3a21\n0x5d3a2c"]
    BB4["Block 4\n0x5d3a2e\n0x5d3a42"]
    BB5["Block 5\n0x5d3a47\n0x5d3a56"]
    BB6["Block 6\n0x5d3a58\n0x5d3a5d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d39b0 | 0x5d39e8 | 0 | 2 |
| 1 | 0x5d39f0 | 0x5d3a08 | 2 | 2 |
| 2 | 0x5d3a0a | 0x5d3a1e | 1 | 1 |
| 3 | 0x5d3a21 | 0x5d3a2c | 2 | 2 |
| 4 | 0x5d3a2e | 0x5d3a42 | 2 | 1 |
| 5 | 0x5d3a47 | 0x5d3a56 | 2 | 2 |
| 6 | 0x5d3a58 | 0x5d3a5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `puVar2` | local | 3 |
| `uStack_4` | local | 8 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f3270, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d39b0["FUN_005d39b0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d39b0
    FUN_006f3270_callee["FUN_006f3270"]
    FUN_005d39b0 -->|"call"| FUN_006f3270_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d39b0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f3270` | `—` | `0x6f3270` | `0x5d39b3` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d39bf` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d39cb` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d39d7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d39f7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3a19` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3a35` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3a4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1960` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
