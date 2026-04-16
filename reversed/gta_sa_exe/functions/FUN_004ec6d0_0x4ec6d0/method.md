# Function: `FUN_004ec6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec6d0` |
| **Signature** | `undefined FUN_004ec6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec6d0\n0x4ec6e5"]
    BB1["Block 1\n0x4ec8f4\n0x4ec8fb"]
    BB2["Block 2\n0x4ec6eb\n0x4ec6ee"]
    BB3["Block 3\n0x4ec8f4\n0x4ec8fb"]
    BB4["Block 4\n0x4ec6f4\n0x4ec6fe"]
    BB5["Block 5\n0x4ec700\n0x4ec70f"]
    BB6["Block 6\n0x4ec8f4\n0x4ec8fb"]
    BB7["Block 7\n0x4ec715\n0x4ec73e"]
    BB8["Block 8\n0x4ec8f4\n0x4ec8fb"]
    BB9["Block 9\n0x4ec744\n0x4ec76b"]
    BB10["Block 10\n0x4ec787\n0x4ec7b3"]
    BB11["Block 11\n0x4ec7b9\n0x4ec7e1"]
    BB12["Block 12\n0x4ec84b\n0x4ec86b"]
    BB13["Block 13\n0x4ec7e3\n0x4ec80b"]
    BB14["Block 14\n0x4ec80d\n0x4ec835"]
    BB15["Block 15\n0x4ec837\n0x4ec83f"]
    BB16["Block 16\n0x4ec841\n0x4ec849"]
    BB17["Block 17\n0x4ec86f\n0x4ec86f"]
    BB18["Block 18\n0x4ec76d\n0x4ec775"]
    BB19["Block 19\n0x4ec777\n0x4ec777"]
    BB20["Block 20\n0x4ec77a\n0x4ec782"]
    BB21["Block 21\n0x4ec874\n0x4ec8ca"]
    BB22["Block 22\n0x4ec8cc\n0x4ec8dd"]
    BB23["Block 23\n0x4ec8e2\n0x4ec8fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec6d0 | 0x4ec6e5 | 0 | 2 |
| 1 | 0x4ec8f4 | 0x4ec8fb | 1 | 0 |
| 2 | 0x4ec6eb | 0x4ec6ee | 1 | 2 |
| 3 | 0x4ec8f4 | 0x4ec8fb | 1 | 0 |
| 4 | 0x4ec6f4 | 0x4ec6fe | 1 | 2 |
| 5 | 0x4ec700 | 0x4ec70f | 1 | 2 |
| 6 | 0x4ec8f4 | 0x4ec8fb | 1 | 0 |
| 7 | 0x4ec715 | 0x4ec73e | 2 | 2 |
| 8 | 0x4ec8f4 | 0x4ec8fb | 1 | 0 |
| 9 | 0x4ec744 | 0x4ec76b | 1 | 2 |
| 10 | 0x4ec787 | 0x4ec7b3 | 1 | 2 |
| 11 | 0x4ec7b9 | 0x4ec7e1 | 1 | 2 |
| 12 | 0x4ec84b | 0x4ec86b | 2 | 1 |
| 13 | 0x4ec7e3 | 0x4ec80b | 1 | 2 |
| 14 | 0x4ec80d | 0x4ec835 | 1 | 2 |
| 15 | 0x4ec837 | 0x4ec83f | 1 | 1 |
| 16 | 0x4ec841 | 0x4ec849 | 2 | 1 |
| 17 | 0x4ec86f | 0x4ec86f | 2 | 1 |
| 18 | 0x4ec76d | 0x4ec775 | 1 | 2 |
| 19 | 0x4ec777 | 0x4ec777 | 1 | 1 |
| 20 | 0x4ec77a | 0x4ec782 | 2 | 1 |
| 21 | 0x4ec874 | 0x4ec8ca | 3 | 2 |
| 22 | 0x4ec8cc | 0x4ec8dd | 1 | 1 |
| 23 | 0x4ec8e2 | 0x4ec8fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar2` | local | 4 |
| `iVar4` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puVar6` | local | 3 |
| `uVar3` | local | 9 |
| `uVar5` | local | 6 |
| `uVar7` | local | 3 |
| `uVar8` | local | 6 |
| `unaff_EBP` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_5 | float |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec6d0["FUN_004ec6d0"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004ec6d0
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004ec6d0 -->|"call"| FUN_004ef570_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004ec6d0 -->|"call"| FUN_004d88c0_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec6d0 -->|"call"| FUN_004dc670_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec6d0 -->|"call"| FUN_004dc670_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec6d0 -->|"call"| FUN_004dc670_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec6d0 -->|"call"| FUN_004dc670_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004ec6d0 -->|"call"| FUN_004efe50_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec6d0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec6d0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004ec6d0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004ec6d0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4ec707` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ec737` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec7a9` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec7d7` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec801` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec82b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ec8ad` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec8c3` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec8d5` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4ec8dd` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ec8ef` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ed176` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3af` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed505` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed5a7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ececd` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecf2b` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecf64` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecf92` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed148` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed1ba` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed1f4` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed222` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed267` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed295` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed2da` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed308` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3f6` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed424` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed466` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed4d7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee41f` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed562` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed5d5` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed618` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed646` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed6a4` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed6d2` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed769` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed805` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed889` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed8b7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed8d3` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed911` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eda46` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eda8b` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edae9` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edb23` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edb72` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edbb7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edecd` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edee9` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf55` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee086` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee0d7` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee22d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee30d` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee352` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee380` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3c5` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee3e1` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee50b` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecb4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
