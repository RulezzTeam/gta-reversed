# Function: `FUN_005b4b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4b40` |
| **Signature** | `undefined FUN_005b4b40(void)` |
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
    BB0["Block 0\n0x5b4b40\n0x5b4ba7"]
    BB1["Block 1\n0x5b4bf2\n0x5b4c70"]
    BB2["Block 2\n0x5b4ba9\n0x5b4bf1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4b40 | 0x5b4ba7 | 0 | 2 |
| 1 | 0x5b4bf2 | 0x5b4c70 | 1 | 0 |
| 2 | 0x5b4ba9 | 0x5b4bf1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 5 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uStack_3c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x72dc10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x72df70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4b40["FUN_005b4b40"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b4b40
    _sscanf_callee["_sscanf"]
    FUN_005b4b40 -->|"call"| _sscanf_callee
    FUN_0072dc10_callee["FUN_0072dc10"]
    FUN_005b4b40 -->|"call"| FUN_0072dc10_callee
    _sscanf_callee["_sscanf"]
    FUN_005b4b40 -->|"call"| _sscanf_callee
    FUN_0072df70_callee["FUN_0072df70"]
    FUN_005b4b40 -->|"call"| FUN_0072df70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4b9c` | No | No |  |
| `FUN_0072dc10` | `—` | `0x72dc10` | `0x5b4be5` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4c2f` | No | No |  |
| `FUN_0072df70` | `—` | `0x72df70` | `0x5b4c64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8957` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
