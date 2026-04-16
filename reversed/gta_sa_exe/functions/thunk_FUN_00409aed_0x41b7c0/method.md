# Function: `thunk_FUN_00409aed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b7c0` |
| **Signature** | `undefined thunk_FUN_00409aed(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409aed` @ `0x409aed` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b7c1\n0x41b7c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b7c1 | 0x41b7c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409aed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409aed["thunk_FUN_00409aed"]
    FUN_00645910_caller["FUN_00645910"]
    FUN_00645910_caller --> thunk_FUN_00409aed
    FUN_00655020_caller["FUN_00655020"]
    FUN_00655020_caller --> thunk_FUN_00409aed
    FUN_00654840_caller["FUN_00654840"]
    FUN_00654840_caller --> thunk_FUN_00409aed
    FUN_00694e20_caller["FUN_00694e20"]
    FUN_00694e20_caller --> thunk_FUN_00409aed
    FUN_006541b7_caller["FUN_006541b7"]
    FUN_006541b7_caller --> thunk_FUN_00409aed
    FUN_00654740_caller["FUN_00654740"]
    FUN_00654740_caller --> thunk_FUN_00409aed
    FUN_006433e0_caller["FUN_006433e0"]
    FUN_006433e0_caller --> thunk_FUN_00409aed
    FUN_00671517_caller["FUN_00671517"]
    FUN_00671517_caller --> thunk_FUN_00409aed
    FUN_0066ea37_caller["FUN_0066ea37"]
    FUN_0066ea37_caller --> thunk_FUN_00409aed
    FUN_00409aed_callee["FUN_00409aed"]
    thunk_FUN_00409aed -->|"call"| FUN_00409aed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645910` | `—` | `0x645910` |
| `FUN_00655020` | `—` | `0x655020` |
| `FUN_00654840` | `—` | `0x654840` |
| `FUN_00694e20` | `—` | `0x694e20` |
| `FUN_006541b7` | `—` | `0x6541b7` |
| `FUN_00654740` | `—` | `0x654740` |
| `FUN_006433e0` | `—` | `0x6433e0` |
| `FUN_00671517` | `—` | `0x671517` |
| `FUN_0066ea37` | `—` | `0x66ea37` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409aed` | `—` | `0x409aed` | `0x41b7c1` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65424b` | FUN_006541b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671594` | FUN_00671517 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655091` | FUN_00655020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6547df` | FUN_00654740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6547f6` | FUN_00654740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6548ef` | FUN_00654840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65490a` | FUN_00654840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66eaee` | FUN_0066ea37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64341a` | FUN_006433e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694e86` | FUN_00694e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645922` | FUN_00645910 | — | UNCONDITIONAL_CALL | Yes | Yes |
