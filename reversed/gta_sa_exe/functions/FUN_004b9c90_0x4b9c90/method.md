# Function: `FUN_004b9c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9c90` |
| **Signature** | `undefined FUN_004b9c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9c90\n0x4b9cb3"]
    BB1["Block 1\n0x4b9cb5\n0x4b9cc1"]
    BB2["Block 2\n0x4b9d1d\n0x4b9d1d"]
    BB3["Block 3\n0x4b9cc3\n0x4b9cc8"]
    BB4["Block 4\n0x4b9d24\n0x4b9d35"]
    BB5["Block 5\n0x4b9cca\n0x4b9ce2"]
    BB6["Block 6\n0x4b9d04\n0x4b9d1a"]
    BB7["Block 7\n0x4b9ce4\n0x4b9d01"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9c90 | 0x4b9cb3 | 0 | 2 |
| 1 | 0x4b9cb5 | 0x4b9cc1 | 1 | 2 |
| 2 | 0x4b9d1d | 0x4b9d1d | 1 | 1 |
| 3 | 0x4b9cc3 | 0x4b9cc8 | 1 | 2 |
| 4 | 0x4b9d24 | 0x4b9d35 | 3 | 0 |
| 5 | 0x4b9cca | 0x4b9ce2 | 1 | 2 |
| 6 | 0x4b9d04 | 0x4b9d1a | 1 | 0 |
| 7 | 0x4b9ce4 | 0x4b9d01 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66c720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9c90["FUN_004b9c90"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9c90
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9c90 -->|"call"| FUN_0061a5a0_callee
    FUN_0066c720_callee["FUN_0066c720"]
    FUN_004b9c90 -->|"call"| FUN_0066c720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9ccc` | No | No |  |
| `FUN_0066c720` | `—` | `0x66c720` | `0x4b9ce8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b29` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9c90 | — | READ | Yes | Yes |
