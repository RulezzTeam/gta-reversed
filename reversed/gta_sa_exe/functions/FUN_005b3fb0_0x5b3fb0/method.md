# Function: `FUN_005b3fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3fb0` |
| **Signature** | `undefined FUN_005b3fb0(void)` |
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
    BB0["Block 0\n0x5b3fb0\n0x5b4032"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3fb0 | 0x5b4032 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_48` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_4c` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c6710, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3fb0["FUN_005b3fb0"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b3fb0
    _sscanf_callee["_sscanf"]
    FUN_005b3fb0 -->|"call"| _sscanf_callee
    FUN_004c6710_callee["FUN_004c6710"]
    FUN_005b3fb0 -->|"call"| FUN_004c6710_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b3fb0 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b3fb0 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_005b3fb0 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b3fb0 -->|"call"| FUN_004c4bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3fdc` | No | No |  |
| `FUN_004c6710` | `—` | `0x4c6710` | `0x5b3fe6` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b3ff2` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b400b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b4019` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b4025` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8634` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
