# Function: `FUN_00553f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553f20` |
| **Signature** | `undefined FUN_00553f20(void)` |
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
    BB0["Block 0\n0x553f20\n0x553f32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553f20 | 0x553f32 | 0 | 0 |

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
    FUN_00553f20["FUN_00553f20"]
    FUN_00735c80_callee["FUN_00735c80"]
    FUN_00553f20 -->|"call"| FUN_00735c80_callee
    FUN_00553e40_callee["FUN_00553e40"]
    FUN_00553f20 -->|"call"| FUN_00553e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735c80` | `—` | `0x735c80` | `0x553f23` | No | No |  |
| `FUN_00553e40` | `—` | `0x553e40` | `0x553f29` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87116c` | — | — | DATA | No | Yes |
| `0x8713ac` | — | — | DATA | No | Yes |
| `0x871574` | — | — | DATA | No | Yes |
| `0x8716cc` | — | — | DATA | No | Yes |
| `0x871824` | — | — | DATA | No | Yes |
| `0x871994` | — | — | DATA | No | Yes |
| `0x871b34` | — | — | DATA | No | Yes |
| `0x871c74` | — | — | DATA | No | Yes |
| `0x871ecc` | — | — | DATA | No | Yes |
| `0x8721ec` | — | — | DATA | No | Yes |
| `0x8723bc` | — | — | DATA | No | Yes |
