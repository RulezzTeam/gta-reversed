# Function: `FUN_00620f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620f70` |
| **Signature** | `undefined FUN_00620f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x620f70\n0x620fac"]
    BB1["Block 1\n0x620fae\n0x620fb3"]
    BB2["Block 2\n0x620fba\n0x620fba"]
    BB3["Block 3\n0x620fb5\n0x620fb8"]
    BB4["Block 4\n0x620fbd\n0x620fcb"]
    BB5["Block 5\n0x620fce\n0x620fd2"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620f70 | 0x620fac | 0 | 2 |
| 1 | 0x620fae | 0x620fb3 | 1 | 2 |
| 2 | 0x620fba | 0x620fba | 1 | 1 |
| 3 | 0x620fb5 | 0x620fb8 | 1 | 1 |
| 4 | 0x620fbd | 0x620fcb | 2 | 1 |
| 5 | 0x620fce | 0x620fd2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620e30, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00620f70["FUN_00620f70"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_00620f70
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_00620f70
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_00620f70
    FUN_00623400_caller["FUN_00623400"]
    FUN_00623400_caller --> FUN_00620f70
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_00620f70 -->|"call"| FUN_00620e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_00623400` | `—` | `0x623400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00620e30` | `—` | `0x620e30` | `0x620f83` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bffd0` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e30` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcb31` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c22c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623439` | FUN_00623400 | — | UNCONDITIONAL_CALL | Yes | Yes |
