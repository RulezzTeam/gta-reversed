# Function: `FUN_0045c750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c750` |
| **Signature** | `undefined FUN_0045c750(void)` |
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
    BB0["Block 0\n0x45c750\n0x45c79f"]
    BB1["Block 1\n0x45c7a4\n0x45c7af"]
    BB2["Block 2\n0x45c7b1\n0x45c7cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c750 | 0x45c79f | 0 | 1 |
| 1 | 0x45c7a4 | 0x45c7af | 2 | 2 |
| 2 | 0x45c7b1 | 0x45c7cc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x1000005a, 4) |
| global_write | addr: (unique, 0x1000005e, 4) |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x10000072, 4) |
| global_write | addr: (unique, 0x10000076, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000007e, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000082, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045c750["FUN_0045c750"]
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_0045c750
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045c750 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045c750 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045e300` | `—` | `0x45e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45c7b4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45c7c0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e79d` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
