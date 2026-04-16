# Function: `FUN_007477c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7477c0` |
| **Signature** | `undefined FUN_007477c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7477c0\n0x7477db"]
    BB1["Block 1\n0x7477dd\n0x7477e8"]
    BB2["Block 2\n0x74780f\n0x74780f"]
    BB3["Block 3\n0x747814\n0x747814"]
    BB4["Block 4\n0x7477ea\n0x7477ff"]
    BB5["Block 5\n0x747801\n0x747809"]
    BB6["Block 6\n0x74780c\n0x74780e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7477c0 | 0x7477db | 0 | 2 |
| 1 | 0x7477dd | 0x7477e8 | 1 | 2 |
| 2 | 0x74780f | 0x74780f | 1 | 1 |
| 3 | 0x747814 | 0x747814 | 2 | 0 |
| 4 | 0x7477ea | 0x7477ff | 1 | 2 |
| 5 | 0x747801 | 0x747809 | 1 | 1 |
| 6 | 0x74780c | 0x74780e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x746d80, 8) |
| call_arg | callee: (ram, 0x746d80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007477c0["FUN_007477c0"]
    FUN_007485c0_caller["FUN_007485c0"]
    FUN_007485c0_caller --> FUN_007477c0
    None_callee[""]
    FUN_007477c0 --->|"indirect"| None_callee
    FUN_00746d80_callee["FUN_00746d80"]
    FUN_007477c0 -->|"call"| FUN_00746d80_callee
    FUN_00746d80_callee["FUN_00746d80"]
    FUN_007477c0 -->|"call"| FUN_00746d80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007485c0` | `—` | `0x7485c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7477d6` | Yes | No |  |
| `FUN_00746d80` | `—` | `0x746d80` | `0x7477ed` | No | No |  |
| `FUN_00746d80` | `—` | `0x746d80` | `0x747804` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7485e5` | FUN_007485c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | — | FUN_007477c0 | — | READ | Yes | Yes |
