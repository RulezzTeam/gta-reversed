# Function: `FUN_00727270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727270` |
| **Signature** | `undefined FUN_00727270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x727270\n0x727277"]
    BB1["Block 1\n0x727279\n0x727282"]
    BB2["Block 2\n0x727288\n0x72728e"]
    BB3["Block 3\n0x727290\n0x72729b"]
    BB4["Block 4\n0x72729d\n0x72729e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727270 | 0x727277 | 0 | 2 |
| 1 | 0x727279 | 0x727282 | 1 | 1 |
| 2 | 0x727288 | 0x72728e | 2 | 2 |
| 3 | 0x727290 | 0x72729b | 1 | 1 |
| 4 | 0x72729d | 0x72729e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727270["FUN_00727270"]
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_00727270
    FUN_005827d0_caller["FUN_005827d0"]
    FUN_005827d0_caller --> FUN_00727270
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00727270 -->|"call"| FUN_007f3820_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00727270 -->|"call"| FUN_007f3ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005827d0` | `—` | `0x5827d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x72727a` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x727293` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5901f1` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5827f9` | FUN_005827d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
