# Function: `FUN_00808740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808740` |
| **Signature** | `undefined FUN_00808740(void)` |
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
    BB0["Block 0\n0x808740\n0x80874b"]
    BB1["Block 1\n0x80874b\n0x80874b"]
    BB2["Block 2\n0x808752\n0x808765"]
    BB3["Block 3\n0x808768\n0x80876c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808740 | 0x80874b | 0 | 1 |
| 1 | 0x80874b | 0x80874b | 2 | 2 |
| 2 | 0x808752 | 0x808765 | 1 | 1 |
| 3 | 0x808768 | 0x80876c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808740["FUN_00808740"]
    FUN_00749dc0_caller["FUN_00749dc0"]
    FUN_00749dc0_caller --> FUN_00808740
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_00808740
    FUN_0074bcc0_caller["FUN_0074bcc0"]
    FUN_0074bcc0_caller --> FUN_00808740
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_00808740
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_00808740
    FUN_007f2e20_caller["FUN_007f2e20"]
    FUN_007f2e20_caller --> FUN_00808740
    FUN_0074d6d0_caller["FUN_0074d6d0"]
    FUN_0074d6d0_caller --> FUN_00808740
    FUN_007520d0_caller["FUN_007520d0"]
    FUN_007520d0_caller --> FUN_00808740
    FUN_007f0830_caller["FUN_007f0830"]
    FUN_007f0830_caller --> FUN_00808740
    FUN_0074f610_caller["FUN_0074f610"]
    FUN_0074f610_caller --> FUN_00808740
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00808740
    FUN_0074b060_caller["FUN_0074b060"]
    FUN_0074b060_caller --> FUN_00808740
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_00808740
    FUN_0074ccc0_caller["FUN_0074ccc0"]
    FUN_0074ccc0_caller --> FUN_00808740
    FUN_0074ed50_caller["FUN_0074ed50"]
    FUN_0074ed50_caller --> FUN_00808740
    FUN_007f3820_caller["FUN_007f3820"]
    FUN_007f3820_caller --> FUN_00808740
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00808740
    None_callee[""]
    FUN_00808740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` |
| `FUN_0074dd30` | `—` | `0x74dd30` |
| `FUN_0074bcc0` | `—` | `0x74bcc0` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_007f2e20` | `—` | `0x7f2e20` |
| `FUN_0074d6d0` | `—` | `0x74d6d0` |
| `FUN_007520d0` | `—` | `0x7520d0` |
| `FUN_007f0830` | `—` | `0x7f0830` |
| `FUN_0074f610` | `—` | `0x74f610` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074b060` | `—` | `0x74b060` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_0074ccc0` | `—` | `0x74ccc0` |
| `FUN_0074ed50` | `—` | `0x74ed50` |
| `FUN_007f3820` | `—` | `0x7f3820` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_007ee4b0` | `—` | `0x7ee4b0` |
| `FUN_007496a0` | `—` | `0x7496a0` |
| `FUN_008035c0` | `—` | `0x8035c0` |
| `FUN_00802740` | `—` | `0x802740` |
| `FUN_007f08a0` | `—` | `0x7f08a0` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_0074eca0` | `—` | `0x74eca0` |
| `FUN_0074da20` | `—` | `0x74da20` |
| `FUN_00752210` | `—` | `0x752210` |
| `FUN_00802af0` | `—` | `0x802af0` |
| `FUN_007f06f0` | `—` | `0x7f06f0` |
| `FUN_007f05a0` | `—` | `0x7f05a0` |
| `FUN_007f0050` | `—` | `0x7f0050` |
| `FUN_007f36a0` | `—` | `0x7f36a0` |
| `FUN_007fb020` | `—` | `0x7fb020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80875a` | Yes | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749dcc` | FUN_00749dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a31e` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a341` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cd10` | FUN_0074ccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74da35` | FUN_0074da20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7520db` | FUN_007520d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee4bb` | FUN_007ee4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f05ab` | FUN_007f05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f08d0` | FUN_007f08a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0860` | FUN_007f0830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f36ec` | FUN_007f36a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f383c` | FUN_007f3820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb02b` | FUN_007fb020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b4fd` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b5b4` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b67d` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b7ee` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc05` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b1e4` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b35a` | FUN_0074b060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d3e5` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d55b` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d635` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d6fc` | FUN_0074d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74de73` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df16` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df65` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f015f` | FUN_007f0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2e43` | FUN_007f2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802771` | FUN_00802740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749fa7` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a081` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a105` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74952e` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749551` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bccc` | FUN_0074bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3db2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803629` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80367d` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8036c5` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803713` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802bea` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802d96` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fa97` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74facc` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ed22` | FUN_0074eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eded` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f6d8` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f70e` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7496ac` | FUN_007496a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75221b` | FUN_00752210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f06fb` | FUN_007f06f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
