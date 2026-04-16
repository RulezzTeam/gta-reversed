# Function: `FUN_004d6df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6df0` |
| **Signature** | `undefined FUN_004d6df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6df0\n0x4d6dfc"]
    BB1["Block 1\n0x4d6dfe\n0x4d6e05"]
    BB2["Block 2\n0x4d6e07\n0x4d6e0e"]
    BB3["Block 3\n0x4d6e19\n0x4d6e19"]
    BB4["Block 4\n0x4d6e10\n0x4d6e17"]
    BB5["Block 5\n0x4d6e21\n0x4d6e50"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6df0 | 0x4d6dfc | 0 | 2 |
| 1 | 0x4d6dfe | 0x4d6e05 | 1 | 2 |
| 2 | 0x4d6e07 | 0x4d6e0e | 1 | 2 |
| 3 | 0x4d6e19 | 0x4d6e19 | 3 | 1 |
| 4 | 0x4d6e10 | 0x4d6e17 | 1 | 1 |
| 5 | 0x4d6e21 | 0x4d6e50 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8960, 8) |
| call_arg | callee: (ram, 0x4d8960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6df0["FUN_004d6df0"]
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_004d6df0
    FUN_004d8960_callee["FUN_004d8960"]
    FUN_004d6df0 -->|"call"| FUN_004d8960_callee
    FUN_004d8960_callee["FUN_004d8960"]
    FUN_004d6df0 -->|"call"| FUN_004d8960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4d6e34` | No | No |  |
| `FUN_004d8960` | `—` | `0x4d8960` | `0x4d6e48` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d77a0` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
