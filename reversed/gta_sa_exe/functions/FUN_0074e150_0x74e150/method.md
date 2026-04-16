# Function: `FUN_0074e150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e150` |
| **Signature** | `undefined FUN_0074e150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x74e150\n0x74e15b"]
    BB1["Block 1\n0x74e15d\n0x74e166"]
    BB2["Block 2\n0x74e168\n0x74e17e"]
    BB3["Block 3\n0x74e180\n0x74e198"]
    BB4["Block 4\n0x74e199\n0x74e1a5"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e150 | 0x74e15b | 0 | 2 |
| 1 | 0x74e15d | 0x74e166 | 1 | 2 |
| 2 | 0x74e168 | 0x74e17e | 2 | 2 |
| 3 | 0x74e180 | 0x74e198 | 2 | 1 |
| 4 | 0x74e199 | 0x74e1a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74da20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e150["FUN_0074e150"]
    FUN_0074d6d0_caller["FUN_0074d6d0"]
    FUN_0074d6d0_caller --> FUN_0074e150
    FUN_004c8bd0_caller["FUN_004c8bd0"]
    FUN_004c8bd0_caller --> FUN_0074e150
    FUN_0074ca90_caller["FUN_0074ca90"]
    FUN_0074ca90_caller --> FUN_0074e150
    FUN_0074f610_caller["FUN_0074f610"]
    FUN_0074f610_caller --> FUN_0074e150
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074e150
    FUN_0074ccc0_caller["FUN_0074ccc0"]
    FUN_0074ccc0_caller --> FUN_0074e150
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_0074e150
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_0074e150 -->|"call"| FUN_0074da20_callee
    None_callee[""]
    FUN_0074e150 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d6d0` | `—` | `0x74d6d0` |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |
| `FUN_0074ca90` | `—` | `0x74ca90` |
| `FUN_0074f610` | `—` | `0x74f610` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_0074ccc0` | `—` | `0x74ccc0` |
| `FUN_0074f760` | `—` | `0x74f760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e16c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e187` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74cd39` | FUN_0074ccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cc33` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d40f` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d584` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d65f` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d725` | FUN_0074d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c63` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fa72` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f6b2` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
