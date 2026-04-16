# Function: `FUN_010236d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10236d0` |
| **Signature** | `undefined FUN_010236d0(void)` |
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
    BB0["Block 0\n0x10236d0\n0x10236f2"]
    BB1["Block 1\n0x10236fb\n0x10236fb"]
    BB2["Block 2\n0x10236f4\n0x10236f9"]
    BB3["Block 3\n0x1023700\n0x1023703"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10236d0 | 0x10236f2 | 0 | 2 |
| 1 | 0x10236fb | 0x10236fb | 1 | 1 |
| 2 | 0x10236f4 | 0x10236f9 | 1 | 1 |
| 3 | 0x1023700 | 0x1023703 | 2 | 0 |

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
    FUN_010236d0["FUN_010236d0"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_010236d0
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_010236d0 -->|"call"| FUN_010212a0_callee
    FUN_01023060_callee["FUN_01023060"]
    FUN_010236d0 -->|"call"| FUN_01023060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x10236d8` | No | No |  |
| `FUN_01023060` | `—` | `0x1023060` | `0x10236e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10221ac` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
