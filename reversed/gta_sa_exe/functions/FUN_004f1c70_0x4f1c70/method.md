# Function: `FUN_004f1c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1c70` |
| **Signature** | `undefined FUN_004f1c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1c70\n0x4f1cda"]
    BB1["Block 1\n0x4f1cdc\n0x4f1d06"]
    BB2["Block 2\n0x4f1d08\n0x4f1d08"]
    BB3["Block 3\n0x4f1d0a\n0x4f1d0e"]
    BB4["Block 4\n0x4f1d11\n0x4f1d11"]
    BB5["Block 5\n0x4f1d13\n0x4f1d35"]
    BB6["Block 6\n0x4f1d36\n0x4f1d3a"]
    BB7["Block 7\n0x4f1d11\n0x4f1d11"]
    BB8["Block 8\n0x4f1d08\n0x4f1d08"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1c70 | 0x4f1cda | 0 | 2 |
| 1 | 0x4f1cdc | 0x4f1d06 | 1 | 1 |
| 2 | 0x4f1d08 | 0x4f1d08 | 2 | 2 |
| 3 | 0x4f1d0a | 0x4f1d0e | 1 | 1 |
| 4 | 0x4f1d11 | 0x4f1d11 | 2 | 2 |
| 5 | 0x4f1d13 | 0x4f1d35 | 1 | 1 |
| 6 | 0x4f1d36 | 0x4f1d3a | 2 | 0 |
| 7 | 0x4f1d11 | 0x4f1d11 | 1 | 1 |
| 8 | 0x4f1d08 | 0x4f1d08 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 5 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `ppuVar4` | local | 6 |
| `ppuVar6` | local | 2 |
| `puStack_38` | local | 5 |
| `puStack_3c` | local | 5 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 5 |
| `uStack_18` | local | 5 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 5 |
| `uStack_24` | local | 5 |
| `uStack_34` | local | 5 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar3` | local | 6 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1c70["FUN_004f1c70"]
    FUN_004f22f0_caller["FUN_004f22f0"]
    FUN_004f22f0_caller --> FUN_004f1c70
    None_callee[""]
    FUN_004f1c70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1c70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1c70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1c70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f22f0` | `—` | `0x4f22f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1cd5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1cf6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1d24` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1d32` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f23b7` | FUN_004f22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
