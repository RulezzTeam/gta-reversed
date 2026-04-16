# Function: `FUN_00632270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632270` |
| **Signature** | `undefined FUN_00632270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x632270\n0x6322a0"]
    BB1["Block 1\n0x6322a2\n0x6322a7"]
    BB2["Block 2\n0x6322a9\n0x6322b2"]
    BB3["Block 3\n0x6322b7\n0x6322bf"]
    BB4["Block 4\n0x6322c1\n0x6322c2"]
    BB5["Block 5\n0x6322c7\n0x6322e5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632270 | 0x6322a0 | 0 | 2 |
| 1 | 0x6322a2 | 0x6322a7 | 1 | 2 |
| 2 | 0x6322a9 | 0x6322b2 | 1 | 1 |
| 3 | 0x6322b7 | 0x6322bf | 3 | 2 |
| 4 | 0x6322c1 | 0x6322c2 | 1 | 1 |
| 5 | 0x6322c7 | 0x6322e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5ee190, 8) |
| call_arg | callee: (ram, 0x5ec850, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632270["FUN_00632270"]
    FUN_00636930_caller["FUN_00636930"]
    FUN_00636930_caller --> FUN_00632270
    FUN_00636850_caller["FUN_00636850"]
    FUN_00636850_caller --> FUN_00632270
    FUN_00638570_caller["FUN_00638570"]
    FUN_00638570_caller --> FUN_00632270
    FUN_005ee190_callee["FUN_005ee190"]
    FUN_00632270 -->|"call"| FUN_005ee190_callee
    FUN_005ec850_callee["FUN_005ec850"]
    FUN_00632270 -->|"call"| FUN_005ec850_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00632270 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_00632270 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00636930` | `—` | `0x636930` |
| `FUN_00636850` | `—` | `0x636850` |
| `FUN_00638570` | `—` | `0x638570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ee190` | `—` | `0x5ee190` | `0x6322ab` | No | No |  |
| `FUN_005ec850` | `—` | `0x5ec850` | `0x6322b2` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6322c2` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x6322d1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638573` | FUN_00638570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636856` | FUN_00636850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636936` | FUN_00636930 | — | UNCONDITIONAL_CALL | Yes | Yes |
