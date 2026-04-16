# Function: `FUN_0145c03a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c03a` |
| **Signature** | `undefined FUN_0145c03a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145c03a\n0x145c03a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c03a | 0x145c03a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x7530588d, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c03a["FUN_0145c03a"]
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> FUN_0145c03a
    FUN_01465ccc_caller["FUN_01465ccc"]
    FUN_01465ccc_caller --> FUN_0145c03a
    None_callee[""]
    FUN_0145c03a --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014599cc` | `—` | `0x14599cc` |
| `FUN_01465ccc` | `—` | `0x1465ccc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x145c03a` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459beb` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1465d43` | FUN_01465ccc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41d1c4` | FUN_0041d0e0 | FUN_0145c03a | — | INDIRECTION | No | Yes |
