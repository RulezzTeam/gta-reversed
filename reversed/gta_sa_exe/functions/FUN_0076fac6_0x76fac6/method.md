# Function: `FUN_0076fac6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fac6` |
| **Signature** | `undefined FUN_0076fac6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76fac6\n0x76faca"]
    BB1["Block 1\n0x76facc\n0x76facf"]
    BB2["Block 2\n0x76fadc\n0x76fade"]
    BB3["Block 3\n0x76fad1\n0x76fadb"]
    BB4["Block 4\n0x76fae0\n0x76fae4"]
    BB5["Block 5\n0x76fae6\n0x76fae8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fac6 | 0x76faca | 0 | 1 |
| 1 | 0x76facc | 0x76facf | 2 | 1 |
| 2 | 0x76fadc | 0x76fade | 2 | 2 |
| 3 | 0x76fad1 | 0x76fadb | 1 | 1 |
| 4 | 0x76fae0 | 0x76fae4 | 1 | 2 |
| 5 | 0x76fae6 | 0x76fae8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fac6["FUN_0076fac6"]
    FUN_007aac85_caller["FUN_007aac85"]
    FUN_007aac85_caller --> FUN_0076fac6
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_0076fac6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_0077107f` | `—` | `0x77107f` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7710d2` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7710e4` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7710f6` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad25` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad40` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
