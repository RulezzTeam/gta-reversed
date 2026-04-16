# Function: `FUN_004b9400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9400` |
| **Signature** | `undefined FUN_004b9400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9400\n0x4b9440"]
    BB1["Block 1\n0x4b9451\n0x4b9451"]
    BB2["Block 2\n0x4b9442\n0x4b944f"]
    BB3["Block 3\n0x4b9453\n0x4b9466"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9400 | 0x4b9440 | 0 | 2 |
| 1 | 0x4b9451 | 0x4b9451 | 1 | 1 |
| 2 | 0x4b9442 | 0x4b944f | 1 | 1 |
| 3 | 0x4b9453 | 0x4b9466 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9400["FUN_004b9400"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9400
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9400 -->|"call"| FUN_0061a5a0_callee
    FUN_00630590_callee["FUN_00630590"]
    FUN_004b9400 -->|"call"| FUN_00630590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b942a` | No | No |  |
| `FUN_00630590` | `—` | `0x630590` | `0x4b944a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3970` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
