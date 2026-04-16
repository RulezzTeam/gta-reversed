# Function: `FUN_004113d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4113d0` |
| **Signature** | `undefined FUN_004113d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4113d0\n0x4113d7"]
    BB1["Block 1\n0x4113de\n0x4113de"]
    BB2["Block 2\n0x4113d9\n0x4113d9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4113d0 | 0x4113d7 | 0 | 2 |
| 1 | 0x4113de | 0x4113de | 1 | 0 |
| 2 | 0x4113d9 | 0x4113d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b2ac0, 8) |
| call_arg | callee: (ram, 0x5b2cc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x410e60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004113d0["FUN_004113d0"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_004113d0
    thunk_FUN_0040220f_callee["thunk_FUN_0040220f"]
    FUN_004113d0 -->|"call"| thunk_FUN_0040220f_callee
    FUN_005b2cc0_callee["FUN_005b2cc0"]
    FUN_004113d0 -->|"call"| FUN_005b2cc0_callee
    FUN_00410e60_callee["FUN_00410e60"]
    FUN_004113d0 -->|"call"| FUN_00410e60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `—` | `0x5b2ac0` | `0x4113d0` | No | Yes | FUN_0040220f |
| `FUN_005b2cc0` | `—` | `0x5b2cc0` | `0x4113d9` | No | No |  |
| `FUN_00410e60` | `—` | `0x410e60` | `0x4113de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9294` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5b2ac0` | thunk_FUN_0040220f | FUN_004113d0 | — | UNCONDITIONAL_CALL | No | Yes |
