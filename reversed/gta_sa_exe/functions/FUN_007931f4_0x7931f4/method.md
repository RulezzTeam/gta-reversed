# Function: `FUN_007931f4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7931f4` |
| **Signature** | `undefined FUN_007931f4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7931f4\n0x7931fb"]
    BB1["Block 1\n0x7931fd\n0x793201"]
    BB2["Block 2\n0x793203\n0x793208"]
    BB3["Block 3\n0x793212\n0x793216"]
    BB4["Block 4\n0x793223\n0x79322b"]
    BB5["Block 5\n0x793218\n0x793221"]
    BB6["Block 6\n0x793230\n0x793230"]
    BB7["Block 7\n0x79320a\n0x793210"]
    BB8["Block 8\n0x793233\n0x793234"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7931f4 | 0x7931fb | 0 | 2 |
| 1 | 0x7931fd | 0x793201 | 1 | 2 |
| 2 | 0x793203 | 0x793208 | 1 | 2 |
| 3 | 0x793212 | 0x793216 | 1 | 2 |
| 4 | 0x793223 | 0x79322b | 1 | 1 |
| 5 | 0x793218 | 0x793221 | 1 | 1 |
| 6 | 0x793230 | 0x793230 | 2 | 1 |
| 7 | 0x79320a | 0x793210 | 1 | 1 |
| 8 | 0x793233 | 0x793234 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79280e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007931f4["FUN_007931f4"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_007931f4
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_007931f4
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_007931f4
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007931f4
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_007931f4
    FUN_00794678_caller["FUN_00794678"]
    FUN_00794678_caller --> FUN_007931f4
    FUN_00794389_caller["FUN_00794389"]
    FUN_00794389_caller --> FUN_007931f4
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_007931f4
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_007931f4
    FUN_0079452c_caller["FUN_0079452c"]
    FUN_0079452c_caller --> FUN_007931f4
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_007931f4
    FUN_00794c10_caller["FUN_00794c10"]
    FUN_00794c10_caller --> FUN_007931f4
    FUN_00798d2f_caller["FUN_00798d2f"]
    FUN_00798d2f_caller --> FUN_007931f4
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_007931f4
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_007931f4 -->|"call"| FUN_0079280e_callee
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

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079280e` | `—` | `0x79280e` | `0x79322b` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79449f` | FUN_00794389 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79465d` | FUN_0079452c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7946f0` | FUN_00794678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794c04` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ef7` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79714d` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7974d4` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7974df` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798e39` | FUN_00798d2f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799474` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7998a4` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a7a0` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aa62` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794d3f` | FUN_00794c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794e1c` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
