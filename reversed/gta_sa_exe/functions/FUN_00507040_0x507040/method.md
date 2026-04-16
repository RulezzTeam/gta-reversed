# Function: `FUN_00507040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507040` |
| **Signature** | `undefined FUN_00507040(void)` |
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
    BB0["Block 0\n0x507040\n0x507045"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507040 | 0x507045 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e83f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507040["FUN_00507040"]
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00507040
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00507040
    thunk_FUN_00405ff5_callee["thunk_FUN_00405ff5"]
    FUN_00507040 -->|"call"| thunk_FUN_00405ff5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ff5` | `—` | `0x4e83f0` | `0x507045` | No | Yes | FUN_00405ff5 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d71bb` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d75bb` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745ff` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d1cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cb6f8` | — | FUN_00507040 | — | DATA | Yes | Yes |
