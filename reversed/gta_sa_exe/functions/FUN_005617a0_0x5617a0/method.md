# Function: `FUN_005617a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5617a0` |
| **Signature** | `undefined FUN_005617a0(void)` |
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
    BB0["Block 0\n0x5617a0\n0x5617b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5617a0 | 0x5617b9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580c8, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x10000025 |

## Call Graph

```mermaid
flowchart LR
    FUN_005617a0["FUN_005617a0"]
    FUN_005617e7_caller["FUN_005617e7"]
    FUN_005617e7_caller --> FUN_005617a0
    None_callee[""]
    FUN_005617a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005617e7` | `—` | `0x5617e7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580c8` | `—` | `0x8580c8` | `0x5617a8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5618a4` | FUN_005617e7 | — | COMPUTED_CALL | Yes | Yes |
| `0x561882` | FUN_005617e7 | — | DATA | No | Yes |
