# Function: `FUN_00569750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569750` |
| **Signature** | `undefined FUN_00569750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x569750\n0x56979b"]
    BB1["Block 1\n0x5697df\n0x5697e1"]
    BB2["Block 2\n0x5697e3\n0x5697e3"]
    BB3["Block 3\n0x5697e6\n0x5697ed"]
    BB4["Block 4\n0x56979d\n0x56979f"]
    BB5["Block 5\n0x5697d2\n0x5697de"]
    BB6["Block 6\n0x5697a1\n0x5697d1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569750 | 0x56979b | 0 | 2 |
| 1 | 0x5697df | 0x5697e1 | 1 | 2 |
| 2 | 0x5697e3 | 0x5697e3 | 1 | 1 |
| 3 | 0x5697e6 | 0x5697ed | 2 | 0 |
| 4 | 0x56979d | 0x56979f | 1 | 2 |
| 5 | 0x5697d2 | 0x5697de | 1 | 0 |
| 6 | 0x5697a1 | 0x5697d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_24` | local | 2 |
| `fStack_30` | local | 3 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00569750["FUN_00569750"]
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_00569750
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00569750 -->|"call"| FUN_005674e0_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00569750 -->|"call"| FID_conflict__wprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x56978d` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5697c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e7d9` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ea53` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ee2f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f695` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f8e4` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
