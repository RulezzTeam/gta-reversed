# Function: `FUN_004e37b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e37b8` |
| **Signature** | `undefined FUN_004e37b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e37b8\n0x4e37bd"]
    BB1["Block 1\n0x4e37c0\n0x4e37e0"]
    BB2["Block 2\n0x4e37e2\n0x4e37ef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e37b8 | 0x4e37bd | 0 | 1 |
| 1 | 0x4e37c0 | 0x4e37e0 | 2 | 2 |
| 2 | 0x4e37e2 | 0x4e37ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e37b8["FUN_004e37b8"]
    FUN_00408101_caller["FUN_00408101"]
    FUN_00408101_caller --> FUN_004e37b8
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e37b8 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408101` | `—` | `0x408101` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e37d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408106` | FUN_00408101 | — | UNCONDITIONAL_CALL | Yes | Yes |
