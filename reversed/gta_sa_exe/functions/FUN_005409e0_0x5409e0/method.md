# Function: `FUN_005409e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5409e0` |
| **Signature** | `undefined FUN_005409e0(void)` |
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
    BB0["Block 0\n0x5409e0\n0x5409e9"]
    BB1["Block 1\n0x5409eb\n0x5409f3"]
    BB2["Block 2\n0x5409fe\n0x540a06"]
    BB3["Block 3\n0x5409f5\n0x5409fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5409e0 | 0x5409e9 | 0 | 2 |
| 1 | 0x5409eb | 0x5409f3 | 1 | 2 |
| 2 | 0x5409fe | 0x540a06 | 2 | 0 |
| 3 | 0x5409f5 | 0x5409fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005409e0["FUN_005409e0"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_005409e0
    FUN_00580bd0_caller["FUN_00580bd0"]
    FUN_00580bd0_caller --> FUN_005409e0
    FUN_00573990_caller["FUN_00573990"]
    FUN_00573990_caller --> FUN_005409e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_00580bd0` | `—` | `0x580bd0` |
| `FUN_00573990` | `—` | `0x573990` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5739c9` | FUN_00573990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5802cc` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580d9d` | FUN_00580bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb73458` | — | FUN_005409e0 | — | READ | Yes | Yes |
