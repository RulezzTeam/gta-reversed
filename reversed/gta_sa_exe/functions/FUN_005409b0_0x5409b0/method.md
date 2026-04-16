# Function: `FUN_005409b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5409b0` |
| **Signature** | `undefined FUN_005409b0(void)` |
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
    BB0["Block 0\n0x5409b0\n0x5409b9"]
    BB1["Block 1\n0x5409bb\n0x5409c3"]
    BB2["Block 2\n0x5409ce\n0x5409d6"]
    BB3["Block 3\n0x5409c5\n0x5409cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5409b0 | 0x5409b9 | 0 | 2 |
| 1 | 0x5409bb | 0x5409c3 | 1 | 2 |
| 2 | 0x5409ce | 0x5409d6 | 2 | 0 |
| 3 | 0x5409c5 | 0x5409cd | 1 | 0 |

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
    FUN_005409b0["FUN_005409b0"]
    FUN_0057fd70_caller["FUN_0057fd70"]
    FUN_0057fd70_caller --> FUN_005409b0
    FUN_00580bd0_caller["FUN_00580bd0"]
    FUN_00580bd0_caller --> FUN_005409b0
    FUN_00573920_caller["FUN_00573920"]
    FUN_00573920_caller --> FUN_005409b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057fd70` | `—` | `0x57fd70` |
| `FUN_00580bd0` | `—` | `0x580bd0` |
| `FUN_00573920` | `—` | `0x573920` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573959` | FUN_00573920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5802b7` | FUN_0057fd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580d46` | FUN_00580bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb73458` | — | FUN_005409b0 | — | READ | Yes | Yes |
