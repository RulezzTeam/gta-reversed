# Function: `FUN_005b2ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2ab0` |
| **Signature** | `undefined FUN_005b2ab0(void)` |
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
    BB0["Block 0\n0x5b2ab0\n0x5b2abb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2ab0 | 0x5b2abb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40faf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2ab0["FUN_005b2ab0"]
    thunk_FUN_01566620_callee["thunk_FUN_01566620"]
    FUN_005b2ab0 -->|"call"| thunk_FUN_01566620_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `—` | `0x40faf0` | `0x5b2ab3` | No | Yes | FUN_01566620 |
