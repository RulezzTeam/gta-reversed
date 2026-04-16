# Function: `FUN_007f0830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0830` |
| **Signature** | `undefined FUN_007f0830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0830\n0x7f0837"]
    BB1["Block 1\n0x7f0839\n0x7f0841"]
    BB2["Block 2\n0x7f0841\n0x7f0841"]
    BB3["Block 3\n0x7f0844\n0x7f0857"]
    BB4["Block 4\n0x7f085a\n0x7f086d"]
    BB5["Block 5\n0x7f086f\n0x7f087d"]
    BB6["Block 6\n0x7f0880\n0x7f0896"]
    BB7["Block 7\n0x7f0899\n0x7f089a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0830 | 0x7f0837 | 0 | 2 |
| 1 | 0x7f0839 | 0x7f0841 | 1 | 1 |
| 2 | 0x7f0841 | 0x7f0841 | 2 | 2 |
| 3 | 0x7f0844 | 0x7f0857 | 1 | 1 |
| 4 | 0x7f085a | 0x7f086d | 1 | 2 |
| 5 | 0x7f086f | 0x7f087d | 1 | 1 |
| 6 | 0x7f0880 | 0x7f0896 | 2 | 1 |
| 7 | 0x7f0899 | 0x7f089a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0830, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0830["FUN_007f0830"]
    FUN_007f0830_caller["FUN_007f0830"]
    FUN_007f0830_caller --> FUN_007f0830
    FUN_007f0050_caller["FUN_007f0050"]
    FUN_007f0050_caller --> FUN_007f0830
    FUN_007f08a0_caller["FUN_007f08a0"]
    FUN_007f08a0_caller --> FUN_007f0830
    FUN_007f0830_callee["FUN_007f0830"]
    FUN_007f0830 -->|"call"| FUN_007f0830_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f0830 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_007f0830 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f0830` | `—` | `0x7f0830` |
| `FUN_007f0050` | `—` | `0x7f0050` |
| `FUN_007f08a0` | `—` | `0x7f08a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0830` | `—` | `0x7f0830` | `0x7f084b` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x7f0860` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f0890` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f08bb` | FUN_007f08a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f084b` | FUN_007f0830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f014b` | FUN_007f0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
