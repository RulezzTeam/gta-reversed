# Function: `FUN_00cc1170`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1170` |
| **Signature** | `undefined FUN_00cc1170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1170\n0xcc1182"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1170 | 0xcc1182 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1170["FUN_00cc1170"]
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_00cc1170
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_00cc1170
    FUN_00d4ee7e_caller["FUN_00d4ee7e"]
    FUN_00d4ee7e_caller --> FUN_00cc1170
    FUN_01088c00_caller["FUN_01088c00"]
    FUN_01088c00_caller --> FUN_00cc1170
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_00cc1170
    FUN_01097110_caller["FUN_01097110"]
    FUN_01097110_caller --> FUN_00cc1170
    what_caller["what"]
    what_caller --> FUN_00cc1170
    FUN_00d4f461_caller["FUN_00d4f461"]
    FUN_00d4f461_caller --> FUN_00cc1170
    FUN_01097020_caller["FUN_01097020"]
    FUN_01097020_caller --> FUN_00cc1170
    _Myptr_callee["_Myptr"]
    FUN_00cc1170 -->|"call"| _Myptr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `FUN_00d4ee7e` | `—` | `0xd4ee7e` |
| `FUN_01088c00` | `—` | `0x1088c00` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_01097110` | `—` | `0x1097110` |
| `what` | `—` | `0xcc1000` |
| `FUN_00d4f461` | `—` | `0xd4f461` |
| `FUN_01097020` | `—` | `0x1097020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc117a` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc100d` | what | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4ef63` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f508` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e84b` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088a48` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088a59` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088a88` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088c3b` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088c57` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096c2d` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096c39` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096d9e` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096daa` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097105` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109711a` | FUN_01097110 | — | UNCONDITIONAL_CALL | Yes | Yes |
