# Function: `FUN_0054324d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54324d` |
| **Signature** | `undefined FUN_0054324d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54324d\n0x54324f"]
    BB1["Block 1\n0x543251\n0x54328e"]
    BB2["Block 2\n0x543291\n0x543296"]
    BB3["Block 3\n0x54329c\n0x5432c0"]
    BB4["Block 4\n0x5432e4\n0x54330c"]
    BB5["Block 5\n0x5432c2\n0x5432e2"]
    BB6["Block 6\n0x543310\n0x543314"]
    BB7["Block 7\n0x543316\n0x543324"]
    BB8["Block 8\n0x54332a\n0x543398"]
    BB9["Block 9\n0x54339b\n0x54339f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54324d | 0x54324f | 0 | 2 |
| 1 | 0x543251 | 0x54328e | 1 | 1 |
| 2 | 0x543291 | 0x543296 | 2 | 2 |
| 3 | 0x54329c | 0x5432c0 | 1 | 2 |
| 4 | 0x5432e4 | 0x54330c | 1 | 1 |
| 5 | 0x5432c2 | 0x5432e2 | 1 | 1 |
| 6 | 0x543310 | 0x543314 | 2 | 2 |
| 7 | 0x543316 | 0x543324 | 1 | 1 |
| 8 | 0x54332a | 0x543398 | 2 | 1 |
| 9 | 0x54339b | 0x54339f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_0000002c` | local | 6 |
| `in_stack_00000030` | local | 4 |
| `in_stack_00000034` | local | 4 |
| `in_stack_00000038` | local | 4 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `param_4` | param | 6 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `param_7` | param | 7 |
| `pfVar3` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054324d["FUN_0054324d"]
    FUN_004012fa_caller["FUN_004012fa"]
    FUN_004012fa_caller --> FUN_0054324d
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0054324d -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0054324d -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004012fa` | `—` | `0x4012fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5432f4` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x543359` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x543243` | FUN_00543220 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401302` | FUN_004012fa | — | UNCONDITIONAL_CALL | Yes | Yes |
