# Function: `FUN_005f65e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f65e0` |
| **Signature** | `undefined FUN_005f65e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f65e0\n0x5f6612"]
    BB1["Block 1\n0x5f6614\n0x5f663d"]
    BB2["Block 2\n0x5f663f\n0x5f664f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f65e0 | 0x5f6612 | 0 | 2 |
| 1 | 0x5f6614 | 0x5f663d | 1 | 1 |
| 2 | 0x5f663f | 0x5f664f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f65e0["FUN_005f65e0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f65e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061abe0_callee["FUN_0061abe0"]
    FUN_005f65e0 -->|"call"| FUN_0061abe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f65fc` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x5f6632` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c790` | — | — | DATA | No | Yes |
