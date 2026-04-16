# Function: `FUN_00785f11`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785f11` |
| **Signature** | `undefined FUN_00785f11(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x785f11\n0x785f1e"]
    BB1["Block 1\n0x785f20\n0x785f2f"]
    BB2["Block 2\n0x785f40\n0x785f46"]
    BB3["Block 3\n0x785f31\n0x785f33"]
    BB4["Block 4\n0x785f35\n0x785f3e"]
    BB5["Block 5\n0x785f47\n0x785f4b"]
    BB6["Block 6\n0x785f4d\n0x785f54"]
    BB7["Block 7\n0x785f59\n0x785f66"]
    BB8["Block 8\n0x785f69\n0x785f69"]
    BB9["Block 9\n0x785f6b\n0x785f6d"]
    BB10["Block 10\n0x785f70\n0x785f70"]
    BB11["Block 11\n0x785f72\n0x785f75"]
    BB12["Block 12\n0x785f70\n0x785f70"]
    BB13["Block 13\n0x785f69\n0x785f69"]
    BB14["Block 14\n0x785f56\n0x785f57"]
    BB15["Block 15\n0x785f77\n0x785f7b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785f11 | 0x785f1e | 0 | 2 |
| 1 | 0x785f20 | 0x785f2f | 2 | 2 |
| 2 | 0x785f40 | 0x785f46 | 1 | 1 |
| 3 | 0x785f31 | 0x785f33 | 1 | 2 |
| 4 | 0x785f35 | 0x785f3e | 1 | 1 |
| 5 | 0x785f47 | 0x785f4b | 3 | 2 |
| 6 | 0x785f4d | 0x785f54 | 2 | 2 |
| 7 | 0x785f59 | 0x785f66 | 1 | 1 |
| 8 | 0x785f69 | 0x785f69 | 2 | 2 |
| 9 | 0x785f6b | 0x785f6d | 1 | 1 |
| 10 | 0x785f70 | 0x785f70 | 2 | 2 |
| 11 | 0x785f72 | 0x785f75 | 1 | 1 |
| 12 | 0x785f70 | 0x785f70 | 1 | 1 |
| 13 | 0x785f69 | 0x785f69 | 1 | 1 |
| 14 | 0x785f56 | 0x785f57 | 1 | 1 |
| 15 | 0x785f77 | 0x785f7b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `puVar6` | local | 6 |
| `uVar2` | local | 3 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000008a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785f11["FUN_00785f11"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_00785f11
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00785f11
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_00785f11
    FUN_0078fa8a_caller["FUN_0078fa8a"]
    FUN_0078fa8a_caller --> FUN_00785f11
    FUN_00791936_caller["FUN_00791936"]
    FUN_00791936_caller --> FUN_00785f11
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_00785f11
    FUN_00785538_callee["FUN_00785538"]
    FUN_00785f11 -->|"call"| FUN_00785538_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_00785f11 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_0078fa8a` | `—` | `0x78fa8a` |
| `FUN_00791936` | `—` | `0x791936` |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x785f28` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x785f39` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78d408` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78faaf` | FUN_0078fa8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791958` | FUN_00791936 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e1c` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791f3b` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791fb2` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791fee` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792043` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
