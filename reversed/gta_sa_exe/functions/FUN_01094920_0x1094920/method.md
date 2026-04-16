# Function: `FUN_01094920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094920` |
| **Signature** | `undefined FUN_01094920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1094920\n0x1094938"]
    BB1["Block 1\n0x1094941\n0x1094967"]
    BB2["Block 2\n0x1094969\n0x1094970"]
    BB3["Block 3\n0x1094973\n0x109498b"]
    BB4["Block 4\n0x1094991\n0x1094991"]
    BB5["Block 5\n0x109498d\n0x109498f"]
    BB6["Block 6\n0x109493a\n0x109493f"]
    BB7["Block 7\n0x1094996\n0x1094999"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094920 | 0x1094938 | 0 | 2 |
| 1 | 0x1094941 | 0x1094967 | 1 | 2 |
| 2 | 0x1094969 | 0x1094970 | 1 | 1 |
| 3 | 0x1094973 | 0x109498b | 2 | 2 |
| 4 | 0x1094991 | 0x1094991 | 1 | 1 |
| 5 | 0x109498d | 0x109498f | 1 | 1 |
| 6 | 0x109493a | 0x109493f | 1 | 1 |
| 7 | 0x1094996 | 0x1094999 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `bStack_c` | local | 5 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094920["FUN_01094920"]
    FUN_01093f20_caller["FUN_01093f20"]
    FUN_01093f20_caller --> FUN_01094920
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094920 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094920 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093f20` | `—` | `0x1093f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094947` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094981` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093f30` | FUN_01093f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
