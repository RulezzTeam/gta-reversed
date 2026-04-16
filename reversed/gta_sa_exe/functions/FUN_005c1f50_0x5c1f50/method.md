# Function: `FUN_005c1f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c1f50` |
| **Signature** | `undefined FUN_005c1f50(void)` |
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
    BB0["Block 0\n0x5c1f50\n0x5c1fb4"]
    BB1["Block 1\n0x5c1fb6\n0x5c1fbd"]
    BB2["Block 2\n0x5c1fbf\n0x5c2000"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c1f50 | 0x5c1fb4 | 0 | 2 |
| 1 | 0x5c1fb6 | 0x5c1fbd | 1 | 1 |
| 2 | 0x5c1fbf | 0x5c2000 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_110` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_114` | local | 6 |
| `uStack_4` | local | 9 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4aa100, 8) |
| call_arg | callee: (ram, 0x4aa0d0, 8) |
| call_arg | callee: (ram, 0x5c05f0, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c1f50["FUN_005c1f50"]
    FUN_005c2420_caller["FUN_005c2420"]
    FUN_005c2420_caller --> FUN_005c1f50
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c1f50 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c1f50 -->|"call"| _sscanf_callee
    FUN_004aa100_callee["FUN_004aa100"]
    FUN_005c1f50 -->|"call"| FUN_004aa100_callee
    FUN_004aa0d0_callee["FUN_004aa0d0"]
    FUN_005c1f50 -->|"call"| FUN_004aa0d0_callee
    FUN_005c05f0_callee["FUN_005c05f0"]
    FUN_005c1f50 -->|"call"| FUN_005c05f0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005c1f50 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c1f82` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c1f96` | No | No |  |
| `FUN_004aa100` | `—` | `0x4aa100` | `0x5c1f9d` | No | No |  |
| `FUN_004aa0d0` | `—` | `0x4aa0d0` | `0x5c1fb8` | No | No |  |
| `FUN_005c05f0` | `—` | `0x5c05f0` | `0x5c1fda` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5c1fe2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2560` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
