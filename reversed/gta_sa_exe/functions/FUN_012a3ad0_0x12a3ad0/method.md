# Function: `FUN_012a3ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3ad0` |
| **Signature** | `undefined FUN_012a3ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x12a3ad0\n0x12a3b03"]
    BB1["Block 1\n0x12a3b0f\n0x12a3b1f"]
    BB2["Block 2\n0x12a3b2a\n0x12a3b33"]
    BB3["Block 3\n0x12a3bad\n0x12a3bad"]
    BB4["Block 4\n0x12a3b35\n0x12a3b47"]
    BB5["Block 5\n0x12a3b52\n0x12a3b5b"]
    BB6["Block 6\n0x12a3b21\n0x12a3ba8"]
    BB7["Block 7\n0x12a3b49\n0x12a3ba6"]
    BB8["Block 8\n0x12a3b05\n0x12a3b0a"]
    BB9["Block 9\n0x12a3baf\n0x12a3bb2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3ad0 | 0x12a3b03 | 0 | 2 |
| 1 | 0x12a3b0f | 0x12a3b1f | 1 | 1 |
| 2 | 0x12a3b2a | 0x12a3b33 | 2 | 2 |
| 3 | 0x12a3bad | 0x12a3bad | 1 | 1 |
| 4 | 0x12a3b35 | 0x12a3b47 | 1 | 1 |
| 5 | 0x12a3b52 | 0x12a3b5b | 2 | 2 |
| 6 | 0x12a3b21 | 0x12a3ba8 | 1 | 1 |
| 7 | 0x12a3b49 | 0x12a3ba6 | 1 | 1 |
| 8 | 0x12a3b05 | 0x12a3b0a | 1 | 1 |
| 9 | 0x12a3baf | 0x12a3bb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_18` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 5 |
| `piVar2` | local | 1 |
| `piVar5` | local | 1 |
| `puVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3840, 8) |
| call_arg | callee: (ram, 0x12a3bc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3ad0["FUN_012a3ad0"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3ad0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3ad0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3ad0
    FUN_012a3d20_caller["FUN_012a3d20"]
    FUN_012a3d20_caller --> FUN_012a3ad0
    FUN_012a3840_callee["FUN_012a3840"]
    FUN_012a3ad0 -->|"call"| FUN_012a3840_callee
    FUN_012a3bc0_callee["FUN_012a3bc0"]
    FUN_012a3ad0 -->|"call"| FUN_012a3bc0_callee
    None_callee[""]
    FUN_012a3ad0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_012a3d20` | `—` | `0x12a3d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3840` | `—` | `0x12a3840` | `0x12a3af0` | No | No |  |
| `FUN_012a3bc0` | `—` | `0x12a3bc0` | `0x12a3b38` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12a3b93` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11687cf` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168d90` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168ff4` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3d52` | FUN_012a3d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
