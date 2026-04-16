# Function: `FUN_007587d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7587d0` |
| **Signature** | `undefined FUN_007587d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7587d0\n0x7587eb"]
    BB1["Block 1\n0x7587f0\n0x758815"]
    BB2["Block 2\n0x75881a\n0x758846"]
    BB3["Block 3\n0x758817\n0x758819"]
    BB4["Block 4\n0x7587ed\n0x7587ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7587d0 | 0x7587eb | 0 | 2 |
| 1 | 0x7587f0 | 0x758815 | 1 | 2 |
| 2 | 0x75881a | 0x758846 | 1 | 0 |
| 3 | 0x758817 | 0x758819 | 1 | 0 |
| 4 | 0x7587ed | 0x7587ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74cd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x761c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007587d0["FUN_007587d0"]
    FUN_0074ea40_caller["FUN_0074ea40"]
    FUN_0074ea40_caller --> FUN_007587d0
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_007587d0 -->|"call"| FUN_007f2bb0_callee
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_007587d0 -->|"call"| FUN_0074cd70_callee
    FUN_00761c90_callee["FUN_00761c90"]
    FUN_007587d0 -->|"call"| FUN_00761c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074ea40` | `—` | `0x74ea40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x7587e1` | No | No |  |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x758806` | No | No |  |
| `FUN_00761c90` | `—` | `0x761c90` | `0x758830` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ea4a` | FUN_0074ea40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7588a0` | — | FUN_007587d0 | — | DATA | Yes | Yes |
