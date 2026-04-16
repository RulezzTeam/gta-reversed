# Function: `FUN_01089bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089bd0` |
| **Signature** | `undefined FUN_01089bd0(void)` |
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
    BB0["Block 0\n0x1089bd0\n0x1089be2"]
    BB1["Block 1\n0x1089bf4\n0x1089bf4"]
    BB2["Block 2\n0x1089be4\n0x1089bf2"]
    BB3["Block 3\n0x1089bf6\n0x1089bf9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089bd0 | 0x1089be2 | 0 | 2 |
| 1 | 0x1089bf4 | 0x1089bf4 | 1 | 1 |
| 2 | 0x1089be4 | 0x1089bf2 | 1 | 1 |
| 3 | 0x1089bf6 | 0x1089bf9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089bd0["FUN_01089bd0"]
    FUN_0108a160_caller["FUN_0108a160"]
    FUN_0108a160_caller --> FUN_01089bd0
    FUN_0108a0f0_caller["FUN_0108a0f0"]
    FUN_0108a0f0_caller --> FUN_01089bd0
    FUN_01089b70_caller["FUN_01089b70"]
    FUN_01089b70_caller --> FUN_01089bd0
    FUN_0108a030_caller["FUN_0108a030"]
    FUN_0108a030_caller --> FUN_01089bd0
    FUN_01089f60_caller["FUN_01089f60"]
    FUN_01089f60_caller --> FUN_01089bd0
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01089bd0 -->|"call"| FUN_0108a710_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_01089bd0 -->|"call"| FUN_0108a750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a160` | `—` | `0x108a160` |
| `FUN_0108a0f0` | `—` | `0x108a0f0` |
| `FUN_01089b70` | `—` | `0x1089b70` |
| `FUN_0108a030` | `—` | `0x108a030` |
| `FUN_01089f60` | `—` | `0x1089f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x1089bda` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x1089beb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089ba4` | FUN_01089b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089f85` | FUN_01089f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a06b` | FUN_0108a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a112` | FUN_0108a0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a188` | FUN_0108a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
