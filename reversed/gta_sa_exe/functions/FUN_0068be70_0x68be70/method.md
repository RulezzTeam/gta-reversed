# Function: `FUN_0068be70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68be70` |
| **Signature** | `undefined FUN_0068be70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x68be70\n0x68bec5"]
    BB1["Block 1\n0x68bec7\n0x68bece"]
    BB2["Block 2\n0x68bed0\n0x68bedb"]
    BB3["Block 3\n0x68bedd\n0x68bee0"]
    BB4["Block 4\n0x68bee2\n0x68bee5"]
    BB5["Block 5\n0x68bee7\n0x68beea"]
    BB6["Block 6\n0x68beec\n0x68bef3"]
    BB7["Block 7\n0x68bef5\n0x68bf12"]
    BB8["Block 8\n0x68befd\n0x68befd"]
    BB9["Block 9\n0x68beff\n0x68bf12"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68be70 | 0x68bec5 | 0 | 2 |
| 1 | 0x68bec7 | 0x68bece | 1 | 2 |
| 2 | 0x68bed0 | 0x68bedb | 1 | 2 |
| 3 | 0x68bedd | 0x68bee0 | 1 | 2 |
| 4 | 0x68bee2 | 0x68bee5 | 1 | 2 |
| 5 | 0x68bee7 | 0x68beea | 1 | 2 |
| 6 | 0x68beec | 0x68bef3 | 1 | 2 |
| 7 | 0x68bef5 | 0x68bf12 | 1 | 0 |
| 8 | 0x68befd | 0x68befd | 6 | 1 |
| 9 | 0x68beff | 0x68bf12 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000073, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068be70["FUN_0068be70"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_0068be70
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_0068be70
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_0068be70
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_0068be70
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_0068be70
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_0068be70
    FUN_004c3430_caller["FUN_004c3430"]
    FUN_004c3430_caller --> FUN_0068be70
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_0068be70
    FUN_0068ce50_caller["FUN_0068ce50"]
    FUN_0068ce50_caller --> FUN_0068be70
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0068be70 -->|"call"| FUN_0061a3b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068be70 -->|"call"| FUN_005df8f0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068be70 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004c3430` | `—` | `0x4c3430` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_0068ce50` | `—` | `0x68ce50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x68be8f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68bec7` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68bef6` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd158` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bff58` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c181d` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2dc0` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c321b` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3270` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c35c5` | FUN_004c3430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca7f` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e6a` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce8b` | FUN_0068ce50 | — | UNCONDITIONAL_CALL | Yes | Yes |
