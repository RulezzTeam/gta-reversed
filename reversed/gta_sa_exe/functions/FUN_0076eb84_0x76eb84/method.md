# Function: `FUN_0076eb84`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76eb84` |
| **Signature** | `undefined FUN_0076eb84(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x76eb84\n0x76eba4"]
    BB1["Block 1\n0x76eba6\n0x76ebab"]
    BB2["Block 2\n0x76ebad\n0x76ebc5"]
    BB3["Block 3\n0x76ebc7\n0x76ebc7"]
    BB4["Block 4\n0x76ebc9\n0x76ebd0"]
    BB5["Block 5\n0x76ebd2\n0x76ebd7"]
    BB6["Block 6\n0x76ebd9\n0x76ebd9"]
    BB7["Block 7\n0x76ebda\n0x76ebec"]
    BB8["Block 8\n0x76ebee\n0x76ebee"]
    BB9["Block 9\n0x76ebf0\n0x76ebf2"]
    BB10["Block 10\n0x76ebf4\n0x76ebf8"]
    BB11["Block 11\n0x76ebfa\n0x76ec0e"]
    BB12["Block 12\n0x76ec10\n0x76ec10"]
    BB13["Block 13\n0x76ec12\n0x76ec14"]
    BB14["Block 14\n0x76ec16\n0x76ec29"]
    BB15["Block 15\n0x76ec2b\n0x76ec2b"]
    BB16["Block 16\n0x76ec2d\n0x76ec4c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76eb84 | 0x76eba4 | 0 | 2 |
| 1 | 0x76eba6 | 0x76ebab | 1 | 2 |
| 2 | 0x76ebad | 0x76ebc5 | 1 | 2 |
| 3 | 0x76ebc7 | 0x76ebc7 | 1 | 1 |
| 4 | 0x76ebc9 | 0x76ebd0 | 2 | 1 |
| 5 | 0x76ebd2 | 0x76ebd7 | 2 | 2 |
| 6 | 0x76ebd9 | 0x76ebd9 | 1 | 1 |
| 7 | 0x76ebda | 0x76ebec | 2 | 2 |
| 8 | 0x76ebee | 0x76ebee | 1 | 1 |
| 9 | 0x76ebf0 | 0x76ebf2 | 2 | 1 |
| 10 | 0x76ebf4 | 0x76ebf8 | 2 | 2 |
| 11 | 0x76ebfa | 0x76ec0e | 1 | 2 |
| 12 | 0x76ec10 | 0x76ec10 | 1 | 1 |
| 13 | 0x76ec12 | 0x76ec14 | 2 | 1 |
| 14 | 0x76ec16 | 0x76ec29 | 2 | 2 |
| 15 | 0x76ec2b | 0x76ec2b | 1 | 1 |
| 16 | 0x76ec2d | 0x76ec4c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 15 |
| `iVar3` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 7 |
| `uStack_8` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825bd3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e5a5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076eb84["FUN_0076eb84"]
    FUN_00773c7b_caller["FUN_00773c7b"]
    FUN_00773c7b_caller --> FUN_0076eb84
    FUN_0076cc47_caller["FUN_0076cc47"]
    FUN_0076cc47_caller --> FUN_0076eb84
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0076eb84
    FUN_00783cf8_caller["FUN_00783cf8"]
    FUN_00783cf8_caller --> FUN_0076eb84
    FUN_007b0021_caller["FUN_007b0021"]
    FUN_007b0021_caller --> FUN_0076eb84
    FUN_0076fc31_caller["FUN_0076fc31"]
    FUN_0076fc31_caller --> FUN_0076eb84
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_0076eb84
    FUN_0076b7b2_caller["FUN_0076b7b2"]
    FUN_0076b7b2_caller --> FUN_0076eb84
    FUN_0076c1f2_caller["FUN_0076c1f2"]
    FUN_0076c1f2_caller --> FUN_0076eb84
    FUN_007920ae_caller["FUN_007920ae"]
    FUN_007920ae_caller --> FUN_0076eb84
    FUN_0076c254_caller["FUN_0076c254"]
    FUN_0076c254_caller --> FUN_0076eb84
    FUN_007899a1_caller["FUN_007899a1"]
    FUN_007899a1_caller --> FUN_0076eb84
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076eb84
    FUN_00770859_caller["FUN_00770859"]
    FUN_00770859_caller --> FUN_0076eb84
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076eb84
    FUN_0076f0c6_caller["FUN_0076f0c6"]
    FUN_0076f0c6_caller --> FUN_0076eb84
    FUN_0076fbc5_caller["FUN_0076fbc5"]
    FUN_0076fbc5_caller --> FUN_0076eb84
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076eb84 -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076eb84 -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076eb84 -->|"call"| FUN_00825c29_callee
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_0076eb84 -->|"call"| FUN_00825bd3_callee
    FUN_0076e5a5_callee["FUN_0076e5a5"]
    FUN_0076eb84 -->|"call"| FUN_0076e5a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773c7b` | `—` | `0x773c7b` |
| `FUN_0076cc47` | `—` | `0x76cc47` |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_00783cf8` | `—` | `0x783cf8` |
| `FUN_007b0021` | `—` | `0x7b0021` |
| `FUN_0076fc31` | `—` | `0x76fc31` |
| `FUN_0077107f` | `—` | `0x77107f` |
| `FUN_0076b7b2` | `—` | `0x76b7b2` |
| `FUN_0076c1f2` | `—` | `0x76c1f2` |
| `FUN_007920ae` | `—` | `0x7920ae` |
| `FUN_0076c254` | `—` | `0x76c254` |
| `FUN_007899a1` | `—` | `0x7899a1` |
| `FUN_0076be89` | `—` | `0x76be89` |
| `FUN_00770859` | `—` | `0x770859` |
| `FUN_0076e033` | `—` | `0x76e033` |
| `FUN_0076f0c6` | `—` | `0x76f0c6` |
| `FUN_0076fbc5` | `—` | `0x76fbc5` |
| `FUN_0076eef1` | `—` | `0x76eef1` |
| `FUN_0079227b` | `—` | `0x79227b` |
| `FUN_0076f1e3` | `—` | `0x76f1e3` |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_0076edae` | `—` | `0x76edae` |
| `FUN_0076f4bb` | `—` | `0x76f4bb` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_00771a47` | `—` | `0x771a47` |
| `FUN_0076b60b` | `—` | `0x76b60b` |
| `FUN_0076c8be` | `—` | `0x76c8be` |
| `FUN_0076f021` | `—` | `0x76f021` |
| `FUN_007705fa` | `—` | `0x7705fa` |
| `FUN_0076c17f` | `—` | `0x76c17f` |
| `FUN_007706ad` | `—` | `0x7706ad` |
| `FUN_0076f142` | `—` | `0x76f142` |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_0076bdb4` | `—` | `0x76bdb4` |
| `FUN_0076ccad` | `—` | `0x76ccad` |
| `FUN_0076fb07` | `—` | `0x76fb07` |
| `FUN_007921dc` | `—` | `0x7921dc` |
| `FUN_00771724` | `—` | `0x771724` |
| `FUN_0076c051` | `—` | `0x76c051` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ebbb` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ebe2` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ec04` | No | No |  |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x76ec1f` | No | No |  |
| `FUN_0076e5a5` | `—` | `0x76e5a5` | `0x76ec43` | No | No |  |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b6c7` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b773` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c9e8` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eeab` | FUN_0076edae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f003` | FUN_0076eef1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f0b3` | FUN_0076f021 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f12b` | FUN_0076f0c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f1cc` | FUN_0076f142 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f229` | FUN_0076f1e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f53c` | FUN_0076f4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b7e1` | FUN_0076b7b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76be06` | FUN_0076bdb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76be55` | FUN_0076bdb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bf27` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c10f` | FUN_0076c051 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c1b1` | FUN_0076c17f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c224` | FUN_0076c1f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c273` | FUN_0076c254 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cc7a` | FUN_0076cc47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cf80` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d34f` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d919` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e156` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e2b3` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb5d` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb7b` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fbb8` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fbf8` | FUN_0076fbc5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77068f` | FUN_007705fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77072a` | FUN_007706ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7708d7` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77092c` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770972` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770996` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7709e0` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770a20` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770a45` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770aaf` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770b86` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770f24` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770f97` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771271` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7840d1` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79221e` | FUN_007921dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7922bd` | FUN_0079227b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771752` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7717c3` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7718ed` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771937` | FUN_00771724 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783ddf` | FUN_00783cf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771af5` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771eea` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771f13` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772010` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772516` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773cdd` | FUN_00773c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7899fc` | FUN_007899a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792102` | FUN_007920ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7921c9` | FUN_007920ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b008c` | FUN_007b0021 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d78e` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c8dc` | FUN_0076c8be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772282` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77216b` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7722c9` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fc51` | FUN_0076fc31 | — | UNCONDITIONAL_CALL | Yes | Yes |
