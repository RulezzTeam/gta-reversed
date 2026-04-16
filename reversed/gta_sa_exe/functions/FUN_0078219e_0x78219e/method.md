# Function: `FUN_0078219e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78219e` |
| **Signature** | `undefined FUN_0078219e(void)` |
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
    BB0["Block 0\n0x78219e\n0x7821bb"]
    BB1["Block 1\n0x7821c1\n0x7821c1"]
    BB2["Block 2\n0x7821c3\n0x7821c5"]
    BB3["Block 3\n0x7821c1\n0x7821c1"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78219e | 0x7821bb | 0 | 1 |
| 1 | 0x7821c1 | 0x7821c1 | 2 | 2 |
| 2 | 0x7821c3 | 0x7821c5 | 1 | 0 |
| 3 | 0x7821c1 | 0x7821c1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078219e["FUN_0078219e"]
    FUN_00793448_caller["FUN_00793448"]
    FUN_00793448_caller --> FUN_0078219e
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_0078219e
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_0078219e
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0078219e
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0078219e
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0078219e
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0078219e
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0078219e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793448` | `—` | `0x793448` |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0076d37e` | `—` | `0x76d37e` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d46c` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d4d6` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c9ff` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cb05` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cce4` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ce8c` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d01e` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d052` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d18d` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7934a3` | FUN_00793448 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793a9b` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b996` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d89d` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7723b2` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7723ea` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77249e` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
