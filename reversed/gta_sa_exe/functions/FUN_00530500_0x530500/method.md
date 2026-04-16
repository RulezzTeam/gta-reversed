# Function: `FUN_00530500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530500` |
| **Signature** | `undefined FUN_00530500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530500\n0x530505"]
    BB1["Block 1\n0x530507\n0x530509"]
    BB2["Block 2\n0x530510\n0x53051d"]
    BB3["Block 3\n0x53051f\n0x530523"]
    BB4["Block 4\n0x530525\n0x530528"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530500 | 0x530505 | 0 | 1 |
| 1 | 0x530507 | 0x530509 | 2 | 1 |
| 2 | 0x530510 | 0x53051d | 2 | 2 |
| 3 | 0x53051f | 0x530523 | 1 | 2 |
| 4 | 0x530525 | 0x530528 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00530500["FUN_00530500"]
    FUN_00531ee0_caller["FUN_00531ee0"]
    FUN_00531ee0_caller --> FUN_00530500
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00530500
    FUN_00530530_caller["FUN_00530530"]
    FUN_00530530_caller --> FUN_00530500
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00530500 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531ee0` | `—` | `0x531ee0` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_00530530` | `—` | `0x530530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x530514` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7487cf` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5305e4` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531f05` | FUN_00531ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
