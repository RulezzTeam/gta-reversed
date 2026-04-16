# Function: `FUN_0146331c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146331c` |
| **Signature** | `undefined FUN_0146331c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x146331c\n0x1463326"]
    BB1["Block 1\n0x1463332\n0x146338e"]
    BB2["Block 2\n0x1463390\n0x14633ac"]
    BB3["Block 3\n0x14633ae\n0x14633ba"]
    BB4["Block 4\n0x14633b2\n0x14633b2"]
    BB5["Block 5\n0x1463328\n0x146332d"]
    BB6["Block 6\n0x14633b7\n0x14633ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146331c | 0x1463326 | 0 | 2 |
| 1 | 0x1463332 | 0x146338e | 1 | 2 |
| 2 | 0x1463390 | 0x14633ac | 1 | 2 |
| 3 | 0x14633ae | 0x14633ba | 1 | 0 |
| 4 | 0x14633b2 | 0x14633b2 | 2 | 1 |
| 5 | 0x1463328 | 0x146332d | 1 | 1 |
| 6 | 0x14633b7 | 0x14633ba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_8` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146331c["FUN_0146331c"]
    FUN_01460fdc_caller["FUN_01460fdc"]
    FUN_01460fdc_caller --> FUN_0146331c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146331c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146331c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460fdc` | `—` | `0x1460fdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x1463338` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x14633a2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460ff8` | FUN_01460fdc | — | UNCONDITIONAL_CALL | Yes | Yes |
