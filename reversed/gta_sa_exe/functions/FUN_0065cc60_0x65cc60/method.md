# Function: `FUN_0065cc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65cc60` |
| **Signature** | `undefined FUN_0065cc60(void)` |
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
    BB0["Block 0\n0x65cc60\n0x65ccd7"]
    BB1["Block 1\n0x65ccd9\n0x65ccda"]
    BB2["Block 2\n0x65ccdf\n0x65ccf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65cc60 | 0x65ccd7 | 0 | 2 |
| 1 | 0x65ccd9 | 0x65ccda | 1 | 1 |
| 2 | 0x65ccdf | 0x65ccf0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065cc60["FUN_0065cc60"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_0065cc60
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_0065cc60
    FUN_0065d030_caller["FUN_0065d030"]
    FUN_0065d030_caller --> FUN_0065cc60
    FUN_004c2078_caller["FUN_004c2078"]
    FUN_004c2078_caller --> FUN_0065cc60
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_0065cc60 -->|"call"| FUN_0065c430_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065cc60 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_0065d030` | `—` | `0x65d030` |
| `FUN_004c2078` | `—` | `0x4c2078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065c430` | `—` | `0x65c430` | `0x65cc9a` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65ccda` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfcc8` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd80` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfeb3` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c008e` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2cae` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d55` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c20a8` | FUN_004c2078 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d08b` | FUN_0065d030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e8ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
