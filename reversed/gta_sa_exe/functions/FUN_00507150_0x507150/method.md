# Function: `FUN_00507150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507150` |
| **Signature** | `undefined FUN_00507150(void)` |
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
    BB0["Block 0\n0x507150\n0x507155"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507150 | 0x507155 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507150["FUN_00507150"]
    FUN_00573a00_caller["FUN_00573a00"]
    FUN_00573a00_caller --> FUN_00507150
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_00507150
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507150 -->|"call"| FUN_004dbeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573a00` | `—` | `0x573a00` |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507155` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d76c9` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573a0f` | FUN_00573a00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ae554` | — | FUN_00507150 | — | DATA | Yes | Yes |
