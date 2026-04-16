# Function: `FUN_007921dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7921dc` |
| **Signature** | `undefined FUN_007921dc(void)` |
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
    BB0["Block 0\n0x7921dc\n0x79222f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7921dc | 0x79222f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007921dc["FUN_007921dc"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_007921dc
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_007921dc
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_007921dc
    FUN_0079992c_caller["FUN_0079992c"]
    FUN_0079992c_caller --> FUN_007921dc
    FUN_007941e0_caller["FUN_007941e0"]
    FUN_007941e0_caller --> FUN_007921dc
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_007921dc
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_007921dc
    FUN_0079329e_caller["FUN_0079329e"]
    FUN_0079329e_caller --> FUN_007921dc
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007921dc
    FUN_00799203_caller["FUN_00799203"]
    FUN_00799203_caller --> FUN_007921dc
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007921dc
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_007921dc
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_007921dc
    FUN_00793e03_caller["FUN_00793e03"]
    FUN_00793e03_caller --> FUN_007921dc
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_007921dc
    FUN_00792684_caller["FUN_00792684"]
    FUN_00792684_caller --> FUN_007921dc
    FUN_0079476f_caller["FUN_0079476f"]
    FUN_0079476f_caller --> FUN_007921dc
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_007921dc -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007921dc -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_0079992c` | `—` | `0x79992c` |
| `FUN_007941e0` | `—` | `0x7941e0` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_0079329e` | `—` | `0x79329e` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_00799203` | `—` | `0x799203` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_00793e03` | `—` | `0x793e03` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_00792684` | `—` | `0x792684` |
| `FUN_0079476f` | `—` | `0x79476f` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |
| `FUN_00798ec7` | `—` | `0x798ec7` |
| `FUN_0079915b` | `—` | `0x79915b` |
| `FUN_00792e85` | `—` | `0x792e85` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_007990d6` | `—` | `0x7990d6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x7921f9` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x79221e` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796900` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79694a` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796de8` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7924f4` | FUN_007923e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7926ad` | FUN_00792684 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7932d3` | FUN_0079329e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79425e` | FUN_007941e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794279` | FUN_007941e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79486d` | FUN_0079476f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79788d` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796fa3` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7970ed` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797141` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797237` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79906c` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799103` | FUN_007990d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79914b` | FUN_007990d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7991da` | FUN_0079915b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7991f3` | FUN_0079915b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799226` | FUN_00799203 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799419` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79948d` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7998dd` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c86` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d72` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d96` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799dca` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e03` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e3b` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e69` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799e95` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799edc` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799f0a` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799f38` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799f60` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799f9a` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799fc2` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a0e6` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a120` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a16b` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a2a1` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a2d7` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a31b` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a3a6` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a4e5` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a808` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a82d` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a8d1` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79542e` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795504` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795a29` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795ca2` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795d0a` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795d75` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795fe0` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796185` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7961ac` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79636a` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797be5` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797c13` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ea3` | FUN_00793e03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae09` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b25a` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7989d4` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7989f1` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798a16` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798a6a` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798b71` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c38` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79998a` | FUN_0079992c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797e7f` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792eb9` | FUN_00792e85 | — | UNCONDITIONAL_CALL | Yes | Yes |
