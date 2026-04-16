# Function: `FUN_0080f070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f070` |
| **Signature** | `undefined FUN_0080f070(void)` |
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
    BB0["Block 0\n0x80f070\n0x80f089"]
    BB1["Block 1\n0x80f08d\n0x80f090"]
    BB2["Block 2\n0x80f092\n0x80f097"]
    BB3["Block 3\n0x80f099\n0x80f09c"]
    BB4["Block 4\n0x80f09e\n0x80f0ab"]
    BB5["Block 5\n0x80f0ae\n0x80f0b9"]
    BB6["Block 6\n0x80f0bc\n0x80f0c0"]
    BB7["Block 7\n0x80f0c2\n0x80f0ca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f070 | 0x80f089 | 0 | 1 |
| 1 | 0x80f08d | 0x80f090 | 2 | 2 |
| 2 | 0x80f092 | 0x80f097 | 1 | 2 |
| 3 | 0x80f099 | 0x80f09c | 1 | 2 |
| 4 | 0x80f09e | 0x80f0ab | 1 | 1 |
| 5 | 0x80f0ae | 0x80f0b9 | 3 | 1 |
| 6 | 0x80f0bc | 0x80f0c0 | 2 | 2 |
| 7 | 0x80f0c2 | 0x80f0ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pbVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8098b0, 8) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| global_write | addr: (unique, 0x10000080, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (unique, 0x10000088, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f070["FUN_0080f070"]
    FUN_00805710_caller["FUN_00805710"]
    FUN_00805710_caller --> FUN_0080f070
    FUN_008098b0_callee["FUN_008098b0"]
    FUN_0080f070 -->|"call"| FUN_008098b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805710` | `—` | `0x805710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008098b0` | `—` | `0x8098b0` | `0x80f0a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805787` | FUN_00805710 | — | UNCONDITIONAL_CALL | Yes | Yes |
