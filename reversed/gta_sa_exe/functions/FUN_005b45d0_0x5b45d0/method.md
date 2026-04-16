# Function: `FUN_005b45d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b45d0` |
| **Signature** | `undefined FUN_005b45d0(void)` |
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
    BB0["Block 0\n0x5b45d0\n0x5b463e"]
    BB1["Block 1\n0x5b4644\n0x5b472f"]
    BB2["Block 2\n0x5b4732\n0x5b4738"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b45d0 | 0x5b463e | 0 | 2 |
| 1 | 0x5b4644 | 0x5b472f | 1 | 1 |
| 2 | 0x5b4732 | 0x5b4738 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_3c` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_40` | local | 2 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 2 |
| `uStack_4c` | local | 2 |
| `uStack_50` | local | 2 |
| `uStack_54` | local | 2 |
| `uStack_58` | local | 2 |
| `uStack_5c` | local | 2 |
| `uStack_60` | local | 2 |
| `uStack_64` | local | 2 |
| `uStack_68` | local | 2 |
| `uStack_6c` | local | 2 |
| `uStack_70` | local | 2 |
| `uStack_74` | local | 2 |
| `uStack_78` | local | 2 |
| `uStack_7c` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x49cb40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b45d0["FUN_005b45d0"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b45d0
    _sscanf_callee["_sscanf"]
    FUN_005b45d0 -->|"call"| _sscanf_callee
    thunk_FUN_01561a90_callee["thunk_FUN_01561a90"]
    FUN_005b45d0 -->|"call"| thunk_FUN_01561a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4633` | No | No |  |
| `thunk_FUN_01561a90` | `—` | `0x49cb40` | `0x5b472a` | No | Yes | FUN_01561a90 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b89f9` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
