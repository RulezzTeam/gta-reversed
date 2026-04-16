# Function: `FUN_00536bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536bc0` |
| **Signature** | `undefined FUN_00536bc0(void)` |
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
    BB0["Block 0\n0x536bc0\n0x536bc5"]
    BB1["Block 1\n0x536bc7\n0x536bcc"]
    BB2["Block 2\n0x536bd3\n0x536bd5"]
    BB3["Block 3\n0x536bce\n0x536bce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536bc0 | 0x536bc5 | 0 | 2 |
| 1 | 0x536bc7 | 0x536bcc | 1 | 2 |
| 2 | 0x536bd3 | 0x536bd5 | 2 | 0 |
| 3 | 0x536bce | 0x536bce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534540, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00536bc0["FUN_00536bc0"]
    FUN_005a1840_caller["FUN_005a1840"]
    FUN_005a1840_caller --> FUN_00536bc0
    FUN_006dd130_caller["FUN_006dd130"]
    FUN_006dd130_caller --> FUN_00536bc0
    FUN_00615dc0_caller["FUN_00615dc0"]
    FUN_00615dc0_caller --> FUN_00536bc0
    FUN_00554650_caller["FUN_00554650"]
    FUN_00554650_caller --> FUN_00536bc0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_00536bc0
    FUN_004099e0_caller["FUN_004099e0"]
    FUN_004099e0_caller --> FUN_00536bc0
    FUN_00534540_callee["FUN_00534540"]
    FUN_00536bc0 -->|"call"| FUN_00534540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1840` | `—` | `0x5a1840` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_00615dc0` | `—` | `0x615dc0` |
| `FUN_00554650` | `—` | `0x554650` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_004099e0` | `—` | `0x4099e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` | `0x536bce` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409a20` | FUN_004099e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615f1f` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1886` | FUN_005a1840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8a8b` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd198` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5536ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662566` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662f4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6639f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554714` | FUN_00554650 | — | UNCONDITIONAL_CALL | Yes | Yes |
