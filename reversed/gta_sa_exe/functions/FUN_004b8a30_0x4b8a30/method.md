# Function: `FUN_004b8a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8a30` |
| **Signature** | `undefined FUN_004b8a30(void)` |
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
    BB0["Block 0\n0x4b8a30\n0x4b8a62"]
    BB1["Block 1\n0x4b8a64\n0x4b8a82"]
    BB2["Block 2\n0x4b8a84\n0x4b8a94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8a30 | 0x4b8a62 | 0 | 2 |
| 1 | 0x4b8a64 | 0x4b8a82 | 1 | 1 |
| 2 | 0x4b8a84 | 0x4b8a94 | 2 | 0 |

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
| call_arg | callee: (ram, 0x63cc30, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8a30["FUN_004b8a30"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b8a30 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_004b8a30 -->|"call"| FUN_0063cc30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b8a4c` | No | No |  |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x4b8a77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b998` | — | — | DATA | No | Yes |
