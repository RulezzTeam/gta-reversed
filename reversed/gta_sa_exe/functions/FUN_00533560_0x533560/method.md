# Function: `FUN_00533560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533560` |
| **Signature** | `undefined FUN_00533560(void)` |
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
    BB0["Block 0\n0x533560\n0x533568"]
    BB1["Block 1\n0x5335a4\n0x5335b7"]
    BB2["Block 2\n0x53356a\n0x5335a2"]
    BB3["Block 3\n0x5335bb\n0x5335db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533560 | 0x533568 | 0 | 2 |
| 1 | 0x5335a4 | 0x5335b7 | 1 | 1 |
| 2 | 0x53356a | 0x5335a2 | 1 | 1 |
| 3 | 0x5335bb | 0x5335db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 4 |
| `uStack_20` | local | 4 |
| `uStack_24` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x54ece0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00533560["FUN_00533560"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_00533560
    FUN_005345d0_caller["FUN_005345d0"]
    FUN_005345d0_caller --> FUN_00533560
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00533560 -->|"call"| FUN_0059c890_callee
    FUN_0054ece0_callee["FUN_0054ece0"]
    FUN_00533560 -->|"call"| FUN_0054ece0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_005345d0` | `—` | `0x5345d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x53358d` | No | No |  |
| `FUN_0054ece0` | `—` | `0x54ece0` | `0x5335b2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5339b6` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534722` | FUN_005345d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
