# Function: `FUN_005b24a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b24a0` |
| **Signature** | `undefined FUN_005b24a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b24a0\n0x5b24ad"]
    BB1["Block 1\n0x5b24b0\n0x5b24b4"]
    BB2["Block 2\n0x5b24c5\n0x5b24c9"]
    BB3["Block 3\n0x5b24cb\n0x5b24cd"]
    BB4["Block 4\n0x5b24b6\n0x5b24b7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b24a0 | 0x5b24ad | 0 | 1 |
| 1 | 0x5b24b0 | 0x5b24b4 | 2 | 2 |
| 2 | 0x5b24c5 | 0x5b24c9 | 1 | 2 |
| 3 | 0x5b24cb | 0x5b24cd | 1 | 0 |
| 4 | 0x5b24b6 | 0x5b24b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b24a0["FUN_005b24a0"]
    FUN_005b24d0_caller["FUN_005b24d0"]
    FUN_005b24d0_caller --> FUN_005b24a0
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_005b24a0
    _free_callee["_free"]
    FUN_005b24a0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_005afd60` | `—` | `0x5afd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5b24b7` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5aff02` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b24d6` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
