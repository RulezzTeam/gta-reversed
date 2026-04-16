# Function: `FUN_01085880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1085880` |
| **Signature** | `undefined FUN_01085880(void)` |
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
    BB0["Block 0\n0x1085880\n0x10858e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1085880 | 0x10858e1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcStack_10` | local | 2 |
| `pcVar1` | local | 1 |
| `pvStack_14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x4b, 4) |
| call_arg | callee: (unique, 0xaea00, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01085880["FUN_01085880"]
    None_callee[""]
    FUN_01085880 -->|"call"| None_callee
    None_callee[""]
    FUN_01085880 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4b, 4)` | `—` | `(const, 0x4b, 4)` | `0x10858e1` | No | No |  |
| `(unique, 0xaea00, 4)` | `—` | `(unique, 0xaea00, 4)` | `0x10858e1` | Yes | No |  |
