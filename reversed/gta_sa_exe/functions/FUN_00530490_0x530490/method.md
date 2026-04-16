# Function: `FUN_00530490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530490` |
| **Signature** | `undefined FUN_00530490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x530490\n0x5304c3"]
    BB1["Block 1\n0x5304c5\n0x5304c5"]
    BB2["Block 2\n0x5304c6\n0x5304d0"]
    BB3["Block 3\n0x5304d2\n0x5304d2"]
    BB4["Block 4\n0x5304d3\n0x5304db"]
    BB5["Block 5\n0x5304dd\n0x5304dd"]
    BB6["Block 6\n0x5304de\n0x5304fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530490 | 0x5304c3 | 0 | 2 |
| 1 | 0x5304c5 | 0x5304c5 | 1 | 1 |
| 2 | 0x5304c6 | 0x5304d0 | 2 | 2 |
| 3 | 0x5304d2 | 0x5304d2 | 1 | 1 |
| 4 | 0x5304d3 | 0x5304db | 2 | 2 |
| 5 | 0x5304dd | 0x5304dd | 1 | 1 |
| 6 | 0x5304de | 0x5304fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52f5f0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00530490["FUN_00530490"]
    FUN_0057db20_caller["FUN_0057db20"]
    FUN_0057db20_caller --> FUN_00530490
    FUN_00530b00_caller["FUN_00530b00"]
    FUN_00530b00_caller --> FUN_00530490
    FUN_0053064a_caller["FUN_0053064a"]
    FUN_0053064a_caller --> FUN_00530490
    FUN_0052f5f0_callee["FUN_0052f5f0"]
    FUN_00530490 -->|"call"| FUN_0052f5f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057db20` | `—` | `0x57db20` |
| `FUN_00530b00` | `—` | `0x530b00` |
| `FUN_0053064a` | `—` | `0x53064a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f5f0` | `—` | `0x52f5f0` | `0x53049a` | No | No |  |

## Reference Graph

**Incoming:** 141 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53064e` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53065d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53066c` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53067b` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530690` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53069f` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306ac` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306c2` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306cf` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306db` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306ea` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5306f7` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530703` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530710` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53071d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53072a` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530736` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530746` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530756` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530764` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530773` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530782` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530791` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53079d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307a9` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307b5` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307c1` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307ce` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307dd` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307e9` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5307f9` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530808` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530818` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530824` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530830` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53083f` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53084e` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53085d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53086d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53087c` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53088b` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53089a` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308a9` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308b5` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308c4` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308d3` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308e2` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5308f1` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530906` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530912` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53091f` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53092e` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53093c` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530948` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530955` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530961` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53096d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53097d` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53098c` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53099c` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309ab` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309bb` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309c7` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309d3` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309e3` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309f3` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a02` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a0f` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a1b` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a2b` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a37` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a46` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a55` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a64` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a73` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a83` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530a93` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530aa2` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530ab1` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530abe` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530aca` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530ad6` | FUN_0053064a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b4d` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b5a` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b67` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b74` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b81` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b8e` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530b9b` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530ba8` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530bb5` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530bc2` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530bcf` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530bdc` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530be9` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530bf6` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c03` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c10` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c1d` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c2a` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c37` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c44` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c51` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c5e` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c6b` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c78` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c85` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c92` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530c9f` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530cac` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530cb9` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530cdb` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530ce8` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530cf5` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d02` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d0f` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d1c` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d29` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d36` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d43` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d50` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d5d` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d6a` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d77` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d84` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d91` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530d9e` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530dab` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530db8` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530dc5` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530dd2` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530ddf` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530dec` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530df9` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e06` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e13` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e20` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e2d` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e3a` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530e47` | FUN_00530b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dd76` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
