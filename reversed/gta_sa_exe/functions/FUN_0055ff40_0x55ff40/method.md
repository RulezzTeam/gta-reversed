# Function: `FUN_0055ff40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ff40` |
| **Signature** | `undefined FUN_0055ff40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x55ff40\n0x55ff6e"]
    BB1["Block 1\n0x55ff73\n0x55ff73"]
    BB2["Block 2\n0x55ff73\n0x55ff73"]
    BB3["Block 3\n0x55ff75\n0x55ffcb"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ff40 | 0x55ff6e | 0 | 1 |
| 1 | 0x55ff73 | 0x55ff73 | 2 | 2 |
| 2 | 0x55ff73 | 0x55ff73 | 1 | 1 |
| 3 | 0x55ff75 | 0x55ffcb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined2 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000096, 4) |
| global_write | addr: (unique, 0x1000009a, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055ff40["FUN_0055ff40"]
    FUN_005b81d0_caller["FUN_005b81d0"]
    FUN_005b81d0_caller --> FUN_0055ff40
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055ff40 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b81d0` | `—` | `0x5b81d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ffb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b82aa` | FUN_005b81d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
