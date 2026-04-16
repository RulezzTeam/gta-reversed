# Function: `FUN_004b0af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0af0` |
| **Signature** | `undefined FUN_004b0af0(void)` |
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
    BB0["Block 0\n0x4b0af0\n0x4b0afe"]
    BB1["Block 1\n0x4b0b00\n0x4b0b05"]
    BB2["Block 2\n0x4b0b0d\n0x4b0b13"]
    BB3["Block 3\n0x4b0b07\n0x4b0b0a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0af0 | 0x4b0afe | 0 | 2 |
| 1 | 0x4b0b00 | 0x4b0b05 | 1 | 2 |
| 2 | 0x4b0b0d | 0x4b0b13 | 2 | 0 |
| 3 | 0x4b0b07 | 0x4b0b0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0af0["FUN_004b0af0"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b0af0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b0af7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b38c` | — | — | DATA | No | Yes |
