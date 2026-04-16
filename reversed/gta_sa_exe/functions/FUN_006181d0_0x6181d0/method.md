# Function: `FUN_006181d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6181d0` |
| **Signature** | `undefined FUN_006181d0(void)` |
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
    BB0["Block 0\n0x6181d0\n0x6181e6"]
    BB1["Block 1\n0x6181e8\n0x6181f3"]
    BB2["Block 2\n0x6181ff\n0x618201"]
    BB3["Block 3\n0x6181f5\n0x6181fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6181d0 | 0x6181e6 | 0 | 2 |
| 1 | 0x6181e8 | 0x6181f3 | 1 | 2 |
| 2 | 0x6181ff | 0x618201 | 2 | 0 |
| 3 | 0x6181f5 | 0x6181fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x634120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006181d0["FUN_006181d0"]
    FUN_004aef00_caller["FUN_004aef00"]
    FUN_004aef00_caller --> FUN_006181d0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_006181d0
    FUN_0066ab40_caller["FUN_0066ab40"]
    FUN_0066ab40_caller --> FUN_006181d0
    FUN_00667ad0_caller["FUN_00667ad0"]
    FUN_00667ad0_caller --> FUN_006181d0
    FUN_00667f20_caller["FUN_00667f20"]
    FUN_00667f20_caller --> FUN_006181d0
    FUN_0066a850_caller["FUN_0066a850"]
    FUN_0066a850_caller --> FUN_006181d0
    FUN_00681810_callee["FUN_00681810"]
    FUN_006181d0 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_006181d0 -->|"call"| FUN_006339b0_callee
    FUN_00634120_callee["FUN_00634120"]
    FUN_006181d0 -->|"call"| FUN_00634120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aef00` | `—` | `0x4aef00` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00667f20` | `—` | `0x667f20` |
| `FUN_0066a850` | `—` | `0x66a850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x6181df` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x6181ec` | No | No |  |
| `FUN_00634120` | `—` | `0x634120` | `0x6181f7` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aef45` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ab93` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68720c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687273` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4871` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6606e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667b07` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667f73` | FUN_00667f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a8a3` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
