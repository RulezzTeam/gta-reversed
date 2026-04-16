# Function: `FUN_00783021`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783021` |
| **Signature** | `undefined FUN_00783021(void)` |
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
    BB0["Block 0\n0x783021\n0x783067"]
    BB1["Block 1\n0x78306a\n0x78306a"]
    BB2["Block 2\n0x78306c\n0x78306f"]
    BB3["Block 3\n0x78306a\n0x78306a"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783021 | 0x783067 | 0 | 1 |
| 1 | 0x78306a | 0x78306a | 2 | 2 |
| 2 | 0x78306c | 0x78306f | 1 | 0 |
| 3 | 0x78306a | 0x78306a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783021["FUN_00783021"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_00783021
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_00783021
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_00783021
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00783021
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00783021
    FUN_00794678_caller["FUN_00794678"]
    FUN_00794678_caller --> FUN_00783021
    FUN_00794389_caller["FUN_00794389"]
    FUN_00794389_caller --> FUN_00783021
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_00783021
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_00783021
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_00783021
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00783021
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> FUN_00783021
    FUN_00798d2f_caller["FUN_00798d2f"]
    FUN_00798d2f_caller --> FUN_00783021
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_00783021
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00796dfa` | `—` | `0x796dfa` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00794678` | `—` | `0x794678` |
| `FUN_00794389` | `—` | `0x794389` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |
| `FUN_00794c10` | `—` | `0x794c10` |
| `FUN_00798d2f` | `—` | `0x798d2f` |
| `FUN_00794d48` | `—` | `0x794d48` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7943e5` | FUN_00794389 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79457b` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946b5` | FUN_00794678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7947c9` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796e60` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797041` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797207` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79733c` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798d9b` | FUN_00798d2f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7992ce` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799515` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a70b` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a92a` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a9af` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794ca1` | FUN_00794c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794d67` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
