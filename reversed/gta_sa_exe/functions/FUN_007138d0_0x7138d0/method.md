# Function: `FUN_007138d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7138d0` |
| **Signature** | `undefined FUN_007138d0(void)` |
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
    BB0["Block 0\n0x7138d0\n0x713946"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7138d0 | 0x713946 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x7131c0, 8) |
| call_arg | callee: (ram, 0x713660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007138d0["FUN_007138d0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_007138d0
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_007138d0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_007138d0 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_007138d0 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007138d0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007138d0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007138d0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007138d0 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_007138d0 -->|"call"| FUN_007316b0_callee
    FUN_007131c0_callee["FUN_007131c0"]
    FUN_007138d0 -->|"call"| FUN_007131c0_callee
    FUN_00713660_callee["FUN_00713660"]
    FUN_007138d0 -->|"call"| FUN_00713660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x7138d0` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x7138da` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x7138e0` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x7138ec` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x7138fd` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x713911` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x713925` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x713932` | No | No |  |
| `FUN_007131c0` | `—` | `0x7131c0` | `0x713941` | No | No |  |
| `FUN_00713660` | `—` | `0x713660` | `0x713946` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba39c` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7316a0` | FUN_007316a0 | FUN_007138d0 | — | UNCONDITIONAL_CALL | No | Yes |
