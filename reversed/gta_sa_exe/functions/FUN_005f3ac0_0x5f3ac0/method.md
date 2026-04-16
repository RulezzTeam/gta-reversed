# Function: `FUN_005f3ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3ac0` |
| **Signature** | `undefined FUN_005f3ac0(void)` |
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
    BB0["Block 0\n0x5f3ac0\n0x5f3b32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3ac0 | 0x5f3b32 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1600, 8) |
| call_arg | callee: (ram, 0x5f1750, 8) |
| call_arg | callee: (ram, 0x5f1450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3ac0["FUN_005f3ac0"]
    FUN_00624b50_caller["FUN_00624b50"]
    FUN_00624b50_caller --> FUN_005f3ac0
    FUN_006544f0_caller["FUN_006544f0"]
    FUN_006544f0_caller --> FUN_005f3ac0
    FUN_00645910_caller["FUN_00645910"]
    FUN_00645910_caller --> FUN_005f3ac0
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_005f3ac0
    FUN_005f3bc0_caller["FUN_005f3bc0"]
    FUN_005f3bc0_caller --> FUN_005f3ac0
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_005f3ac0
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3ac0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1600_callee["FUN_005f1600"]
    FUN_005f3ac0 -->|"call"| FUN_005f1600_callee
    FUN_005f1750_callee["FUN_005f1750"]
    FUN_005f3ac0 -->|"call"| FUN_005f1750_callee
    FUN_005f1450_callee["FUN_005f1450"]
    FUN_005f3ac0 -->|"call"| FUN_005f1450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624b50` | `—` | `0x624b50` |
| `FUN_006544f0` | `—` | `0x6544f0` |
| `FUN_00645910` | `—` | `0x645910` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` |
| `FUN_00656bb0` | `—` | `0x656bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3ae6` | No | Yes | FUN_00403aa0 |
| `FUN_005f1600` | `—` | `0x5f1600` | `0x5f3af6` | No | No |  |
| `FUN_005f1750` | `—` | `0x5f1750` | `0x5f3b0f` | No | No |  |
| `FUN_005f1450` | `—` | `0x5f1450` | `0x5f3b22` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3bd2` | FUN_005f3bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3bde` | FUN_005f3bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f91` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae592` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae5a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624d29` | FUN_00624b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645962` | FUN_00645910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645973` | FUN_00645910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654681` | FUN_006544f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656bd7` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
