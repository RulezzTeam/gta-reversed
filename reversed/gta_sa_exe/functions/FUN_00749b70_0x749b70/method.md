# Function: `FUN_00749b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749b70` |
| **Signature** | `undefined FUN_00749b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x749b70\n0x749b80"]
    BB1["Block 1\n0x749b80\n0x749b80"]
    BB2["Block 2\n0x749ba0\n0x749ba8"]
    BB3["Block 3\n0x749b8a\n0x749b98"]
    BB4["Block 4\n0x749ba0\n0x749ba8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749b70 | 0x749b80 | 0 | 1 |
| 1 | 0x749b80 | 0x749b80 | 2 | 2 |
| 2 | 0x749ba0 | 0x749ba8 | 1 | 0 |
| 3 | 0x749b8a | 0x749b98 | 1 | 2 |
| 4 | 0x749ba0 | 0x749ba8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749b70["FUN_00749b70"]
    FUN_007322f0_caller["FUN_007322f0"]
    FUN_007322f0_caller --> FUN_00749b70
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_00749b70
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_00749b70
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_00749b70
    FUN_006df930_caller["FUN_006df930"]
    FUN_006df930_caller --> FUN_00749b70
    FUN_00734fc0_caller["FUN_00734fc0"]
    FUN_00734fc0_caller --> FUN_00749b70
    FUN_00723240_caller["FUN_00723240"]
    FUN_00723240_caller --> FUN_00749b70
    FUN_00751300_caller["FUN_00751300"]
    FUN_00751300_caller --> FUN_00749b70
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_00749b70
    FUN_00732680_caller["FUN_00732680"]
    FUN_00732680_caller --> FUN_00749b70
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_00749b70
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_00749b70
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_00749b70
    FUN_005b1ab0_caller["FUN_005b1ab0"]
    FUN_005b1ab0_caller --> FUN_00749b70
    FUN_004c9800_caller["FUN_004c9800"]
    FUN_004c9800_caller --> FUN_00749b70
    FUN_004c5053_caller["FUN_004c5053"]
    FUN_004c5053_caller --> FUN_00749b70
    FUN_006d3650_caller["FUN_006d3650"]
    FUN_006d3650_caller --> FUN_00749b70
    None_callee[""]
    FUN_00749b70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007322f0` | `—` | `0x7322f0` |
| `FUN_006dfa20` | `—` | `0x6dfa20` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_006df930` | `—` | `0x6df930` |
| `FUN_00734fc0` | `—` | `0x734fc0` |
| `FUN_00723240` | `—` | `0x723240` |
| `FUN_00751300` | `—` | `0x751300` |
| `FUN_005a4940` | `—` | `0x5a4940` |
| `FUN_00732680` | `—` | `0x732680` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |
| `FUN_00705bf0` | `—` | `0x705bf0` |
| `FUN_005b1ab0` | `—` | `0x5b1ab0` |
| `FUN_004c9800` | `—` | `0x4c9800` |
| `FUN_004c5053` | `—` | `0x4c5053` |
| `FUN_006d3650` | `—` | `0x6d3650` |
| `FUN_006ce2b0` | `—` | `0x6ce2b0` |
| `FUN_005a48b0` | `—` | `0x5a48b0` |
| `FUN_006fe0f0` | `—` | `0x6fe0f0` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_006d6410` | `—` | `0x6d6410` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_006d3ab0` | `—` | `0x6d3ab0` |
| `FUN_005b01e0` | `—` | `0x5b01e0` |
| `FUN_00735360` | `—` | `0x735360` |
| `FUN_004c7b10` | `—` | `0x4c7b10` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_00722710` | `—` | `0x722710` |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |
| `FUN_004c8430` | `—` | `0x4c8430` |
| `FUN_006fdfe0` | `—` | `0x6fdfe0` |
| `FUN_00734880` | `—` | `0x734880` |
| `FUN_00732350` | `—` | `0x732350` |
| `FUN_005371f0` | `—` | `0x5371f0` |
| `FUN_00734a40` | `—` | `0x734a40` |
| `FUN_005d72c0` | `—` | `0x5d72c0` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_004c9910` | `—` | `0x4c9910` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_005d5b40` | `—` | `0x5d5b40` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |
| `FUN_006d3630` | `—` | `0x6d3630` |
| `FUN_00734820` | `—` | `0x734820` |
| `FUN_00722230` | `—` | `0x722230` |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x749b91` | Yes | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534089` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734838` | FUN_00734820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734898` | FUN_00734880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df1c3` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3a42` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734a58` | FUN_00734a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6454` | FUN_006d6410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e11` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53724c` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53734b` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a48d2` | FUN_005a48b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a496d` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4994` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49bb` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722770` | FUN_00722710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722293` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735391` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7353b4` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b7fb` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc12` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a0b` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d72cf` | FUN_005d72c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d363e` | FUN_006d3630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3675` | FUN_006d3650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfa6f` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe006` | FUN_006fdfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9ba` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9f4` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5009` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5046` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5080` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5199` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b23` | FUN_004c7b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b45` | FUN_004c7b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b59` | FUN_004c7b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b68` | FUN_004c7b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b7c` | FUN_004c7b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c12` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5b4d` | FUN_005d5b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe112` | FUN_006fe0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73235f` | FUN_00732350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce54f` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce343` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e670` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7322ff` | FUN_007322f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c982f` | FUN_004c9800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735064` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7350be` | FUN_00734fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce307` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3abf` | FUN_006d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8448` | FUN_004c8430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c4a` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72151a` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72159b` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7377` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c97c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9926` | FUN_004c9910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1b0f` | FUN_005b1ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a34c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b020f` | FUN_005b01e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723330` | FUN_00723240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7326a9` | FUN_00732680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75133d` | FUN_00751300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5364` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5388` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
