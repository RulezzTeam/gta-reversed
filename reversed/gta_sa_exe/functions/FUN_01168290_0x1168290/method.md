# Function: `FUN_01168290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168290` |
| **Signature** | `undefined FUN_01168290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1168290\n0x11682be"]
    BB1["Block 1\n0x11682c0\n0x11682cc"]
    BB2["Block 2\n0x11682d2\n0x11682f4"]
    BB3["Block 3\n0x11682fa\n0x1168301"]
    BB4["Block 4\n0x1168307\n0x1168311"]
    BB5["Block 5\n0x1168303\n0x1168305"]
    BB6["Block 6\n0x11682f6\n0x11682f8"]
    BB7["Block 7\n0x11682ce\n0x11682d0"]
    BB8["Block 8\n0x1168316\n0x1168317"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168290 | 0x11682be | 0 | 2 |
| 1 | 0x11682c0 | 0x11682cc | 1 | 2 |
| 2 | 0x11682d2 | 0x11682f4 | 1 | 2 |
| 3 | 0x11682fa | 0x1168301 | 1 | 2 |
| 4 | 0x1168307 | 0x1168311 | 1 | 1 |
| 5 | 0x1168303 | 0x1168305 | 1 | 1 |
| 6 | 0x11682f6 | 0x11682f8 | 1 | 1 |
| 7 | 0x11682ce | 0x11682d0 | 2 | 1 |
| 8 | 0x1168316 | 0x1168317 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1168320, 8) |
| call_arg | callee: (ram, 0x11683c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168290["FUN_01168290"]
    FUN_011685a0_caller["FUN_011685a0"]
    FUN_011685a0_caller --> FUN_01168290
    FUN_01168320_callee["FUN_01168320"]
    FUN_01168290 -->|"call"| FUN_01168320_callee
    FUN_011683c0_callee["FUN_011683c0"]
    FUN_01168290 -->|"call"| FUN_011683c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011685a0` | `—` | `0x11685a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01168320` | `—` | `0x1168320` | `0x11682e2` | No | No |  |
| `FUN_011683c0` | `—` | `0x11683c0` | `0x11682fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116861e` | FUN_011685a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
