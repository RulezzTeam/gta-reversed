# Function: `FUN_00543890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543890` |
| **Signature** | `undefined FUN_00543890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x543890\n0x5438a5"]
    BB1["Block 1\n0x5438a7\n0x5438ae"]
    BB2["Block 2\n0x5438b3\n0x543924"]
    BB3["Block 3\n0x54392a\n0x543931"]
    BB4["Block 4\n0x543937\n0x543962"]
    BB5["Block 5\n0x543c7b\n0x543c84"]
    BB6["Block 6\n0x543968\n0x54397b"]
    BB7["Block 7\n0x5439c1\n0x5439cc"]
    BB8["Block 8\n0x5439ce\n0x5439d4"]
    BB9["Block 9\n0x54397d\n0x5439bf"]
    BB10["Block 10\n0x5439d8\n0x543a15"]
    BB11["Block 11\n0x543a17\n0x543a43"]
    BB12["Block 12\n0x543a47\n0x543ac5"]
    BB13["Block 13\n0x543acb\n0x543ad3"]
    BB14["Block 14\n0x543ad9\n0x543ade"]
    BB15["Block 15\n0x543ae4\n0x543ae6"]
    BB16["Block 16\n0x543c18\n0x543c26"]
    BB17["Block 17\n0x543c30\n0x543c30"]
    BB18["Block 18\n0x543c33\n0x543c5a"]
    BB19["Block 19\n0x543c73\n0x543c84"]
    BB20["Block 20\n0x543c5c\n0x543c6e"]
    BB21["Block 21\n0x543aec\n0x543b16"]
    BB22["Block 22\n0x543b18\n0x543b28"]
    BB23["Block 23\n0x543b2a\n0x543b83"]
    BB24["Block 24\n0x543b87\n0x543b94"]
    BB25["Block 25\n0x543b9a\n0x543c00"]
    BB26["Block 26\n0x543c02\n0x543c0a"]
    BB27["Block 27\n0x543c0c\n0x543c15"]
    BB28["Block 28\n0x543c7b\n0x543c84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543890 | 0x5438a5 | 0 | 2 |
| 1 | 0x5438a7 | 0x5438ae | 1 | 1 |
| 2 | 0x5438b3 | 0x543924 | 2 | 2 |
| 3 | 0x54392a | 0x543931 | 1 | 2 |
| 4 | 0x543937 | 0x543962 | 1 | 2 |
| 5 | 0x543c7b | 0x543c84 | 1 | 0 |
| 6 | 0x543968 | 0x54397b | 1 | 2 |
| 7 | 0x5439c1 | 0x5439cc | 1 | 2 |
| 8 | 0x5439ce | 0x5439d4 | 1 | 1 |
| 9 | 0x54397d | 0x5439bf | 1 | 1 |
| 10 | 0x5439d8 | 0x543a15 | 5 | 2 |
| 11 | 0x543a17 | 0x543a43 | 1 | 1 |
| 12 | 0x543a47 | 0x543ac5 | 2 | 2 |
| 13 | 0x543acb | 0x543ad3 | 1 | 2 |
| 14 | 0x543ad9 | 0x543ade | 1 | 2 |
| 15 | 0x543ae4 | 0x543ae6 | 1 | 2 |
| 16 | 0x543c18 | 0x543c26 | 4 | 2 |
| 17 | 0x543c30 | 0x543c30 | 1 | 1 |
| 18 | 0x543c33 | 0x543c5a | 2 | 2 |
| 19 | 0x543c73 | 0x543c84 | 1 | 0 |
| 20 | 0x543c5c | 0x543c6e | 1 | 1 |
| 21 | 0x543aec | 0x543b16 | 1 | 2 |
| 22 | 0x543b18 | 0x543b28 | 1 | 1 |
| 23 | 0x543b2a | 0x543b83 | 2 | 1 |
| 24 | 0x543b87 | 0x543b94 | 2 | 2 |
| 25 | 0x543b9a | 0x543c00 | 1 | 2 |
| 26 | 0x543c02 | 0x543c0a | 1 | 1 |
| 27 | 0x543c0c | 0x543c15 | 2 | 0 |
| 28 | 0x543c7b | 0x543c84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 11 |
| `fStack_14` | local | 10 |
| `fStack_18` | local | 10 |
| `fStack_1c` | local | 11 |
| `fStack_20` | local | 11 |
| `fStack_24` | local | 11 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 7 |
| `fStack_34` | local | 9 |
| `fStack_38` | local | 9 |
| `fStack_3c` | local | 9 |
| `fStack_4` | local | 10 |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 5 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5435c0, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x542b50, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00543890["FUN_00543890"]
    FUN_00544d50_caller["FUN_00544d50"]
    FUN_00544d50_caller --> FUN_00543890
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_00543890
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_00543890
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00543890
    FUN_005435c0_callee["FUN_005435c0"]
    FUN_00543890 -->|"call"| FUN_005435c0_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_00543890 -->|"call"| FUN_00542ce0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00543890 -->|"call"| FUN_0059c910_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00543890 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00543890 -->|"call"| FUN_0059c730_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00543890 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005435c0` | `—` | `0x5435c0` | `0x5438ae` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x5438f6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5439ba` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x543a08` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x543a7a` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x543bee` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54ca6f` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ccb9` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544d96` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a4db` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db6f4` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
