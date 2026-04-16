# Function: `FUN_01087fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1087fe0` |
| **Signature** | `undefined FUN_01087fe0(void)` |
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
    BB0["Block 0\n0x1087fe0\n0x1088026"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1087fe0 | 0x1088026 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x155765a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01087fe0["FUN_01087fe0"]
    FUN_01088580_caller["FUN_01088580"]
    FUN_01088580_caller --> FUN_01087fe0
    FUN_01088420_caller["FUN_01088420"]
    FUN_01088420_caller --> FUN_01087fe0
    FUN_01088030_callee["FUN_01088030"]
    FUN_01087fe0 -->|"call"| FUN_01088030_callee
    None_callee[""]
    FUN_01087fe0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01087fe0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_01088420` | `—` | `0x1088420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088030` | `—` | `0x1088030` | `0x1087fe9` | No | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1087ffb` | Yes | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x108801d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088441` | FUN_01088420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10885a2` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
