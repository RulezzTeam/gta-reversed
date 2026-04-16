# Function: `FUN_005b47b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b47b0` |
| **Signature** | `undefined FUN_005b47b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x5b47b0\n0x5b47dc"]
    BB1["Block 1\n0x5b47e2\n0x5b480a"]
    BB2["Block 2\n0x5b499d\n0x5b499d"]
    BB3["Block 3\n0x5b4996\n0x5b499b"]
    BB4["Block 4\n0x5b498f\n0x5b4994"]
    BB5["Block 5\n0x5b4988\n0x5b498d"]
    BB6["Block 6\n0x5b4981\n0x5b4986"]
    BB7["Block 7\n0x5b497a\n0x5b497f"]
    BB8["Block 8\n0x5b4973\n0x5b4978"]
    BB9["Block 9\n0x5b496c\n0x5b4971"]
    BB10["Block 10\n0x5b4965\n0x5b496a"]
    BB11["Block 11\n0x5b495e\n0x5b4963"]
    BB12["Block 12\n0x5b4949\n0x5b494e"]
    BB13["Block 13\n0x5b4942\n0x5b4947"]
    BB14["Block 14\n0x5b493b\n0x5b4940"]
    BB15["Block 15\n0x5b4934\n0x5b4939"]
    BB16["Block 16\n0x5b492d\n0x5b4932"]
    BB17["Block 17\n0x5b4926\n0x5b492b"]
    BB18["Block 18\n0x5b491f\n0x5b4924"]
    BB19["Block 19\n0x5b4915\n0x5b491a"]
    BB20["Block 20\n0x5b490b\n0x5b4910"]
    BB21["Block 21\n0x5b4901\n0x5b4906"]
    BB22["Block 22\n0x5b4950\n0x5b4955"]
    BB23["Block 23\n0x5b48f7\n0x5b48fc"]
    BB24["Block 24\n0x5b48ed\n0x5b48f2"]
    BB25["Block 25\n0x5b48e3\n0x5b48e8"]
    BB26["Block 26\n0x5b48d9\n0x5b48de"]
    BB27["Block 27\n0x5b48cf\n0x5b48d4"]
    BB28["Block 28\n0x5b48c5\n0x5b48ca"]
    BB29["Block 29\n0x5b48bb\n0x5b48c0"]
    BB30["Block 30\n0x5b48b1\n0x5b48b6"]
    BB31["Block 31\n0x5b4957\n0x5b495c"]
    BB32["Block 32\n0x5b48a7\n0x5b48ac"]
    BB33["Block 33\n0x5b489d\n0x5b48a2"]
    BB34["Block 34\n0x5b4893\n0x5b4898"]
    BB35["Block 35\n0x5b4889\n0x5b488e"]
    BB36["Block 36\n0x5b487f\n0x5b4884"]
    BB37["Block 37\n0x5b4875\n0x5b487a"]
    BB38["Block 38\n0x5b486b\n0x5b4870"]
    BB39["Block 39\n0x5b4861\n0x5b4866"]
    BB40["Block 40\n0x5b4857\n0x5b485c"]
    BB41["Block 41\n0x5b484d\n0x5b4852"]
    BB42["Block 42\n0x5b4843\n0x5b4848"]
    BB43["Block 43\n0x5b4839\n0x5b483e"]
    BB44["Block 44\n0x5b482f\n0x5b4834"]
    BB45["Block 45\n0x5b4825\n0x5b482a"]
    BB46["Block 46\n0x5b481b\n0x5b4820"]
    BB47["Block 47\n0x5b4811\n0x5b4816"]
    BB48["Block 48\n0x5b49a2\n0x5b49cb"]
    BB49["Block 49\n0x5b49ce\n0x5b49d1"]
    BB0 -->|"branch false"| BB49
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB47
    BB1 -->|"switch case"| BB46
    BB1 -->|"switch case"| BB45
    BB1 -->|"switch case"| BB49
    BB1 -->|"switch case"| BB44
    BB1 -->|"switch case"| BB43
    BB1 -->|"switch case"| BB42
    BB1 -->|"switch case"| BB41
    BB1 -->|"switch case"| BB40
    BB1 -->|"switch case"| BB39
    BB1 -->|"switch case"| BB38
    BB1 -->|"switch case"| BB37
    BB1 -->|"switch case"| BB36
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB34
    BB1 -->|"switch case"| BB33
    BB1 -->|"switch case"| BB32
    BB1 -->|"switch case"| BB31
    BB1 -->|"switch case"| BB30
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB28
    BB1 -->|"switch case"| BB27
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB24
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB48
    BB3 -->|"fallthrough"| BB48
    BB4 -->|"fallthrough"| BB48
    BB5 -->|"fallthrough"| BB48
    BB6 -->|"fallthrough"| BB48
    BB7 -->|"fallthrough"| BB48
    BB8 -->|"fallthrough"| BB48
    BB9 -->|"fallthrough"| BB48
    BB10 -->|"fallthrough"| BB48
    BB11 -->|"fallthrough"| BB48
    BB12 -->|"fallthrough"| BB48
    BB13 -->|"fallthrough"| BB48
    BB14 -->|"fallthrough"| BB48
    BB15 -->|"fallthrough"| BB48
    BB16 -->|"fallthrough"| BB48
    BB17 -->|"fallthrough"| BB48
    BB18 -->|"fallthrough"| BB48
    BB19 -->|"fallthrough"| BB48
    BB20 -->|"fallthrough"| BB48
    BB21 -->|"fallthrough"| BB48
    BB22 -->|"fallthrough"| BB48
    BB23 -->|"fallthrough"| BB48
    BB24 -->|"fallthrough"| BB48
    BB25 -->|"fallthrough"| BB48
    BB26 -->|"fallthrough"| BB48
    BB27 -->|"fallthrough"| BB48
    BB28 -->|"fallthrough"| BB48
    BB29 -->|"fallthrough"| BB48
    BB30 -->|"fallthrough"| BB48
    BB31 -->|"fallthrough"| BB48
    BB32 -->|"fallthrough"| BB48
    BB33 -->|"fallthrough"| BB48
    BB34 -->|"fallthrough"| BB48
    BB35 -->|"fallthrough"| BB48
    BB36 -->|"fallthrough"| BB48
    BB37 -->|"fallthrough"| BB48
    BB38 -->|"fallthrough"| BB48
    BB39 -->|"fallthrough"| BB48
    BB40 -->|"fallthrough"| BB48
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b47b0 | 0x5b47dc | 0 | 2 |
| 1 | 0x5b47e2 | 0x5b480a | 1 | 47 |
| 2 | 0x5b499d | 0x5b499d | 1 | 1 |
| 3 | 0x5b4996 | 0x5b499b | 1 | 1 |
| 4 | 0x5b498f | 0x5b4994 | 1 | 1 |
| 5 | 0x5b4988 | 0x5b498d | 1 | 1 |
| 6 | 0x5b4981 | 0x5b4986 | 1 | 1 |
| 7 | 0x5b497a | 0x5b497f | 1 | 1 |
| 8 | 0x5b4973 | 0x5b4978 | 1 | 1 |
| 9 | 0x5b496c | 0x5b4971 | 1 | 1 |
| 10 | 0x5b4965 | 0x5b496a | 1 | 1 |
| 11 | 0x5b495e | 0x5b4963 | 1 | 1 |
| 12 | 0x5b4949 | 0x5b494e | 1 | 1 |
| 13 | 0x5b4942 | 0x5b4947 | 1 | 1 |
| 14 | 0x5b493b | 0x5b4940 | 1 | 1 |
| 15 | 0x5b4934 | 0x5b4939 | 1 | 1 |
| 16 | 0x5b492d | 0x5b4932 | 1 | 1 |
| 17 | 0x5b4926 | 0x5b492b | 1 | 1 |
| 18 | 0x5b491f | 0x5b4924 | 1 | 1 |
| 19 | 0x5b4915 | 0x5b491a | 1 | 1 |
| 20 | 0x5b490b | 0x5b4910 | 1 | 1 |
| 21 | 0x5b4901 | 0x5b4906 | 1 | 1 |
| 22 | 0x5b4950 | 0x5b4955 | 1 | 1 |
| 23 | 0x5b48f7 | 0x5b48fc | 1 | 1 |
| 24 | 0x5b48ed | 0x5b48f2 | 1 | 1 |
| 25 | 0x5b48e3 | 0x5b48e8 | 1 | 1 |
| 26 | 0x5b48d9 | 0x5b48de | 1 | 1 |
| 27 | 0x5b48cf | 0x5b48d4 | 1 | 1 |
| 28 | 0x5b48c5 | 0x5b48ca | 1 | 1 |
| 29 | 0x5b48bb | 0x5b48c0 | 1 | 1 |
| 30 | 0x5b48b1 | 0x5b48b6 | 1 | 1 |
| 31 | 0x5b4957 | 0x5b495c | 1 | 1 |
| 32 | 0x5b48a7 | 0x5b48ac | 1 | 1 |
| 33 | 0x5b489d | 0x5b48a2 | 1 | 1 |
| 34 | 0x5b4893 | 0x5b4898 | 1 | 1 |
| 35 | 0x5b4889 | 0x5b488e | 1 | 1 |
| 36 | 0x5b487f | 0x5b4884 | 1 | 1 |
| 37 | 0x5b4875 | 0x5b487a | 1 | 1 |
| 38 | 0x5b486b | 0x5b4870 | 1 | 1 |
| 39 | 0x5b4861 | 0x5b4866 | 1 | 1 |
| 40 | 0x5b4857 | 0x5b485c | 1 | 1 |
| 41 | 0x5b484d | 0x5b4852 | 1 | 1 |
| 42 | 0x5b4843 | 0x5b4848 | 1 | 1 |
| 43 | 0x5b4839 | 0x5b483e | 1 | 1 |
| 44 | 0x5b482f | 0x5b4834 | 1 | 1 |
| 45 | 0x5b4825 | 0x5b482a | 1 | 1 |
| 46 | 0x5b481b | 0x5b4820 | 1 | 1 |
| 47 | 0x5b4811 | 0x5b4816 | 1 | 1 |
| 48 | 0x5b49a2 | 0x5b49cb | 46 | 1 |
| 49 | 0x5b49ce | 0x5b49d1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar2` | local | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x456f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b47b0["FUN_005b47b0"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b47b0
    _sscanf_callee["_sscanf"]
    FUN_005b47b0 -->|"call"| _sscanf_callee
    FUN_00456f20_callee["FUN_00456f20"]
    FUN_005b47b0 -->|"call"| FUN_00456f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b47d1` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x5b49c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b89e4` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
