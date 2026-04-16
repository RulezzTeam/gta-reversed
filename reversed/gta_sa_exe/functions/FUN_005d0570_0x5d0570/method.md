# Function: `FUN_005d0570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0570` |
| **Signature** | `undefined FUN_005d0570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0570\n0x5d057d"]
    BB1["Block 1\n0x5d057d\n0x5d057d"]
    BB2["Block 2\n0x5d0590\n0x5d05de"]
    BB3["Block 3\n0x5d05e1\n0x5d05e6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0570 | 0x5d057d | 0 | 1 |
| 1 | 0x5d057d | 0x5d057d | 2 | 2 |
| 2 | 0x5d0590 | 0x5d05de | 1 | 1 |
| 3 | 0x5d05e1 | 0x5d05e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x803740, 8) |
| global_write | addr: (ram, 0xbd0160, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0570["FUN_005d0570"]
    FUN_005d0684_caller["FUN_005d0684"]
    FUN_005d0684_caller --> FUN_005d0570
    FUN_00803740_callee["FUN_00803740"]
    FUN_005d0570 -->|"call"| FUN_00803740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0684` | `—` | `0x5d0684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00803740` | `—` | `0x803740` | `0x5d05bc` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00bd0160` | `0xbd0160` | .data | 32 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d06dc` | FUN_005d0684 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
