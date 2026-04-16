# Function: `FUN_004f3a3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3a3e` |
| **Signature** | `undefined FUN_004f3a3e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3a3e\n0x4f3a43"]
    BB1["Block 1\n0x4f3a45\n0x4f3a49"]
    BB2["Block 2\n0x4f3a50\n0x4f3a50"]
    BB3["Block 3\n0x4f3a4b\n0x4f3a4e"]
    BB4["Block 4\n0x4f3a53\n0x4f3a58"]
    BB5["Block 5\n0x4f3a5a\n0x4f3a5a"]
    BB6["Block 6\n0x4f3a5c\n0x4f3a5e"]
    BB7["Block 7\n0x4f3a61\n0x4f3a61"]
    BB8["Block 8\n0x4f3a63\n0x4f3a66"]
    BB9["Block 9\n0x4f3a69\n0x4f3a6d"]
    BB10["Block 10\n0x4f3a81\n0x4f3a92"]
    BB11["Block 11\n0x4f3a94\n0x4f3a94"]
    BB12["Block 12\n0x4f3a96\n0x4f3aaa"]
    BB13["Block 13\n0x4f3a6f\n0x4f3a73"]
    BB14["Block 14\n0x4f3a61\n0x4f3a61"]
    BB15["Block 15\n0x4f3a5a\n0x4f3a5a"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3a3e | 0x4f3a43 | 0 | 2 |
| 1 | 0x4f3a45 | 0x4f3a49 | 1 | 2 |
| 2 | 0x4f3a50 | 0x4f3a50 | 1 | 1 |
| 3 | 0x4f3a4b | 0x4f3a4e | 1 | 1 |
| 4 | 0x4f3a53 | 0x4f3a58 | 2 | 1 |
| 5 | 0x4f3a5a | 0x4f3a5a | 2 | 2 |
| 6 | 0x4f3a5c | 0x4f3a5e | 1 | 1 |
| 7 | 0x4f3a61 | 0x4f3a61 | 2 | 2 |
| 8 | 0x4f3a63 | 0x4f3a66 | 1 | 1 |
| 9 | 0x4f3a69 | 0x4f3a6d | 2 | 2 |
| 10 | 0x4f3a81 | 0x4f3a92 | 1 | 2 |
| 11 | 0x4f3a94 | 0x4f3a94 | 1 | 1 |
| 12 | 0x4f3a96 | 0x4f3aaa | 2 | 0 |
| 13 | 0x4f3a6f | 0x4f3a73 | 1 | 0 |
| 14 | 0x4f3a61 | 0x4f3a61 | 1 | 1 |
| 15 | 0x4f3a5a | 0x4f3a5a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `in_EDX` | local | 1 |
| `puVar1` | local | 13 |
| `puVar5` | local | 6 |
| `uVar2` | local | 3 |
| `uVar3` | local | 4 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x10000081, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3a3e["FUN_004f3a3e"]
    FUN_004f39ca_caller["FUN_004f39ca"]
    FUN_004f39ca_caller --> FUN_004f3a3e
    _free_callee["_free"]
    FUN_004f3a3e -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f39ca` | `—` | `0x4f39ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x4f3a73` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3a13` | FUN_004f39ca | — | UNCONDITIONAL_CALL | Yes | Yes |
