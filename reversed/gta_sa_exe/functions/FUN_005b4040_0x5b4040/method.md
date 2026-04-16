# Function: `FUN_005b4040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4040` |
| **Signature** | `undefined FUN_005b4040(void)` |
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
    BB0["Block 0\n0x5b4040\n0x5b406f"]
    BB1["Block 1\n0x5b4078\n0x5b40b7"]
    BB2["Block 2\n0x5b4071\n0x5b4077"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4040 | 0x5b406f | 0 | 2 |
| 1 | 0x5b4078 | 0x5b40b7 | 1 | 0 |
| 2 | 0x5b4071 | 0x5b4077 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_34` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c6740, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4040["FUN_005b4040"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b4040
    _sscanf_callee["_sscanf"]
    FUN_005b4040 -->|"call"| _sscanf_callee
    FUN_004c6740_callee["FUN_004c6740"]
    FUN_005b4040 -->|"call"| FUN_004c6740_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b4040 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b4040 -->|"call"| FUN_004c4b40_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b4040 -->|"call"| FUN_004c4bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4064` | No | No |  |
| `FUN_004c6740` | `—` | `0x4c6740` | `0x5b407e` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b408a` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b409c` | No | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b40aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b863c` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
