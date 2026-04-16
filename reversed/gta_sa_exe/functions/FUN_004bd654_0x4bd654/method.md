# Function: `FUN_004bd654`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd654` |
| **Signature** | `undefined FUN_004bd654(void)` |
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
    BB0["Block 0\n0x4bd654\n0x4bd654"]
    BB1["Block 1\n0x4bd661\n0x4bd661"]
    BB2["Block 2\n0x4bd656\n0x4bd65f"]
    BB3["Block 3\n0x4bd663\n0x4bd69b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd654 | 0x4bd654 | 0 | 2 |
| 1 | 0x4bd661 | 0x4bd661 | 1 | 1 |
| 2 | 0x4bd656 | 0x4bd65f | 1 | 1 |
| 3 | 0x4bd663 | 0x4bd69b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bd654["FUN_004bd654"]
    FUN_00401aaf_caller["FUN_00401aaf"]
    FUN_00401aaf_caller --> FUN_004bd654
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_004bd654 -->|"call"| FUN_00632bd0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bd654 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bd654 -->|"call"| FUN_00632d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401aaf` | `—` | `0x401aaf` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bd658` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd672` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bd681` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ab7` | FUN_00401aaf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4bd661` | FUN_004bd654 | FUN_004bd654 | — | CONDITIONAL_JUMP | No | Yes |
