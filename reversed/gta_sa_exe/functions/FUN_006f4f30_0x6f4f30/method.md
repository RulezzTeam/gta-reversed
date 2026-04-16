# Function: `FUN_006f4f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4f30` |
| **Signature** | `undefined FUN_006f4f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4f30\n0x6f4f3f"]
    BB1["Block 1\n0x6f4f41\n0x6f4f43"]
    BB2["Block 2\n0x6f4f46\n0x6f4f4b"]
    BB3["Block 3\n0x6f4f4d\n0x6f4f6e"]
    BB4["Block 4\n0x6f4f89\n0x6f4f92"]
    BB5["Block 5\n0x6f4f70\n0x6f4f7d"]
    BB6["Block 6\n0x6f4f7f\n0x6f4f86"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4f30 | 0x6f4f3f | 0 | 1 |
| 1 | 0x6f4f41 | 0x6f4f43 | 2 | 1 |
| 2 | 0x6f4f46 | 0x6f4f4b | 2 | 2 |
| 3 | 0x6f4f4d | 0x6f4f6e | 1 | 2 |
| 4 | 0x6f4f89 | 0x6f4f92 | 1 | 0 |
| 5 | 0x6f4f70 | 0x6f4f7d | 1 | 2 |
| 6 | 0x6f4f7f | 0x6f4f86 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4f30["FUN_006f4f30"]
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> FUN_006f4f30
    FUN_005be179_caller["FUN_005be179"]
    FUN_005be179_caller --> FUN_006f4f30
    _strncpy_callee["_strncpy"]
    FUN_006f4f30 -->|"call"| _strncpy_callee
    _strncmp_callee["_strncmp"]
    FUN_006f4f30 -->|"call"| _strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_005be179` | `—` | `0x5be179` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x6f4f58` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x6f4f64` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be1e2` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd90b` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda53` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdbe7` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
