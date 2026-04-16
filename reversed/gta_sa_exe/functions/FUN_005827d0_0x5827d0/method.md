# Function: `FUN_005827d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5827d0` |
| **Signature** | `undefined FUN_005827d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5827d0\n0x5827ef"]
    BB1["Block 1\n0x5827f4\n0x58280a"]
    BB2["Block 2\n0x58280c\n0x58280e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5827d0 | 0x5827ef | 0 | 1 |
| 1 | 0x5827f4 | 0x58280a | 2 | 2 |
| 2 | 0x58280c | 0x58280e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `ppuVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x727270, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005827d0["FUN_005827d0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_005827d0
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005827d0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005827d0 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005827d0 -->|"call"| FUN_007319c0_callee
    FUN_00727270_callee["FUN_00727270"]
    FUN_005827d0 -->|"call"| FUN_00727270_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005827d0 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5827d2` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5827dc` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5827e2` | No | No |  |
| `FUN_00727270` | `—` | `0x727270` | `0x5827f9` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x58280e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba2ca` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
