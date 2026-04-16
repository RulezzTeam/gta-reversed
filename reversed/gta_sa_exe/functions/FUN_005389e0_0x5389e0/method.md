# Function: `FUN_005389e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5389e0` |
| **Signature** | `undefined FUN_005389e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5389e0\n0x538a1e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5389e0 | 0x538a1e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005389e0["FUN_005389e0"]
    FUN_004dfc70_caller["FUN_004dfc70"]
    FUN_004dfc70_caller --> FUN_005389e0
    FUN_004f2fd0_caller["FUN_004f2fd0"]
    FUN_004f2fd0_caller --> FUN_005389e0
    FUN_0057d520_caller["FUN_0057d520"]
    FUN_0057d520_caller --> FUN_005389e0
    FUN_005d0d20_caller["FUN_005d0d20"]
    FUN_005d0d20_caller --> FUN_005389e0
    FUN_004dfbd0_caller["FUN_004dfbd0"]
    FUN_004dfbd0_caller --> FUN_005389e0
    FUN_004e0590_caller["FUN_004e0590"]
    FUN_004e0590_caller --> FUN_005389e0
    FUN_00804130_callee["FUN_00804130"]
    FUN_005389e0 -->|"call"| FUN_00804130_callee
    None_callee[""]
    FUN_005389e0 --->|"indirect"| None_callee
    FUN_00804130_callee["FUN_00804130"]
    FUN_005389e0 -->|"call"| FUN_00804130_callee
    None_callee[""]
    FUN_005389e0 --->|"indirect"| None_callee
    FUN_00804130_callee["FUN_00804130"]
    FUN_005389e0 -->|"call"| FUN_00804130_callee
    None_callee[""]
    FUN_005389e0 --->|"indirect"| None_callee
    FUN_00804130_callee["FUN_00804130"]
    FUN_005389e0 -->|"call"| FUN_00804130_callee
    None_callee[""]
    FUN_005389e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfc70` | `—` | `0x4dfc70` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_0057d520` | `—` | `0x57d520` |
| `FUN_005d0d20` | `—` | `0x5d0d20` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_004e0590` | `—` | `0x4e0590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804130` | `—` | `0x804130` | `0x5389e3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5389ed` | Yes | No |  |
| `FUN_00804130` | `—` | `0x804130` | `0x5389f2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5389fc` | Yes | No |  |
| `FUN_00804130` | `—` | `0x804130` | `0x5389ff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x538a05` | Yes | No |  |
| `FUN_00804130` | `—` | `0x804130` | `0x538a0a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x538a13` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0d85` | FUN_005d0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfbf3` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfca0` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05b4` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3002` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d59e` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
