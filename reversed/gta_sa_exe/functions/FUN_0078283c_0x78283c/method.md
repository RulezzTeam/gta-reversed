# Function: `FUN_0078283c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78283c` |
| **Signature** | `undefined FUN_0078283c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78283c\n0x782875"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78283c | 0x782875 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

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
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078283c["FUN_0078283c"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_0078283c
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_0078283c
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_0078283c
    FUN_00794389_caller["FUN_00794389"]
    FUN_00794389_caller --> FUN_0078283c
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_0078283c
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_0078283c
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_0078283c
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> FUN_0078283c
    FUN_0079915b_caller["FUN_0079915b"]
    FUN_0079915b_caller --> FUN_0078283c
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_0078283c
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0078283c
    FUN_007990d6_caller["FUN_007990d6"]
    FUN_007990d6_caller --> FUN_0078283c
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_0078283c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00794389` | `—` | `0x794389` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_0079452c` | `—` | `0x79452c` |
| `FUN_00794c10` | `—` | `0x794c10` |
| `FUN_0079915b` | `—` | `0x79915b` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_007990d6` | `—` | `0x7990d6` |
| `FUN_00794d48` | `—` | `0x794d48` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796aea` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796bb1` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ca1` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796d8c` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794411` | FUN_00794389 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7945a9` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794bd3` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79729e` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7972cb` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799133` | FUN_007990d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7991c2` | FUN_0079915b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79934c` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79939a` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a956` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a9d9` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b0c4` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794cca` | FUN_00794c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794d98` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779731` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797c2` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
