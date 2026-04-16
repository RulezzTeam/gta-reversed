# Function: `FUN_006fd500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd500` |
| **Signature** | `undefined FUN_006fd500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd500\n0x6fd5a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd500 | 0x6fd5a0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fd500["FUN_006fd500"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_006fd500
    FUN_00731850_callee["FUN_00731850"]
    FUN_006fd500 -->|"call"| FUN_00731850_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_006fd500 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_006fd500 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006fd500 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006fd500 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006fd500 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_006fd500 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_006fd500 -->|"call"| FUN_007316b0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_006fd500 -->|"call"| FUN_007fb2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x6fd507` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x6fd50e` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x6fd514` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6fd520` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6fd53a` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6fd552` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6fd56a` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x6fd57b` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x6fd58c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3ef5c` | `0xc3ef5c` | .data | 111 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba236` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
