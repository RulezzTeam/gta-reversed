# Function: `thunk_FUN_015609c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445c30` |
| **Signature** | `undefined thunk_FUN_015609c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015609c0` @ `0x15609c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x445c30\n0x15609ee"]
    BB1["Block 1\n0x1560bbb\n0x1560bca"]
    BB2["Block 2\n0x15609f4\n0x1560a1d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445c30 | 0x15609ee | 0 | 2 |
| 1 | 0x1560bbb | 0x1560bca | 1 | 0 |
| 2 | 0x15609f4 | 0x1560a1d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4c` | local | 2 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `lVar2` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_48` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015609c0["thunk_FUN_015609c0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> thunk_FUN_015609c0
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> thunk_FUN_015609c0
    FUN_004464c6_caller["FUN_004464c6"]
    FUN_004464c6_caller --> thunk_FUN_015609c0
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_015609c0 -->|"call"| FUN_00cb73e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_004464c6` | `—` | `0x4464c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1560a1d` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446524` | FUN_004464c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446554` | FUN_004464c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446a32` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446b95` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c2e` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446748` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446404` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44682e` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15609c0` | FUN_015609c0 | thunk_FUN_015609c0 | — | UNCONDITIONAL_JUMP | No | Yes |
