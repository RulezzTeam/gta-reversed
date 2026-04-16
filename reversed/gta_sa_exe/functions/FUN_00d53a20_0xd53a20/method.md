# Function: `FUN_00d53a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53a20` |
| **Signature** | `undefined FUN_00d53a20(void)` |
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
    BB0["Block 0\n0xd53a20\n0xd53a20"]
    BB1["Block 1\n0xd53adb\n0xd53b8e"]
    BB2["Block 2\n0xd53a26\n0xd53ad9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53a20 | 0xd53a20 | 0 | 2 |
| 1 | 0xd53adb | 0xd53b8e | 1 | 0 |
| 2 | 0xd53a26 | 0xd53ad9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `puStack_10` | local | 8 |
| `puStack_c` | local | 8 |
| `uStack_14` | local | 8 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 4 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd55310, 8) |
| call_arg | callee: (ram, 0xd55360, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xd55310, 8) |
| call_arg | callee: (ram, 0xd55360, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53a20["FUN_00d53a20"]
    FUN_00d52bb0_caller["FUN_00d52bb0"]
    FUN_00d52bb0_caller --> FUN_00d53a20
    FUN_00d55310_callee["FUN_00d55310"]
    FUN_00d53a20 -->|"call"| FUN_00d55310_callee
    FUN_00d55360_callee["FUN_00d55360"]
    FUN_00d53a20 -->|"call"| FUN_00d55360_callee
    FUN_00d55310_callee["FUN_00d55310"]
    FUN_00d53a20 -->|"call"| FUN_00d55310_callee
    FUN_00d55360_callee["FUN_00d55360"]
    FUN_00d53a20 -->|"call"| FUN_00d55360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d52bb0` | `—` | `0xd52bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d55310` | `—` | `0xd55310` | `0xd53a58` | No | No |  |
| `FUN_00d55360` | `—` | `0xd55360` | `0xd53ab0` | No | No |  |
| `FUN_00d55310` | `—` | `0xd55310` | `0xd53b0d` | No | No |  |
| `FUN_00d55360` | `—` | `0xd55360` | `0xd53b65` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd52bf9` | FUN_00d52bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd52c6b` | FUN_00d52bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd53adb` | FUN_00d53a20 | FUN_00d53a20 | — | CONDITIONAL_JUMP | No | Yes |
