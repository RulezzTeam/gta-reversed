# Function: `FUN_00553f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553f00` |
| **Signature** | `undefined FUN_00553f00(void)` |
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
    BB0["Block 0\n0x553f00\n0x553f12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553f00 | 0x553f12 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735c80, 8) |
| call_arg | callee: (ram, 0x553e40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553f00["FUN_00553f00"]
    FUN_00735c80_callee["FUN_00735c80"]
    FUN_00553f00 -->|"call"| FUN_00735c80_callee
    FUN_00553e40_callee["FUN_00553e40"]
    FUN_00553f00 -->|"call"| FUN_00553e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735c80` | `—` | `0x735c80` | `0x553f03` | No | No |  |
| `FUN_00553e40` | `—` | `0x553e40` | `0x553f09` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0f4` | — | — | DATA | No | Yes |
| `0x86c16c` | — | — | DATA | No | Yes |
| `0x86c24c` | — | — | DATA | No | Yes |
| `0x86c3a4` | — | — | DATA | No | Yes |
| `0x86d1b4` | — | — | DATA | No | Yes |
