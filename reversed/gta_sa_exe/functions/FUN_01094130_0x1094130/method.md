# Function: `FUN_01094130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094130` |
| **Signature** | `undefined FUN_01094130(void)` |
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
    BB0["Block 0\n0x1094130\n0x109414b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094130 | 0x109414b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1094110, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01094130["FUN_01094130"]
    _CChevronOwnerDrawMenu_caller["~CChevronOwnerDrawMenu"]
    _CChevronOwnerDrawMenu_caller --> FUN_01094130
    FUN_010946c0_caller["FUN_010946c0"]
    FUN_010946c0_caller --> FUN_01094130
    FUN_010947a0_caller["FUN_010947a0"]
    FUN_010947a0_caller --> FUN_01094130
    FUN_01094110_callee["FUN_01094110"]
    FUN_01094130 -->|"call"| FUN_01094110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CChevronOwnerDrawMenu` | `CChevronOwnerDrawMenu` | `0x1094750` |
| `FUN_010946c0` | `—` | `0x10946c0` |
| `FUN_010947a0` | `—` | `0x10947a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094110` | `—` | `0x1094110` | `0x1094143` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094788` | CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu | CChevronOwnerDrawMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10946ca` | FUN_010946c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109480f` | FUN_010947a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
