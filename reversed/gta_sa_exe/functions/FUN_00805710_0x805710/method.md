# Function: `FUN_00805710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x805710` |
| **Signature** | `undefined FUN_00805710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x805710\n0x80571a"]
    BB1["Block 1\n0x80571c\n0x805724"]
    BB2["Block 2\n0x805726\n0x80572c"]
    BB3["Block 3\n0x80572f\n0x80576e"]
    BB4["Block 4\n0x805770\n0x805770"]
    BB5["Block 5\n0x805776\n0x80577a"]
    BB6["Block 6\n0x80577c\n0x80578c"]
    BB7["Block 7\n0x80578f\n0x8057ae"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x805710 | 0x80571a | 0 | 2 |
| 1 | 0x80571c | 0x805724 | 1 | 2 |
| 2 | 0x805726 | 0x80572c | 1 | 1 |
| 3 | 0x80572f | 0x80576e | 3 | 2 |
| 4 | 0x805770 | 0x805770 | 1 | 1 |
| 5 | 0x805776 | 0x80577a | 2 | 2 |
| 6 | 0x80577c | 0x80578c | 1 | 1 |
| 7 | 0x80578f | 0x8057ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809ec0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x80f070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00805710["FUN_00805710"]
    FUN_007ef6b0_caller["FUN_007ef6b0"]
    FUN_007ef6b0_caller --> FUN_00805710
    FUN_0074eec0_caller["FUN_0074eec0"]
    FUN_0074eec0_caller --> FUN_00805710
    FUN_007ef450_caller["FUN_007ef450"]
    FUN_007ef450_caller --> FUN_00805710
    FUN_007ef550_caller["FUN_007ef550"]
    FUN_007ef550_caller --> FUN_00805710
    FUN_007491c0_caller["FUN_007491c0"]
    FUN_007491c0_caller --> FUN_00805710
    FUN_00809ec0_callee["FUN_00809ec0"]
    FUN_00805710 -->|"call"| FUN_00809ec0_callee
    None_callee[""]
    FUN_00805710 --->|"indirect"| None_callee
    FUN_0080f070_callee["FUN_0080f070"]
    FUN_00805710 -->|"call"| FUN_0080f070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ef6b0` | `—` | `0x7ef6b0` |
| `FUN_0074eec0` | `—` | `0x74eec0` |
| `FUN_007ef450` | `—` | `0x7ef450` |
| `FUN_007ef550` | `—` | `0x7ef550` |
| `FUN_007491c0` | `—` | `0x7491c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809ec0` | `—` | `0x809ec0` | `0x805727` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x805766` | Yes | No |  |
| `FUN_0080f070` | `—` | `0x80f070` | `0x805787` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ef4fd` | FUN_007ef450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef652` | FUN_007ef550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7491df` | FUN_007491c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef7b2` | FUN_007ef6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eef8` | FUN_0074eec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
