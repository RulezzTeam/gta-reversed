# Function: `FUN_00d51020`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd51020` |
| **Signature** | `undefined FUN_00d51020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0xd51020\n0xd51020"]
    BB1["Block 1\n0xd5110e\n0xd5117c"]
    BB2["Block 2\n0xd51181\n0xd51190"]
    BB3["Block 3\n0xd51193\n0xd511ef"]
    BB4["Block 4\n0xd51026\n0xd51094"]
    BB5["Block 5\n0xd51098\n0xd510aa"]
    BB6["Block 6\n0xd510ad\n0xd5110c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd51020 | 0xd51020 | 0 | 2 |
| 1 | 0xd5110e | 0xd5117c | 1 | 1 |
| 2 | 0xd51181 | 0xd51190 | 2 | 2 |
| 3 | 0xd51193 | 0xd511ef | 1 | 0 |
| 4 | 0xd51026 | 0xd51094 | 1 | 1 |
| 5 | 0xd51098 | 0xd510aa | 2 | 2 |
| 6 | 0xd510ad | 0xd5110c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |
| `piVar2` | local | 6 |
| `sStackY_18` | local | 6 |
| `uVar3` | local | 6 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x172568f9, 8) |
| call_arg | callee: (ram, 0xcc1190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x172569e1, 8) |
| call_arg | callee: (ram, 0xcc1190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d51020["FUN_00d51020"]
    FUN_00d507e0_caller["FUN_00d507e0"]
    FUN_00d507e0_caller --> FUN_00d51020
    None_callee[""]
    FUN_00d51020 -->|"call"| None_callee
    assign_callee["assign"]
    FUN_00d51020 -->|"call"| assign_callee
    None_callee[""]
    FUN_00d51020 -->|"call"| None_callee
    assign_callee["assign"]
    FUN_00d51020 -->|"call"| assign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d507e0` | `—` | `0xd507e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x172568f9` | `—` | `0x172568f9` | `0xd51057` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` | `0xd510f4` | No | No |  |
| `0x172569e1` | `—` | `0x172569e1` | `0xd5113f` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` | `0xd511d7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd50811` | FUN_00d507e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5085a` | FUN_00d507e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd5110e` | FUN_00d51020 | FUN_00d51020 | — | CONDITIONAL_JUMP | No | Yes |
