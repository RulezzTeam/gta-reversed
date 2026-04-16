# Function: `FUN_0077f21d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f21d` |
| **Signature** | `undefined FUN_0077f21d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x77f21d\n0x77f221"]
    BB1["Block 1\n0x77f223\n0x77f229"]
    BB2["Block 2\n0x77f235\n0x77f235"]
    BB3["Block 3\n0x77f22b\n0x77f233"]
    BB4["Block 4\n0x77f23a\n0x77f23a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f21d | 0x77f221 | 0 | 2 |
| 1 | 0x77f223 | 0x77f229 | 1 | 2 |
| 2 | 0x77f235 | 0x77f235 | 2 | 1 |
| 3 | 0x77f22b | 0x77f233 | 1 | 1 |
| 4 | 0x77f23a | 0x77f23a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f21d["FUN_0077f21d"]
    FUN_0077f407_caller["FUN_0077f407"]
    FUN_0077f407_caller --> FUN_0077f21d
    FUN_0077f23d_caller["FUN_0077f23d"]
    FUN_0077f23d_caller --> FUN_0077f21d
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> FUN_0077f21d
    FUN_0078018b_caller["FUN_0078018b"]
    FUN_0078018b_caller --> FUN_0077f21d
    FUN_0077fa8f_caller["FUN_0077fa8f"]
    FUN_0077fa8f_caller --> FUN_0077f21d
    FUN_0078068d_caller["FUN_0078068d"]
    FUN_0078068d_caller --> FUN_0077f21d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077f407` | `—` | `0x77f407` |
| `FUN_0077f23d` | `—` | `0x77f23d` |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_0078018b` | `—` | `0x78018b` |
| `FUN_0077fa8f` | `—` | `0x77fa8f` |
| `FUN_0078068d` | `—` | `0x78068d` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77f268` | FUN_0077f23d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f42c` | FUN_0077f407 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fab4` | FUN_0077fa8f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78019e` | FUN_0078018b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7803dd` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7806ae` | FUN_0078068d | — | UNCONDITIONAL_CALL | Yes | Yes |
