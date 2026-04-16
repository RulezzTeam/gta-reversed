# Function: `FUN_00809ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809ec0` |
| **Signature** | `undefined FUN_00809ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x809ec0\n0x809ed4"]
    BB1["Block 1\n0x809ed4\n0x809ed4"]
    BB2["Block 2\n0x809ed6\n0x809ee3"]
    BB3["Block 3\n0x809f09\n0x809f0e"]
    BB4["Block 4\n0x809ee5\n0x809ee7"]
    BB5["Block 5\n0x809ee9\n0x809eeb"]
    BB6["Block 6\n0x809eee\n0x809ef5"]
    BB7["Block 7\n0x809ef7\n0x809f07"]
    BB8["Block 8\n0x809f0f\n0x809f11"]
    BB9["Block 9\n0x809f13\n0x809f15"]
    BB10["Block 10\n0x809f18\n0x809f27"]
    BB11["Block 11\n0x809f09\n0x809f0e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809ec0 | 0x809ed4 | 0 | 1 |
| 1 | 0x809ed4 | 0x809ed4 | 2 | 2 |
| 2 | 0x809ed6 | 0x809ee3 | 1 | 2 |
| 3 | 0x809f09 | 0x809f0e | 1 | 0 |
| 4 | 0x809ee5 | 0x809ee7 | 1 | 2 |
| 5 | 0x809ee9 | 0x809eeb | 1 | 1 |
| 6 | 0x809eee | 0x809ef5 | 2 | 1 |
| 7 | 0x809ef7 | 0x809f07 | 1 | 2 |
| 8 | 0x809f0f | 0x809f11 | 1 | 2 |
| 9 | 0x809f13 | 0x809f15 | 1 | 1 |
| 10 | 0x809f18 | 0x809f27 | 2 | 0 |
| 11 | 0x809f09 | 0x809f0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `puVar1` | local | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809bf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809bf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809ec0["FUN_00809ec0"]
    FUN_00805710_caller["FUN_00805710"]
    FUN_00805710_caller --> FUN_00809ec0
    FUN_00809bf0_callee["FUN_00809bf0"]
    FUN_00809ec0 -->|"call"| FUN_00809bf0_callee
    FUN_00809bf0_callee["FUN_00809bf0"]
    FUN_00809ec0 -->|"call"| FUN_00809bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805710` | `—` | `0x805710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809bf0` | `—` | `0x809bf0` | `0x809ed9` | No | No |  |
| `FUN_00809bf0` | `—` | `0x809bf0` | `0x809efd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805727` | FUN_00805710 | — | UNCONDITIONAL_CALL | Yes | Yes |
