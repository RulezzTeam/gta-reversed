# Function: `FUN_005ded10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ded10` |
| **Signature** | `undefined FUN_005ded10(void)` |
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
    BB0["Block 0\n0x5ded10\n0x5ded1e"]
    BB1["Block 1\n0x5ded1e\n0x5ded1e"]
    BB2["Block 2\n0x5ded20\n0x5ded2e"]
    BB3["Block 3\n0x5ded30\n0x5ded36"]
    BB4["Block 4\n0x5ded3a\n0x5ded45"]
    BB5["Block 5\n0x5ded47\n0x5ded47"]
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
| 0 | 0x5ded10 | 0x5ded1e | 0 | 1 |
| 1 | 0x5ded1e | 0x5ded1e | 2 | 2 |
| 2 | 0x5ded20 | 0x5ded2e | 1 | 2 |
| 3 | 0x5ded30 | 0x5ded36 | 1 | 1 |
| 4 | 0x5ded3a | 0x5ded45 | 2 | 1 |
| 5 | 0x5ded47 | 0x5ded47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ded10["FUN_005ded10"]
    FUN_0064f720_caller["FUN_0064f720"]
    FUN_0064f720_caller --> FUN_005ded10
    FUN_00637520_caller["FUN_00637520"]
    FUN_00637520_caller --> FUN_005ded10
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_005ded10 -->|"call"| FUN_004d15e0_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_005ded10 -->|"call"| FUN_004d6ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064f720` | `—` | `0x64f720` |
| `FUN_00637520` | `—` | `0x637520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x5ded14` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x5ded3b` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63759a` | FUN_00637520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f791` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7b6` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7ce` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f809` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f833` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f84f` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
