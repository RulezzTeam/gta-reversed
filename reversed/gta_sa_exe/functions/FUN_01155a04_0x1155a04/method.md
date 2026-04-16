# Function: `FUN_01155a04`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155a04` |
| **Signature** | `undefined FUN_01155a04(void)` |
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
    BB0["Block 0\n0x1155a04\n0x1155a16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155a04 | 0x1155a16 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 2 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166aee, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155a04["FUN_01155a04"]
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01155a04
    FUN_01166aee_callee["FUN_01166aee"]
    FUN_01155a04 -->|"call"| FUN_01166aee_callee
    None_callee[""]
    FUN_01155a04 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011558a6` | `—` | `0x11558a6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166aee` | `—` | `0x1166aee` | `0x1155a0e` | No | No |  |
| `(stack, 0xfffffffffffffff4, 4)` | `—` | `(stack, 0xfffffffffffffff4, 4)` | `0x1155a16` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115593d` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11559f7` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
