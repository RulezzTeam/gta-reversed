# Function: `FUN_0061abe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61abe0` |
| **Signature** | `undefined FUN_0061abe0(void)` |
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
    BB0["Block 0\n0x61abe0\n0x61ac1f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61abe0 | 0x61ac1f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40685a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061abe0["FUN_0061abe0"]
    FUN_01566240_caller["FUN_01566240"]
    FUN_01566240_caller --> FUN_0061abe0
    FUN_01564820_caller["FUN_01564820"]
    FUN_01564820_caller --> FUN_0061abe0
    FUN_00638296_caller["FUN_00638296"]
    FUN_00638296_caller --> FUN_0061abe0
    FUN_005f65a0_caller["FUN_005f65a0"]
    FUN_005f65a0_caller --> FUN_0061abe0
    FUN_005f65e0_caller["FUN_005f65e0"]
    FUN_005f65e0_caller --> FUN_0061abe0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0061abe0
    FUN_005f8180_caller["FUN_005f8180"]
    FUN_005f8180_caller --> FUN_0061abe0
    FUN_0065a110_caller["FUN_0065a110"]
    FUN_0065a110_caller --> FUN_0061abe0
    FUN_0048e9c0_caller["FUN_0048e9c0"]
    FUN_0048e9c0_caller --> FUN_0061abe0
    FUN_0048e0f0_caller["FUN_0048e0f0"]
    FUN_0048e0f0_caller --> FUN_0061abe0
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_0061abe0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061abe0 -->|"call"| FUN_0061a390_callee
    FUN_0040685a_callee["FUN_0040685a"]
    FUN_0061abe0 -->|"call"| FUN_0040685a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01566240` | `—` | `0x1566240` |
| `FUN_01564820` | `—` | `0x1564820` |
| `FUN_00638296` | `—` | `0x638296` |
| `FUN_005f65a0` | `—` | `0x5f65a0` |
| `FUN_005f65e0` | `—` | `0x5f65e0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_005f8180` | `—` | `0x5f8180` |
| `FUN_0065a110` | `—` | `0x65a110` |
| `FUN_0048e9c0` | `—` | `0x48e9c0` |
| `FUN_0048e0f0` | `—` | `0x48e0f0` |
| `FUN_00682630` | `—` | `0x682630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61abe3` | No | No |  |
| `FUN_0040685a` | `—` | `0x40685a` | `0x61ac1f` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566265` | FUN_01566240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e142` | FUN_0048e0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ea15` | FUN_0048e9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6632` | FUN_005f65e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f83f8` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564842` | FUN_01564820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6383ee` | FUN_00638296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a1f3` | FUN_0065a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682a1d` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682b69` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f65c2` | FUN_005f65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bfcb` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
