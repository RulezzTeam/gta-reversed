# Function: `FUN_0116a2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116a2d0` |
| **Signature** | `undefined FUN_0116a2d0(void)` |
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
    BB0["Block 0\n0x116a2d0\n0x116a31e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116a2d0 | 0x116a31e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1169f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116a2d0["FUN_0116a2d0"]
    FUN_010235e0_caller["FUN_010235e0"]
    FUN_010235e0_caller --> FUN_0116a2d0
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> FUN_0116a2d0
    FUN_01023230_caller["FUN_01023230"]
    FUN_01023230_caller --> FUN_0116a2d0
    FUN_01023500_caller["FUN_01023500"]
    FUN_01023500_caller --> FUN_0116a2d0
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> FUN_0116a2d0
    FUN_01023190_caller["FUN_01023190"]
    FUN_01023190_caller --> FUN_0116a2d0
    FUN_01024050_caller["FUN_01024050"]
    FUN_01024050_caller --> FUN_0116a2d0
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0116a2d0 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0116a2d0 -->|"call"| FUN_0115b460_callee
    FUN_01169f00_callee["FUN_01169f00"]
    FUN_0116a2d0 -->|"call"| FUN_01169f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023500` | `—` | `0x1023500` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_01023190` | `—` | `0x1023190` |
| `FUN_01024050` | `—` | `0x1024050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a2e4` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a2f7` | No | No |  |
| `FUN_01169f00` | `—` | `0x1169f00` | `0x116a310` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10231f4` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023294` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023424` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10234c4` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023564` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023644` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10240b4` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
