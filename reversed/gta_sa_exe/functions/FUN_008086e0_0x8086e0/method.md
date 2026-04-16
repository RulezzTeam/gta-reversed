# Function: `FUN_008086e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8086e0` |
| **Signature** | `undefined FUN_008086e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x8086e0\n0x8086ec"]
    BB1["Block 1\n0x8086ec\n0x8086ec"]
    BB2["Block 2\n0x8086f2\n0x808702"]
    BB3["Block 3\n0x808711\n0x808716"]
    BB4["Block 4\n0x808716\n0x808716"]
    BB5["Block 5\n0x808718\n0x80872b"]
    BB6["Block 6\n0x80872d\n0x808732"]
    BB7["Block 7\n0x808704\n0x808709"]
    BB8["Block 8\n0x80870b\n0x808710"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8086e0 | 0x8086ec | 0 | 1 |
| 1 | 0x8086ec | 0x8086ec | 2 | 2 |
| 2 | 0x8086f2 | 0x808702 | 1 | 2 |
| 3 | 0x808711 | 0x808716 | 1 | 1 |
| 4 | 0x808716 | 0x808716 | 2 | 2 |
| 5 | 0x808718 | 0x80872b | 1 | 1 |
| 6 | 0x80872d | 0x808732 | 1 | 0 |
| 7 | 0x808704 | 0x808709 | 1 | 1 |
| 8 | 0x80870b | 0x808710 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008086e0["FUN_008086e0"]
    FUN_007f0360_caller["FUN_007f0360"]
    FUN_007f0360_caller --> FUN_008086e0
    FUN_007f2e70_caller["FUN_007f2e70"]
    FUN_007f2e70_caller --> FUN_008086e0
    FUN_0074ca90_caller["FUN_0074ca90"]
    FUN_0074ca90_caller --> FUN_008086e0
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_008086e0
    FUN_00749c50_caller["FUN_00749c50"]
    FUN_00749c50_caller --> FUN_008086e0
    FUN_0074d990_caller["FUN_0074d990"]
    FUN_0074d990_caller --> FUN_008086e0
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_008086e0
    FUN_008026e0_caller["FUN_008026e0"]
    FUN_008026e0_caller --> FUN_008086e0
    FUN_00802af0_caller["FUN_00802af0"]
    FUN_00802af0_caller --> FUN_008086e0
    FUN_007fb230_caller["FUN_007fb230"]
    FUN_007fb230_caller --> FUN_008086e0
    FUN_00752110_caller["FUN_00752110"]
    FUN_00752110_caller --> FUN_008086e0
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_008086e0
    FUN_007f3600_caller["FUN_007f3600"]
    FUN_007f3600_caller --> FUN_008086e0
    FUN_0074a290_caller["FUN_0074a290"]
    FUN_0074a290_caller --> FUN_008086e0
    FUN_007f0050_caller["FUN_007f0050"]
    FUN_007f0050_caller --> FUN_008086e0
    FUN_007f37c0_caller["FUN_007f37c0"]
    FUN_007f37c0_caller --> FUN_008086e0
    FUN_007ee4f0_caller["FUN_007ee4f0"]
    FUN_007ee4f0_caller --> FUN_008086e0
    None_callee[""]
    FUN_008086e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008086e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f0360` | `—` | `0x7f0360` |
| `FUN_007f2e70` | `—` | `0x7f2e70` |
| `FUN_0074ca90` | `—` | `0x74ca90` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_00749c50` | `—` | `0x749c50` |
| `FUN_0074d990` | `—` | `0x74d990` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_008026e0` | `—` | `0x8026e0` |
| `FUN_00802af0` | `—` | `0x802af0` |
| `FUN_007fb230` | `—` | `0x7fb230` |
| `FUN_00752110` | `—` | `0x752110` |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |
| `FUN_007f3600` | `—` | `0x7f3600` |
| `FUN_0074a290` | `—` | `0x74a290` |
| `FUN_007f0050` | `—` | `0x7f0050` |
| `FUN_007f37c0` | `—` | `0x7f37c0` |
| `FUN_007ee4f0` | `—` | `0x7ee4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8086fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808720` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749d0c` | FUN_00749c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a2f5` | FUN_0074a290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cc73` | FUN_0074ca90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da06` | FUN_0074d990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de14` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752194` | FUN_00752110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee58f` | FUN_007ee4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0120` | FUN_007f0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f03fe` | FUN_007f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f368c` | FUN_007f3600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f380e` | FUN_007f37c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb2be` | FUN_007fb230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e9a` | FUN_007f2e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80272b` | FUN_008026e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f43be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f501c` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802ba7` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f9c1` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f9cc` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
