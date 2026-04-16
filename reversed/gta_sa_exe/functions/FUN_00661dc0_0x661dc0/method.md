# Function: `FUN_00661dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661dc0` |
| **Signature** | `undefined FUN_00661dc0(void)` |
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
    BB0["Block 0\n0x661dc0\n0x661e74"]
    BB1["Block 1\n0x661e76\n0x661e77"]
    BB2["Block 2\n0x661e7c\n0x661e8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661dc0 | 0x661e74 | 0 | 2 |
| 1 | 0x661e76 | 0x661e77 | 1 | 1 |
| 2 | 0x661e7c | 0x661e8e | 2 | 0 |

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
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | byte |
| parameter | param_8 | byte |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00661dc0["FUN_00661dc0"]
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_00661dc0
    FUN_00685006_caller["FUN_00685006"]
    FUN_00685006_caller --> FUN_00661dc0
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_00661dc0
    FUN_00664af0_caller["FUN_00664af0"]
    FUN_00664af0_caller --> FUN_00661dc0
    FUN_006962a6_caller["FUN_006962a6"]
    FUN_006962a6_caller --> FUN_00661dc0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00661dc0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00661dc0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00685006` | `—` | `0x685006` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_00664af0` | `—` | `0x664af0` |
| `FUN_006962a6` | `—` | `0x6962a6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x661dde` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x661e77` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x664b4c` | FUN_00664af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66664e` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6850ca` | FUN_00685006 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6964d4` | FUN_006962a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665fcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6662d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f854e` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
