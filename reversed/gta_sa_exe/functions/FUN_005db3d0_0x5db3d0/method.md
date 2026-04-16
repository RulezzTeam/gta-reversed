# Function: `FUN_005db3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db3d0` |
| **Signature** | `undefined FUN_005db3d0(void)` |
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
    BB0["Block 0\n0x5db3d0\n0x5db3de"]
    BB1["Block 1\n0x5db3e0\n0x5db3eb"]
    BB2["Block 2\n0x5db3f0\n0x5db401"]
    BB3["Block 3\n0x5db403\n0x5db414"]
    BB4["Block 4\n0x5db416\n0x5db441"]
    BB5["Block 5\n0x5db442\n0x5db46f"]
    BB6["Block 6\n0x5db470\n0x5db4d9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db3d0 | 0x5db3de | 0 | 2 |
| 1 | 0x5db3e0 | 0x5db3eb | 1 | 1 |
| 2 | 0x5db3f0 | 0x5db401 | 2 | 2 |
| 3 | 0x5db403 | 0x5db414 | 1 | 2 |
| 4 | 0x5db416 | 0x5db441 | 1 | 0 |
| 5 | 0x5db442 | 0x5db46f | 1 | 0 |
| 6 | 0x5db470 | 0x5db4d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x69, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005db3d0["FUN_005db3d0"]
    FUN_005dcf30_caller["FUN_005dcf30"]
    FUN_005dcf30_caller --> FUN_005db3d0
    FUN_005dcfa0_caller["FUN_005dcfa0"]
    FUN_005dcfa0_caller --> FUN_005db3d0
    _rand_callee["_rand"]
    FUN_005db3d0 -->|"call"| _rand_callee
    None_callee[""]
    FUN_005db3d0 -->|"call"| None_callee
    None_callee[""]
    FUN_005db3d0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcf30` | `—` | `0x5dcf30` |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5db3e6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5db438` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5db466` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcf58` | FUN_005dcf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcfc9` | FUN_005dcfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
