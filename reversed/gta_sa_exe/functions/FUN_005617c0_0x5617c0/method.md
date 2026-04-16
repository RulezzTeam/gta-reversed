# Function: `FUN_005617c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5617c0` |
| **Signature** | `undefined FUN_005617c0(void)` |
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
    BB0["Block 0\n0x5617c0\n0x5617c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5617c0 | 0x5617c7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005617c0["FUN_005617c0"]
    FUN_005617e7_caller["FUN_005617e7"]
    FUN_005617e7_caller --> FUN_005617c0
    thunk_FUN_00745270_callee["thunk_FUN_00745270"]
    FUN_005617c0 -->|"call"| thunk_FUN_00745270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005617e7` | `—` | `0x5617e7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00745270` | `—` | `0x619410` | `0x5617c0` | No | Yes | FUN_00745270 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5618a4` | FUN_005617e7 | — | COMPUTED_CALL | Yes | No |
| `0x56188f` | FUN_005617e7 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x619410` | thunk_FUN_00745270 | FUN_005617c0 | — | UNCONDITIONAL_CALL | No | Yes |
