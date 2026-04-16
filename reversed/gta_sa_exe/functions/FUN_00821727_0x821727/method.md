# Function: `FUN_00821727`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821727` |
| **Signature** | `undefined FUN_00821727(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x821727\n0x821732"]
    BB1["Block 1\n0x82173f\n0x821741"]
    BB2["Block 2\n0x821734\n0x82173a"]
    BB3["Block 3\n0x821745\n0x821747"]
    BB4["Block 4\n0x82173c\n0x82173c"]
    BB5["Block 5\n0x821743\n0x821744"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821727 | 0x821732 | 0 | 1 |
| 1 | 0x82173f | 0x821741 | 2 | 2 |
| 2 | 0x821734 | 0x82173a | 1 | 2 |
| 3 | 0x821745 | 0x821747 | 1 | 0 |
| 4 | 0x82173c | 0x82173c | 1 | 1 |
| 5 | 0x821743 | 0x821744 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00821727["FUN_00821727"]
    FUN_008273fb_caller["FUN_008273fb"]
    FUN_008273fb_caller --> FUN_00821727
    __getptd_callee["__getptd"]
    FUN_00821727 -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008273fb` | `—` | `0x8273fb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x821727` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827446` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_00821727 | — | UNCONDITIONAL_CALL | No | Yes |
