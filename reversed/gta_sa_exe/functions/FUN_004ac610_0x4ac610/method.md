# Function: `FUN_004ac610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac610` |
| **Signature** | `undefined FUN_004ac610(void)` |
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
    BB0["Block 0\n0x4ac610\n0x4ac691"]
    BB1["Block 1\n0x4ac693\n0x4ac694"]
    BB2["Block 2\n0x4ac699\n0x4ac6ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac610 | 0x4ac691 | 0 | 2 |
| 1 | 0x4ac693 | 0x4ac694 | 1 | 1 |
| 2 | 0x4ac699 | 0x4ac6ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_8 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac610["FUN_004ac610"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004ac610
    FUN_004b6b20_caller["FUN_004b6b20"]
    FUN_004b6b20_caller --> FUN_004ac610
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_004ac610
    FUN_004b1fd0_caller["FUN_004b1fd0"]
    FUN_004b1fd0_caller --> FUN_004ac610
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_004ac610
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_004ac610
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ac610 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_004b6b20` | `—` | `0x4b6b20` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_004b1fd0` | `—` | `0x4b1fd0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_0073aac0` | `—` | `0x73aac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ac694` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740bc4` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2011` | FUN_004b1fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ada4` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741ba8` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6b91` | FUN_004b6b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cc61` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
