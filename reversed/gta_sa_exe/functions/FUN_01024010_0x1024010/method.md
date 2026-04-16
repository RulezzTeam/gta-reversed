# Function: `FUN_01024010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024010` |
| **Signature** | `undefined FUN_01024010(void)` |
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
    BB0["Block 0\n0x1024010\n0x1024032"]
    BB1["Block 1\n0x102403b\n0x102403b"]
    BB2["Block 2\n0x1024034\n0x1024039"]
    BB3["Block 3\n0x1024040\n0x1024043"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024010 | 0x1024032 | 0 | 2 |
| 1 | 0x102403b | 0x102403b | 1 | 1 |
| 2 | 0x1024034 | 0x1024039 | 1 | 1 |
| 3 | 0x1024040 | 0x1024043 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212a0, 8) |
| call_arg | callee: (ram, 0x1023060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01024010["FUN_01024010"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_01024010
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_01024010 -->|"call"| FUN_010212a0_callee
    FUN_01023060_callee["FUN_01023060"]
    FUN_01024010 -->|"call"| FUN_01023060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x1024018` | No | No |  |
| `FUN_01023060` | `—` | `0x1023060` | `0x1024023` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10222cb` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
