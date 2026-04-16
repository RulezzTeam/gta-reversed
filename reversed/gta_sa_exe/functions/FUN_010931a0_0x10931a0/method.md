# Function: `FUN_010931a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10931a0` |
| **Signature** | `undefined FUN_010931a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10931a0\n0x10931ae"]
    BB1["Block 1\n0x10931b7\n0x10931c5"]
    BB2["Block 2\n0x10931b0\n0x10931b5"]
    BB3["Block 3\n0x10931c8\n0x10931cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10931a0 | 0x10931ae | 0 | 2 |
| 1 | 0x10931b7 | 0x10931c5 | 1 | 1 |
| 2 | 0x10931b0 | 0x10931b5 | 1 | 1 |
| 3 | 0x10931c8 | 0x10931cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010931a0["FUN_010931a0"]
    None_callee[""]
    FUN_010931a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10931c5` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154a784` | — | — | DATA | No | Yes |
| `0x153d2c8` | — | — | DATA | No | Yes |
| `0x153d2fc` | — | — | DATA | No | Yes |
