# Function: `FUN_004b9aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9aa0` |
| **Signature** | `undefined FUN_004b9aa0(void)` |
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
    BB0["Block 0\n0x4b9aa0\n0x4b9ac2"]
    BB1["Block 1\n0x4b9ac4\n0x4b9ae9"]
    BB2["Block 2\n0x4b9b02\n0x4b9b02"]
    BB3["Block 3\n0x4b9aeb\n0x4b9b00"]
    BB4["Block 4\n0x4b9b04\n0x4b9b36"]
    BB5["Block 5\n0x4b9b3b\n0x4b9b4b"]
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
| 0 | 0x4b9aa0 | 0x4b9ac2 | 0 | 2 |
| 1 | 0x4b9ac4 | 0x4b9ae9 | 1 | 2 |
| 2 | 0x4b9b02 | 0x4b9b02 | 1 | 1 |
| 3 | 0x4b9aeb | 0x4b9b00 | 1 | 1 |
| 4 | 0x4b9b04 | 0x4b9b36 | 2 | 1 |
| 5 | 0x4b9b3b | 0x4b9b4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9aa0["FUN_004b9aa0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9aa0
    FUN_00602590_callee["FUN_00602590"]
    FUN_004b9aa0 -->|"call"| FUN_00602590_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9aa0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_004b9aa0 -->|"call"| FUN_0062f310_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004b9aa0 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00602590` | `—` | `0x602590` | `0x4b9acc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9ad3` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x4b9afb` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4b9b36` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c39e8` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9aa0 | — | READ | Yes | Yes |
