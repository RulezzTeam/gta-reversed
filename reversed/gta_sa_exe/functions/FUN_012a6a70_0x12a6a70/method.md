# Function: `FUN_012a6a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6a70` |
| **Signature** | `undefined FUN_012a6a70(void)` |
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
    BB0["Block 0\n0x12a6a70\n0x12a6a9e"]
    BB1["Block 1\n0x12a6aa0\n0x12a6aa4"]
    BB2["Block 2\n0x12a6aa6\n0x12a6aac"]
    BB3["Block 3\n0x12a6aae\n0x12a6ad9"]
    BB4["Block 4\n0x12a6ade\n0x12a6ae3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6a70 | 0x12a6a9e | 0 | 2 |
| 1 | 0x12a6aa0 | 0x12a6aa4 | 1 | 2 |
| 2 | 0x12a6aa6 | 0x12a6aac | 1 | 1 |
| 3 | 0x12a6aae | 0x12a6ad9 | 2 | 1 |
| 4 | 0x12a6ade | 0x12a6ae3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 4 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6cc0, 8) |
| call_arg | callee: (ram, 0x12a6af0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x1243940, 8) |
| call_arg | callee: (ram, 0x12a6c50, 8) |
| call_arg | callee: (ram, 0x12a6c90, 8) |
| call_arg | callee: (ram, 0x12a7770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6a70["FUN_012a6a70"]
    FUN_012a69a0_caller["FUN_012a69a0"]
    FUN_012a69a0_caller --> FUN_012a6a70
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a6a70
    FUN_012a6cc0_callee["FUN_012a6cc0"]
    FUN_012a6a70 -->|"call"| FUN_012a6cc0_callee
    FUN_012a6af0_callee["FUN_012a6af0"]
    FUN_012a6a70 -->|"call"| FUN_012a6af0_callee
    FUN_01243940_callee["FUN_01243940"]
    FUN_012a6a70 -->|"call"| FUN_01243940_callee
    FUN_012a6c50_callee["FUN_012a6c50"]
    FUN_012a6a70 -->|"call"| FUN_012a6c50_callee
    FUN_012a6c90_callee["FUN_012a6c90"]
    FUN_012a6a70 -->|"call"| FUN_012a6c90_callee
    FUN_012a7770_callee["FUN_012a7770"]
    FUN_012a6a70 -->|"call"| FUN_012a7770_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a69a0` | `—` | `0x12a69a0` |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6cc0` | `—` | `0x12a6cc0` | `0x12a6a7c` | No | No |  |
| `FUN_012a6af0` | `—` | `0x12a6af0` | `0x12a6a92` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0x12a6ab5` | No | No |  |
| `FUN_012a6c50` | `—` | `0x12a6c50` | `0x12a6abd` | No | No |  |
| `FUN_012a6c90` | `—` | `0x12a6c90` | `0x12a6ad0` | No | No |  |
| `FUN_012a7770` | `—` | `0x12a7770` | `0x12a6ad9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6a3c` | FUN_012a69a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6d86` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
