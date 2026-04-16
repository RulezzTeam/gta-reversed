# Function: `FUN_00532b4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532b4f` |
| **Signature** | `undefined FUN_00532b4f(void)` |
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
    BB0["Block 0\n0x532b4f\n0x532b4f"]
    BB1["Block 1\n0x532b51\n0x532b60"]
    BB2["Block 2\n0x532b63\n0x532b64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532b4f | 0x532b4f | 0 | 2 |
| 1 | 0x532b51 | 0x532b60 | 1 | 1 |
| 2 | 0x532b63 | 0x532b64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532b4f["FUN_00532b4f"]
    FUN_00401e1a_caller["FUN_00401e1a"]
    FUN_00401e1a_caller --> FUN_00532b4f
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_00532b4f -->|"call"| FUN_00734a40_callee
    FUN_007c51d0_callee["FUN_007c51d0"]
    FUN_00532b4f -->|"call"| FUN_007c51d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e1a` | `—` | `0x401e1a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x532b55` | No | No |  |
| `FUN_007c51d0` | `—` | `0x7c51d0` | `0x532b5b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e21` | FUN_00401e1a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x532b63` | FUN_00532b4f | FUN_00532b4f | — | CONDITIONAL_JUMP | No | Yes |
