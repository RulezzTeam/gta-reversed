# Function: `FUN_00621c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621c00` |
| **Signature** | `undefined FUN_00621c00(void)` |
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
    BB0["Block 0\n0x621c00\n0x621c50"]
    BB1["Block 1\n0x621c52\n0x621c53"]
    BB2["Block 2\n0x621c58\n0x621c69"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621c00 | 0x621c50 | 0 | 2 |
| 1 | 0x621c52 | 0x621c53 | 1 | 1 |
| 2 | 0x621c58 | 0x621c69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00621c00["FUN_00621c00"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00621c00
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_00621c00
    FUN_00629080_caller["FUN_00629080"]
    FUN_00629080_caller --> FUN_00621c00
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_00621c00
    FUN_00623530_caller["FUN_00623530"]
    FUN_00623530_caller --> FUN_00621c00
    FUN_0068cf80_caller["FUN_0068cf80"]
    FUN_0068cf80_caller --> FUN_00621c00
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00621c00 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00621c00 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_00623530` | `—` | `0x623530` |
| `FUN_0068cf80` | `—` | `0x68cf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x621c1d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x621c53` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd199` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c184e` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623575` | FUN_00623530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626168` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6292f6` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d1cb` | FUN_0068cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494e0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
