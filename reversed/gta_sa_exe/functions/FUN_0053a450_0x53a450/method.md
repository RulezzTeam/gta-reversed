# Function: `FUN_0053a450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a450` |
| **Signature** | `undefined FUN_0053a450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x53a450\n0x53a47e"]
    BB1["Block 1\n0x53a567\n0x53a56e"]
    BB2["Block 2\n0x53a484\n0x53a488"]
    BB3["Block 3\n0x53a490\n0x53a497"]
    BB4["Block 4\n0x53a499\n0x53a49d"]
    BB5["Block 5\n0x53a49f\n0x53a4a7"]
    BB6["Block 6\n0x53a4a9\n0x53a4b0"]
    BB7["Block 7\n0x53a4b1\n0x53a4fc"]
    BB8["Block 8\n0x53a4fe\n0x53a54b"]
    BB9["Block 9\n0x53a551\n0x53a566"]
    BB10["Block 10\n0x53a4a9\n0x53a4b0"]
    BB11["Block 11\n0x53a4a9\n0x53a4b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a450 | 0x53a47e | 0 | 2 |
| 1 | 0x53a567 | 0x53a56e | 1 | 0 |
| 2 | 0x53a484 | 0x53a488 | 1 | 1 |
| 3 | 0x53a490 | 0x53a497 | 2 | 2 |
| 4 | 0x53a499 | 0x53a49d | 1 | 2 |
| 5 | 0x53a49f | 0x53a4a7 | 2 | 2 |
| 6 | 0x53a4a9 | 0x53a4b0 | 1 | 0 |
| 7 | 0x53a4b1 | 0x53a4fc | 1 | 2 |
| 8 | 0x53a4fe | 0x53a54b | 1 | 2 |
| 9 | 0x53a551 | 0x53a566 | 1 | 0 |
| 10 | 0x53a4a9 | 0x53a4b0 | 1 | 0 |
| 11 | 0x53a4a9 | 0x53a4b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `fStack_30` | local | 4 |
| `iVar5` | local | 3 |
| `iVar7` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `param_6` | param | 5 |
| `param_7` | param | 5 |
| `pbVar6` | local | 1 |
| `uStack_24` | local | 4 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_7 | float |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_6 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x539f00, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053a450["FUN_0053a450"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_0053a450
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_0053a450
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_0053a450
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053a450 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053a450 -->|"call"| FUN_00821b40_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0053a450 -->|"call"| FUN_005674e0_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_0053a450 -->|"call"| FUN_00539f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_00737620` | `—` | `0x737620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53a45b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53a469` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x53a4f2` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x53a544` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73ebfe` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ac1a` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7377d3` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
