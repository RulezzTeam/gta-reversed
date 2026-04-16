# Function: `FUN_004aa390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa390` |
| **Signature** | `undefined FUN_004aa390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa390\n0x4aa3a9"]
    BB1["Block 1\n0x4aa3b0\n0x4aa3c5"]
    BB2["Block 2\n0x4aa3c7\n0x4aa3c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa390 | 0x4aa3a9 | 0 | 2 |
| 1 | 0x4aa3b0 | 0x4aa3c5 | 2 | 2 |
| 2 | 0x4aa3c7 | 0x4aa3c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa390["FUN_004aa390"]
    FUN_004aa3f0_caller["FUN_004aa3f0"]
    FUN_004aa3f0_caller --> FUN_004aa390
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004aa390
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004aa390
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa390
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_004aa390
    None_callee[""]
    FUN_004aa390 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_004aaf70` | `—` | `0x4aaf70` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aa3b8` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa3f3` | FUN_004aa3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d5b` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e1c` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1668` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494393` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab1ad` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab1dc` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b180c` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
