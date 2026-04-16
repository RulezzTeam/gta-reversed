# Function: `FUN_005b4d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4d70` |
| **Signature** | `undefined FUN_005b4d70(void)` |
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
    BB0["Block 0\n0x5b4d70\n0x5b4db6"]
    BB1["Block 1\n0x5b4df7\n0x5b4e59"]
    BB2["Block 2\n0x5b4db8\n0x5b4df6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4d70 | 0x5b4db6 | 0 | 2 |
| 1 | 0x5b4df7 | 0x5b4e59 | 1 | 0 |
| 2 | 0x5b4db8 | 0x5b4df6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_34` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x508240, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x5081c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4d70["FUN_005b4d70"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b4d70
    _sscanf_callee["_sscanf"]
    FUN_005b4d70 -->|"call"| _sscanf_callee
    FUN_00508240_callee["FUN_00508240"]
    FUN_005b4d70 -->|"call"| FUN_00508240_callee
    _sscanf_callee["_sscanf"]
    FUN_005b4d70 -->|"call"| _sscanf_callee
    FUN_005081c0_callee["FUN_005081c0"]
    FUN_005b4d70 -->|"call"| FUN_005081c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4dab` | No | No |  |
| `FUN_00508240` | `—` | `0x508240` | `0x5b4dea` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4e20` | No | No |  |
| `FUN_005081c0` | `—` | `0x5081c0` | `0x5b4e4d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8975` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
