# Function: `FUN_004e0a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0a70` |
| **Signature** | `undefined FUN_004e0a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0a70\n0x4e0a91"]
    BB1["Block 1\n0x4e0a93\n0x4e0aa5"]
    BB2["Block 2\n0x4e0abc\n0x4e0ac6"]
    BB3["Block 3\n0x4e0ae4\n0x4e0aee"]
    BB4["Block 4\n0x4e0ac8\n0x4e0ae2"]
    BB5["Block 5\n0x4e0af1\n0x4e0b07"]
    BB6["Block 6\n0x4e0b1e\n0x4e0b24"]
    BB7["Block 7\n0x4e0b09\n0x4e0b1c"]
    BB8["Block 8\n0x4e0b2a\n0x4e0b61"]
    BB9["Block 9\n0x4e0b84\n0x4e0b84"]
    BB10["Block 10\n0x4e0b63\n0x4e0b82"]
    BB11["Block 11\n0x4e0b86\n0x4e0ba4"]
    BB12["Block 12\n0x4e0bb6\n0x4e0bca"]
    BB13["Block 13\n0x4e0ba6\n0x4e0bae"]
    BB14["Block 14\n0x4e0aa7\n0x4e0ab9"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0a70 | 0x4e0a91 | 0 | 2 |
| 1 | 0x4e0a93 | 0x4e0aa5 | 1 | 2 |
| 2 | 0x4e0abc | 0x4e0ac6 | 1 | 2 |
| 3 | 0x4e0ae4 | 0x4e0aee | 1 | 1 |
| 4 | 0x4e0ac8 | 0x4e0ae2 | 1 | 1 |
| 5 | 0x4e0af1 | 0x4e0b07 | 2 | 2 |
| 6 | 0x4e0b1e | 0x4e0b24 | 1 | 1 |
| 7 | 0x4e0b09 | 0x4e0b1c | 1 | 1 |
| 8 | 0x4e0b2a | 0x4e0b61 | 2 | 2 |
| 9 | 0x4e0b84 | 0x4e0b84 | 1 | 1 |
| 10 | 0x4e0b63 | 0x4e0b82 | 1 | 1 |
| 11 | 0x4e0b86 | 0x4e0ba4 | 2 | 2 |
| 12 | 0x4e0bb6 | 0x4e0bca | 1 | 0 |
| 13 | 0x4e0ba6 | 0x4e0bae | 1 | 0 |
| 14 | 0x4e0aa7 | 0x4e0ab9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `lpString1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `pvVar4` | local | 1 |
| `pvVar5` | local | 4 |
| `uStack_4` | local | 20 |
| `uVar1` | local | 4 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4dc620, 8) |
| call_arg | callee: (ram, 0x4dc2b0, 8) |
| call_arg | callee: (ram, 0x4dc1c0, 8) |
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0a70["FUN_004e0a70"]
    FUN_004d8fa0_caller["FUN_004d8fa0"]
    FUN_004d8fa0_caller --> FUN_004e0a70
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004e0a70 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0a70 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004e0a70 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_004e0a70 -->|"call"| operator_new_callee
    FUN_004dc620_callee["FUN_004dc620"]
    FUN_004e0a70 -->|"call"| FUN_004dc620_callee
    FUN_004dc2b0_callee["FUN_004dc2b0"]
    FUN_004e0a70 -->|"call"| FUN_004dc2b0_callee
    FUN_004dc1c0_callee["FUN_004dc1c0"]
    FUN_004e0a70 -->|"call"| FUN_004dc1c0_callee
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004e0a70 -->|"call"| FUN_004dc490_callee
    _free_callee["_free"]
    FUN_004e0a70 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8fa0` | `—` | `0x4d8fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0ad4` | No | No |  |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0adc` | No | No |  |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0ae8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0af2` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0b0e` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0b1a` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0b24` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0b3b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0b42` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0b4b` | No | No |  |
| `FUN_004dc620` | `—` | `0x4dc620` | `0x4e0b7b` | No | No |  |
| `FUN_004dc2b0` | `—` | `0x4dc2b0` | `0x4e0b90` | No | No |  |
| `FUN_004dc1c0` | `—` | `0x4dc1c0` | `0x4e0b9d` | No | No |  |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4e0ba8` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4e0bae` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8fe6` | FUN_004d8fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
