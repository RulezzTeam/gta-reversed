# Function: `FUN_0146061c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146061c` |
| **Signature** | `undefined FUN_0146061c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146061c\n0x1460649"]
    BB1["Block 1\n0x146065d\n0x1460661"]
    BB2["Block 2\n0x1460675\n0x14606b8"]
    BB3["Block 3\n0x146064b\n0x1460673"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146061c | 0x1460649 | 0 | 1 |
| 1 | 0x146065d | 0x1460661 | 2 | 2 |
| 2 | 0x1460675 | 0x14606b8 | 1 | 0 |
| 3 | 0x146064b | 0x1460673 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146076c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146061c["FUN_0146061c"]
    FUN_014604ec_caller["FUN_014604ec"]
    FUN_014604ec_caller --> FUN_0146061c
    FUN_0146076c_callee["FUN_0146076c"]
    FUN_0146061c -->|"call"| FUN_0146076c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014604ec` | `—` | `0x14604ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146076c` | `—` | `0x146076c` | `0x146066e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460517` | FUN_014604ec | — | UNCONDITIONAL_CALL | Yes | Yes |
