# Function: `FUN_0053cf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cf70` |
| **Signature** | `undefined FUN_0053cf70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53cf70\n0x53cf7e"]
    BB1["Block 1\n0x53cf9c\n0x53cf9c"]
    BB2["Block 2\n0x53cf80\n0x53cf83"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cf70 | 0x53cf7e | 0 | 2 |
| 1 | 0x53cf9c | 0x53cf9c | 1 | 0 |
| 2 | 0x53cf80 | 0x53cf83 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404785, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cf70["FUN_0053cf70"]
    FUN_005a41c0_caller["FUN_005a41c0"]
    FUN_005a41c0_caller --> FUN_0053cf70
    FUN_005a4220_caller["FUN_005a4220"]
    FUN_005a4220_caller --> FUN_0053cf70
    FUN_0058d7d0_caller["FUN_0058d7d0"]
    FUN_0058d7d0_caller --> FUN_0053cf70
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_0053cf70
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> FUN_0053cf70
    FUN_00404785_callee["FUN_00404785"]
    FUN_0053cf70 -->|"call"| FUN_00404785_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a41c0` | `—` | `0x5a41c0` |
| `FUN_005a4220` | `—` | `0x5a4220` |
| `FUN_0058d7d0` | `—` | `0x58d7d0` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404785` | `—` | `0x404785` | `0x53cf83` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a55da` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a41db` | FUN_005a41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4266` | FUN_005a4220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e88e` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d844` | FUN_0058d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
