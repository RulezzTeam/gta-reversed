# Function: `FUN_007a5922`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5922` |
| **Signature** | `undefined FUN_007a5922(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5922\n0x7a592d"]
    BB1["Block 1\n0x7a592f\n0x7a593e"]
    BB2["Block 2\n0x7a5940\n0x7a5946"]
    BB3["Block 3\n0x7a5947\n0x7a5963"]
    BB4["Block 4\n0x7a5983\n0x7a5984"]
    BB5["Block 5\n0x7a5965\n0x7a596e"]
    BB6["Block 6\n0x7a5983\n0x7a5984"]
    BB7["Block 7\n0x7a5970\n0x7a5984"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5922 | 0x7a592d | 0 | 2 |
| 1 | 0x7a592f | 0x7a593e | 1 | 2 |
| 2 | 0x7a5940 | 0x7a5946 | 1 | 0 |
| 3 | 0x7a5947 | 0x7a5963 | 1 | 2 |
| 4 | 0x7a5983 | 0x7a5984 | 1 | 0 |
| 5 | 0x7a5965 | 0x7a596e | 1 | 2 |
| 6 | 0x7a5983 | 0x7a5984 | 1 | 0 |
| 7 | 0x7a5970 | 0x7a5984 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7a55eb, 8) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| call_arg | callee: (ram, 0x7a55eb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a5922["FUN_007a5922"]
    FUN_007a55eb_callee["FUN_007a55eb"]
    FUN_007a5922 -->|"call"| FUN_007a55eb_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a5922 -->|"call"| FUN_007b3be1_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a5922 -->|"call"| FUN_007affb1_callee
    FUN_007a55eb_callee["FUN_007a55eb"]
    FUN_007a5922 -->|"call"| FUN_007a55eb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` | `0x7a5950` | No | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a595c` | No | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a5967` | No | No |  |
| `FUN_007a55eb` | `—` | `0x7a55eb` | `0x7a597e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807a8` | — | — | DATA | No | Yes |
