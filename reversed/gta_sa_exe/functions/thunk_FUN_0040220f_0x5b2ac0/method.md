# Function: `thunk_FUN_0040220f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2ac0` |
| **Signature** | `undefined thunk_FUN_0040220f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040220f` @ `0x40220f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2ac1\n0x5b2ac1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2ac1 | 0x5b2ac1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40220f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040220f["thunk_FUN_0040220f"]
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> thunk_FUN_0040220f
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> thunk_FUN_0040220f
    FUN_00410ec0_caller["FUN_00410ec0"]
    FUN_00410ec0_caller --> thunk_FUN_0040220f
    FUN_004113d0_caller["FUN_004113d0"]
    FUN_004113d0_caller --> thunk_FUN_0040220f
    FUN_00405780_caller["FUN_00405780"]
    FUN_00405780_caller --> thunk_FUN_0040220f
    FUN_0040220f_callee["FUN_0040220f"]
    thunk_FUN_0040220f -->|"call"| FUN_0040220f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b51e0` | `—` | `0x5b51e0` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_00410ec0` | `—` | `0x410ec0` |
| `FUN_004113d0` | `—` | `0x4113d0` |
| `FUN_00405780` | `—` | `0x405780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040220f` | `—` | `0x40220f` | `0x5b2ac1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4057ce` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ef6` | FUN_00410ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4113d0` | FUN_004113d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f8e` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5227` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
