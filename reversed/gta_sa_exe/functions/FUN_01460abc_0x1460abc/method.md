# Function: `FUN_01460abc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460abc` |
| **Signature** | `undefined FUN_01460abc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1460abc\n0x1460acc"]
    BB1["Block 1\n0x1460ad7\n0x1460adb"]
    BB2["Block 2\n0x1460b13\n0x1460b16"]
    BB3["Block 3\n0x1460add\n0x1460ae8"]
    BB4["Block 4\n0x1460aea\n0x1460af0"]
    BB5["Block 5\n0x1460af2\n0x1460b09"]
    BB6["Block 6\n0x1460ace\n0x1460b11"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460abc | 0x1460acc | 0 | 1 |
| 1 | 0x1460ad7 | 0x1460adb | 2 | 2 |
| 2 | 0x1460b13 | 0x1460b16 | 1 | 0 |
| 3 | 0x1460add | 0x1460ae8 | 1 | 2 |
| 4 | 0x1460aea | 0x1460af0 | 1 | 2 |
| 5 | 0x1460af2 | 0x1460b09 | 1 | 1 |
| 6 | 0x1460ace | 0x1460b11 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe280d08a, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01460abc["FUN_01460abc"]
    FUN_01461adc_caller["FUN_01461adc"]
    FUN_01461adc_caller --> FUN_01460abc
    FUN_01460a9c_caller["FUN_01460a9c"]
    FUN_01460a9c_caller --> FUN_01460abc
    None_callee[""]
    FUN_01460abc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` |
| `FUN_01460a9c` | `—` | `0x1460a9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1460afd` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460aa8` | FUN_01460a9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461aec` | FUN_01461adc | — | UNCONDITIONAL_CALL | Yes | Yes |
