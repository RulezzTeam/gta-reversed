# Function: `FUN_0108a500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a500` |
| **Signature** | `undefined FUN_0108a500(void)` |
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
    BB0["Block 0\n0x108a500\n0x108a508"]
    BB1["Block 1\n0x108a511\n0x108a52b"]
    BB2["Block 2\n0x108a50a\n0x108a50f"]
    BB3["Block 3\n0x108a52e\n0x108a531"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a500 | 0x108a508 | 0 | 2 |
| 1 | 0x108a511 | 0x108a52b | 1 | 1 |
| 2 | 0x108a50a | 0x108a50f | 1 | 1 |
| 3 | 0x108a52e | 0x108a531 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a500["FUN_0108a500"]
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> FUN_0108a500
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0108a500
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0108a500
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_0108a500
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0108a500
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0108a500
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_0108a500
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_0108a500
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0108a500
    None_callee[""]
    FUN_0108a500 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x108a528` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd567f8` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5709a` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5784a` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57ffc` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022cf0` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023cdd` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dc8d` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e42d` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d8d6` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
