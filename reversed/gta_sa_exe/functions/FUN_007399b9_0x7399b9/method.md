# Function: `FUN_007399b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7399b9` |
| **Signature** | `undefined FUN_007399b9(void)` |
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
    BB0["Block 0\n0x7399b9\n0x7399be"]
    BB1["Block 1\n0x7399c0\n0x7399c7"]
    BB2["Block 2\n0x7399c9\n0x7399d1"]
    BB3["Block 3\n0x7399d3\n0x7399de"]
    BB4["Block 4\n0x7399e4\n0x739a21"]
    BB5["Block 5\n0x739a23\n0x739a29"]
    BB6["Block 6\n0x739a2b\n0x739a37"]
    BB7["Block 7\n0x739a39\n0x739a3d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7399b9 | 0x7399be | 0 | 1 |
| 1 | 0x7399c0 | 0x7399c7 | 2 | 2 |
| 2 | 0x7399c9 | 0x7399d1 | 1 | 2 |
| 3 | 0x7399d3 | 0x7399de | 1 | 1 |
| 4 | 0x7399e4 | 0x739a21 | 2 | 2 |
| 5 | 0x739a23 | 0x739a29 | 1 | 1 |
| 6 | 0x739a2b | 0x739a37 | 3 | 2 |
| 7 | 0x739a39 | 0x739a3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `piVar3` | local | 3 |
| `puVar1` | local | 1 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006b, 4) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007399b9["FUN_007399b9"]
    FUN_0040391d_caller["FUN_0040391d"]
    FUN_0040391d_caller --> FUN_007399b9
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_007399b9 -->|"call"| FUN_004a9810_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_007399b9 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_007399b9 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_007399b9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040391d` | `—` | `0x40391d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x7399d9` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x739a11` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x739a17` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x739a29` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 23 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403922` | FUN_0040391d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc891c8` | — | FUN_007399b9 | — | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
