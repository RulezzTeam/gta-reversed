# Function: `FUN_00439a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439a80` |
| **Signature** | `undefined FUN_00439a80(void)` |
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
    BB0["Block 0\n0x439a80\n0x439a8b"]
    BB1["Block 1\n0x439ade\n0x439ae9"]
    BB2["Block 2\n0x439a8d\n0x439adb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439a80 | 0x439a8b | 0 | 2 |
| 1 | 0x439ade | 0x439ae9 | 1 | 0 |
| 2 | 0x439a8d | 0x439adb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439a80["FUN_00439a80"]
    FUN_0060d790_caller["FUN_0060d790"]
    FUN_0060d790_caller --> FUN_00439a80
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_00439a80
    FUN_0064c8b0_caller["FUN_0064c8b0"]
    FUN_0064c8b0_caller --> FUN_00439a80
    FUN_006a9ca0_caller["FUN_006a9ca0"]
    FUN_006a9ca0_caller --> FUN_00439a80
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_00439a80
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_00439a80
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00439a80
    FUN_006485f0_caller["FUN_006485f0"]
    FUN_006485f0_caller --> FUN_00439a80
    FUN_005e52e0_caller["FUN_005e52e0"]
    FUN_005e52e0_caller --> FUN_00439a80
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_00439a80
    FUN_006f20e0_caller["FUN_006f20e0"]
    FUN_006f20e0_caller --> FUN_00439a80
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_00439a80
    FUN_006bcfc0_caller["FUN_006bcfc0"]
    FUN_006bcfc0_caller --> FUN_00439a80
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_00439a80
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_00439a80
    FUN_006f7190_caller["FUN_006f7190"]
    FUN_006f7190_caller --> FUN_00439a80
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_00439a80 -->|"call"| FUN_0059b120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d790` | `—` | `0x60d790` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_0064c8b0` | `—` | `0x64c8b0` |
| `FUN_006a9ca0` | `—` | `0x6a9ca0` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006485f0` | `—` | `0x6485f0` |
| `FUN_005e52e0` | `—` | `0x5e52e0` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_006f20e0` | `—` | `0x6f20e0` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_006bcfc0` | `—` | `0x6bcfc0` |
| `FUN_004567e0` | `—` | `0x4567e0` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_006f7190` | `—` | `0x6f7190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b120` | `—` | `0x59b120` | `0x439ab1` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4568e6` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a0a` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65278c` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a621` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a3fa` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603413` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d808` | FUN_0060d790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9cf5` | FUN_006a9ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd015` | FUN_006bcfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2135` | FUN_006f20e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3b51` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f71e5` | FUN_006f7190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5314` | FUN_005e52e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c8e0` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681630` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b95c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46982f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467701` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470e00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a371a` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648602` | FUN_006485f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
