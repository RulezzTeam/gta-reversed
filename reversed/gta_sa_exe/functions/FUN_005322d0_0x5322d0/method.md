# Function: `FUN_005322d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5322d0` |
| **Signature** | `undefined FUN_005322d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5322d0\n0x5322d4"]
    BB1["Block 1\n0x5322d6\n0x5322db"]
    BB2["Block 2\n0x5322e4\n0x5322e4"]
    BB3["Block 3\n0x5322dd\n0x5322de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5322d0 | 0x5322d4 | 0 | 2 |
| 1 | 0x5322d6 | 0x5322db | 1 | 2 |
| 2 | 0x5322e4 | 0x5322e4 | 2 | 0 |
| 3 | 0x5322dd | 0x5322de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005322d0["FUN_005322d0"]
    FUN_00407670_caller["FUN_00407670"]
    FUN_00407670_caller --> FUN_005322d0
    FUN_01563ab0_caller["FUN_01563ab0"]
    FUN_01563ab0_caller --> FUN_005322d0
    FUN_004d5e60_caller["FUN_004d5e60"]
    FUN_004d5e60_caller --> FUN_005322d0
    _free_callee["_free"]
    FUN_005322d0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407670` | `—` | `0x407670` |
| `FUN_01563ab0` | `—` | `0x1563ab0` |
| `FUN_004d5e60` | `—` | `0x4d5e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5322de` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1563ad5` | FUN_01563ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e6d` | FUN_004d5e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407673` | FUN_00407670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x856685` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
