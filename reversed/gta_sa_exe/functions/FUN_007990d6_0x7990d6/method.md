# Function: `FUN_007990d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7990d6` |
| **Signature** | `undefined FUN_007990d6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7990d6\n0x7990e2"]
    BB1["Block 1\n0x7990e4\n0x7990f2"]
    BB2["Block 2\n0x79910d\n0x799111"]
    BB3["Block 3\n0x799113\n0x799117"]
    BB4["Block 4\n0x79913a\n0x799150"]
    BB5["Block 5\n0x799119\n0x799123"]
    BB6["Block 6\n0x799125\n0x799158"]
    BB7["Block 7\n0x7990f4\n0x79910b"]
    BB8["Block 8\n0x799153\n0x799158"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7990d6 | 0x7990e2 | 0 | 2 |
| 1 | 0x7990e4 | 0x7990f2 | 1 | 2 |
| 2 | 0x79910d | 0x799111 | 1 | 2 |
| 3 | 0x799113 | 0x799117 | 1 | 2 |
| 4 | 0x79913a | 0x799150 | 2 | 1 |
| 5 | 0x799119 | 0x799123 | 1 | 2 |
| 6 | 0x799125 | 0x799158 | 1 | 0 |
| 7 | 0x7990f4 | 0x79910b | 1 | 1 |
| 8 | 0x799153 | 0x799158 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |
| `pvVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x798e60, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007990d6["FUN_007990d6"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007990d6
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_007990d6 -->|"call"| FUN_00798e60_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007990d6 -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_007990d6 -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_007990d6 -->|"call"| FUN_0078283c_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007990d6 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00798e60` | `—` | `0x798e60` | `0x7990eb` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799103` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79911b` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x799133` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79914b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79aef3` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
