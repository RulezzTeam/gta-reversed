# Function: `FUN_00742ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742ab0` |
| **Signature** | `undefined FUN_00742ab0(void)` |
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
    BB0["Block 0\n0x742ab0\n0x742adf"]
    BB1["Block 1\n0x742ae1\n0x742b17"]
    BB2["Block 2\n0x742b19\n0x742b73"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742ab0 | 0x742adf | 0 | 1 |
| 1 | 0x742ae1 | 0x742b17 | 2 | 2 |
| 2 | 0x742b19 | 0x742b73 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |
| `puVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000bb, 4) |
| global_write | addr: (unique, 0x100000bf, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000db, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00742ab0["FUN_00742ab0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00742ab0
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_00742ab0
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_00742ab0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00742ab0 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_00742ab0 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00742ab0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00742ab0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00742ab0 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_00742ab0 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053c680` | `—` | `0x53c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x742b19` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x742b23` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x742b29` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x742b38` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x742b4c` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x742b60` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x742b73` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6e5` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba31b` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
