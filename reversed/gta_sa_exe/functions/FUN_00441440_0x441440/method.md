# Function: `FUN_00441440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441440` |
| **Signature** | `undefined FUN_00441440(void)` |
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
    BB0["Block 0\n0x441440\n0x4414b3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441440 | 0x4414b3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561aa0, 8) |
| call_arg | callee: (ram, 0x5616e0, 8) |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| call_arg | callee: (ram, 0x40e4e0, 8) |
| call_arg | callee: (ram, 0x409210, 8) |
| call_arg | callee: (ram, 0x407ac0, 8) |
| call_arg | callee: (ram, 0x53c810, 8) |
| call_arg | callee: (ram, 0x40ed80, 8) |
| call_arg | callee: (ram, 0x555cb0, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00441440["FUN_00441440"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00441440
    FUN_00561aa0_callee["FUN_00561aa0"]
    FUN_00441440 -->|"call"| FUN_00561aa0_callee
    FUN_005616e0_callee["FUN_005616e0"]
    FUN_00441440 -->|"call"| FUN_005616e0_callee
    FUN_007ee2a0_callee["FUN_007ee2a0"]
    FUN_00441440 -->|"call"| FUN_007ee2a0_callee
    FUN_0040e4e0_callee["FUN_0040e4e0"]
    FUN_00441440 -->|"call"| FUN_0040e4e0_callee
    FUN_00409210_callee["FUN_00409210"]
    FUN_00441440 -->|"call"| FUN_00409210_callee
    FUN_00407ac0_callee["FUN_00407ac0"]
    FUN_00441440 -->|"call"| FUN_00407ac0_callee
    FUN_0053c810_callee["FUN_0053c810"]
    FUN_00441440 -->|"call"| FUN_0053c810_callee
    FUN_0040ed80_callee["FUN_0040ed80"]
    FUN_00441440 -->|"call"| FUN_0040ed80_callee
    FUN_00555cb0_callee["FUN_00555cb0"]
    FUN_00441440 -->|"call"| FUN_00555cb0_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_00441440 -->|"call"| FUN_0040eb70_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_00441440 -->|"call"| FUN_00561b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x441442` | No | No |  |
| `FUN_005616e0` | `—` | `0x5616e0` | `0x441462` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x441477` | No | No |  |
| `FUN_0040e4e0` | `—` | `0x40e4e0` | `0x44147c` | No | No |  |
| `FUN_00409210` | `—` | `0x409210` | `0x441482` | No | No |  |
| `FUN_00407ac0` | `—` | `0x407ac0` | `0x441487` | No | No |  |
| `FUN_0053c810` | `—` | `0x53c810` | `0x44148e` | No | No |  |
| `FUN_0040ed80` | `—` | `0x40ed80` | `0x441494` | No | No |  |
| `FUN_00555cb0` | `—` | `0x555cb0` | `0x4414a1` | No | No |  |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x4414a7` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x4414b3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x443050` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4433e7` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443685` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
