# Function: `FUN_005433b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5433b0` |
| **Signature** | `undefined FUN_005433b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5433b0\n0x5433c2"]
    BB1["Block 1\n0x5433c4\n0x5433c7"]
    BB2["Block 2\n0x5433c9\n0x5433c9"]
    BB3["Block 3\n0x5433d0\n0x5433e0"]
    BB4["Block 4\n0x5433e6\n0x543416"]
    BB5["Block 5\n0x543418\n0x543419"]
    BB6["Block 6\n0x54341e\n0x54347f"]
    BB7["Block 7\n0x543482\n0x543487"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5433b0 | 0x5433c2 | 0 | 2 |
| 1 | 0x5433c4 | 0x5433c7 | 1 | 2 |
| 2 | 0x5433c9 | 0x5433c9 | 1 | 1 |
| 3 | 0x5433d0 | 0x5433e0 | 3 | 2 |
| 4 | 0x5433e6 | 0x543416 | 1 | 2 |
| 5 | 0x543418 | 0x543419 | 1 | 1 |
| 6 | 0x54341e | 0x54347f | 2 | 1 |
| 7 | 0x543482 | 0x543487 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005433b0["FUN_005433b0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_005433b0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005433b0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_005433b0
    FUN_006a29c0_caller["FUN_006a29c0"]
    FUN_006a29c0_caller --> FUN_005433b0
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_005433b0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005433b0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `FUN_006b6620` | `—` | `0x6b6620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x543419` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e92b1` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a29fb` | FUN_006a29c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b665b` | FUN_006b6620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9b3b` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2108` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cfd8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
