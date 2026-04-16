# Function: `FUN_014c191b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c191b` |
| **Signature** | `undefined FUN_014c191b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14c191b\n0x14c1930"]
    BB1["Block 1\n0x14c1932\n0x14c1937"]
    BB2["Block 2\n0x14c1939\n0x14c1943"]
    BB3["Block 3\n0x14c1946\n0x14c1947"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c191b | 0x14c1930 | 0 | 2 |
| 1 | 0x14c1932 | 0x14c1937 | 1 | 2 |
| 2 | 0x14c1939 | 0x14c1943 | 1 | 1 |
| 3 | 0x14c1946 | 0x14c1947 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `psVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x10006004, 4) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c191b["FUN_014c191b"]
    FUN_014c1948_caller["FUN_014c1948"]
    FUN_014c1948_caller --> FUN_014c191b
    None_callee[""]
    FUN_014c191b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1948` | `—` | `0x14c1948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006004, 4)` | `—` | `(ram, 0x10006004, 4)` | `0x14c1925` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1a7e` | FUN_014c1948 | — | UNCONDITIONAL_CALL | Yes | Yes |
