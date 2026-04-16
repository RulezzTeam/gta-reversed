# Function: `FUN_005618d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5618d0` |
| **Signature** | `undefined FUN_005618d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5618d0\n0x561924"]
    BB1["Block 1\n0x561926\n0x561926"]
    BB2["Block 2\n0x56192b\n0x56194a"]
    BB3["Block 3\n0x56194c\n0x561953"]
    BB4["Block 4\n0x561955\n0x56195c"]
    BB5["Block 5\n0x56195e\n0x561965"]
    BB6["Block 6\n0x561967\n0x561967"]
    BB7["Block 7\n0x561971\n0x56198e"]
    BB8["Block 8\n0x561998\n0x561998"]
    BB9["Block 9\n0x56199e\n0x5619ad"]
    BB10["Block 10\n0x5619bb\n0x5619c5"]
    BB11["Block 11\n0x5619af\n0x5619ba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5618d0 | 0x561924 | 0 | 2 |
| 1 | 0x561926 | 0x561926 | 1 | 1 |
| 2 | 0x56192b | 0x56194a | 2 | 2 |
| 3 | 0x56194c | 0x561953 | 1 | 2 |
| 4 | 0x561955 | 0x56195c | 1 | 2 |
| 5 | 0x56195e | 0x561965 | 1 | 2 |
| 6 | 0x561967 | 0x561967 | 1 | 1 |
| 7 | 0x561971 | 0x56198e | 5 | 2 |
| 8 | 0x561998 | 0x561998 | 1 | 1 |
| 9 | 0x56199e | 0x5619ad | 2 | 2 |
| 10 | 0x5619bb | 0x5619c5 | 1 | 0 |
| 11 | 0x5619af | 0x5619ba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005618d0["FUN_005618d0"]
    FUN_00561b10_caller["FUN_00561b10"]
    FUN_00561b10_caller --> FUN_005618d0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005618d0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005618d0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00561b10` | `—` | `0x561b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x561902` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56191a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561c58` | FUN_00561b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
