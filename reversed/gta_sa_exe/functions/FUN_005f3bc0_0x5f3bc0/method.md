# Function: `FUN_005f3bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3bc0` |
| **Signature** | `undefined FUN_005f3bc0(void)` |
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
    BB0["Block 0\n0x5f3bc0\n0x5f3bc9"]
    BB1["Block 1\n0x5f3bd7\n0x5f3bde"]
    BB2["Block 2\n0x5f3bcb\n0x5f3bd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3bc0 | 0x5f3bc9 | 0 | 2 |
| 1 | 0x5f3bd7 | 0x5f3bde | 1 | 0 |
| 2 | 0x5f3bcb | 0x5f3bd2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3bc0["FUN_005f3bc0"]
    FUN_006544f0_caller["FUN_006544f0"]
    FUN_006544f0_caller --> FUN_005f3bc0
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> FUN_005f3bc0
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_005f3bc0
    FUN_00653b40_caller["FUN_00653b40"]
    FUN_00653b40_caller --> FUN_005f3bc0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_005f3bc0
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_005f3bc0
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_005f3bc0 -->|"call"| FUN_005f3ac0_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_005f3bc0 -->|"call"| FUN_005f3ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006544f0` | `—` | `0x6544f0` |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_00653b40` | `—` | `0x653b40` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_00656bb0` | `—` | `0x656bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x5f3bd2` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x5f3bde` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x653b4e` | FUN_00653b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be3de` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be469` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be556` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be61e` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be695` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8f2f` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b90df` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9175` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f85` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657840` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654550` | FUN_006544f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656bc8` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
