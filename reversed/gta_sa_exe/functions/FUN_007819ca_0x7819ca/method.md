# Function: `FUN_007819ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7819ca` |
| **Signature** | `undefined FUN_007819ca(void)` |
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
    BB0["Block 0\n0x7819ca\n0x781a02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7819ca | 0x781a02 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825d74, 8) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x2d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781a10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007819ca["FUN_007819ca"]
    FUN_00781a87_caller["FUN_00781a87"]
    FUN_00781a87_caller --> FUN_007819ca
    FUN_00825d74_callee["FUN_00825d74"]
    FUN_007819ca -->|"call"| FUN_00825d74_callee
    None_callee[""]
    FUN_007819ca -->|"call"| None_callee
    FUN_00781a10_callee["FUN_00781a10"]
    FUN_007819ca -->|"call"| FUN_00781a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781a87` | `—` | `0x781a87` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d74` | `—` | `0x825d74` | `0x7819cf` | No | No |  |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x7819f4` | No | No |  |
| `FUN_00781a10` | `—` | `0x781a10` | `0x781a02` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781b43` | FUN_00781a87 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x848ee2` | — | FUN_007819ca | — | DATA | Yes | Yes |
