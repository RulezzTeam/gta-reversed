# Function: `FUN_00684290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684290` |
| **Signature** | `undefined FUN_00684290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684290\n0x6842e9"]
    BB1["Block 1\n0x6842eb\n0x6842eb"]
    BB2["Block 2\n0x6842ef\n0x6842fd"]
    BB3["Block 3\n0x684300\n0x684308"]
    BB4["Block 4\n0x68430a\n0x68430e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684290 | 0x6842e9 | 0 | 2 |
| 1 | 0x6842eb | 0x6842eb | 1 | 1 |
| 2 | 0x6842ef | 0x6842fd | 2 | 1 |
| 3 | 0x684300 | 0x684308 | 2 | 2 |
| 4 | 0x68430a | 0x68430e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_7 | undefined1 |
| parameter | param_6 | char |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681e70, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00684290["FUN_00684290"]
    FUN_00684e30_caller["FUN_00684e30"]
    FUN_00684e30_caller --> FUN_00684290
    FUN_004b98e0_caller["FUN_004b98e0"]
    FUN_004b98e0_caller --> FUN_00684290
    FUN_00681e70_callee["FUN_00681e70"]
    FUN_00684290 -->|"call"| FUN_00681e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00684e30` | `—` | `0x684e30` |
| `FUN_004b98e0` | `—` | `0x4b98e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681e70` | `—` | `0x681e70` | `0x6842ca` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b99a0` | FUN_004b98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ea1` | FUN_00684e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495036` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
