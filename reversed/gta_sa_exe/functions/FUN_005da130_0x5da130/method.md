# Function: `FUN_005da130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da130` |
| **Signature** | `undefined FUN_005da130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5da130\n0x5da13e"]
    BB1["Block 1\n0x5da176\n0x5da185"]
    BB2["Block 2\n0x5da1bd\n0x5da1cc"]
    BB3["Block 3\n0x5da204\n0x5da211"]
    BB4["Block 4\n0x5da213\n0x5da21c"]
    BB5["Block 5\n0x5da222\n0x5da225"]
    BB6["Block 6\n0x5da1ce\n0x5da1d6"]
    BB7["Block 7\n0x5da1d8\n0x5da1db"]
    BB8["Block 8\n0x5da1f1\n0x5da1f8"]
    BB9["Block 9\n0x5da1fb\n0x5da1fc"]
    BB10["Block 10\n0x5da1dd\n0x5da1e0"]
    BB11["Block 11\n0x5da187\n0x5da18f"]
    BB12["Block 12\n0x5da191\n0x5da194"]
    BB13["Block 13\n0x5da1aa\n0x5da1b1"]
    BB14["Block 14\n0x5da1b4\n0x5da1b5"]
    BB15["Block 15\n0x5da196\n0x5da199"]
    BB16["Block 16\n0x5da140\n0x5da148"]
    BB17["Block 17\n0x5da14a\n0x5da14d"]
    BB18["Block 18\n0x5da163\n0x5da16a"]
    BB19["Block 19\n0x5da16d\n0x5da16e"]
    BB20["Block 20\n0x5da14f\n0x5da152"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da130 | 0x5da13e | 0 | 2 |
| 1 | 0x5da176 | 0x5da185 | 1 | 2 |
| 2 | 0x5da1bd | 0x5da1cc | 1 | 2 |
| 3 | 0x5da204 | 0x5da211 | 1 | 2 |
| 4 | 0x5da213 | 0x5da21c | 1 | 1 |
| 5 | 0x5da222 | 0x5da225 | 2 | 0 |
| 6 | 0x5da1ce | 0x5da1d6 | 1 | 2 |
| 7 | 0x5da1d8 | 0x5da1db | 1 | 2 |
| 8 | 0x5da1f1 | 0x5da1f8 | 1 | 1 |
| 9 | 0x5da1fb | 0x5da1fc | 2 | 0 |
| 10 | 0x5da1dd | 0x5da1e0 | 1 | 0 |
| 11 | 0x5da187 | 0x5da18f | 1 | 2 |
| 12 | 0x5da191 | 0x5da194 | 1 | 2 |
| 13 | 0x5da1aa | 0x5da1b1 | 1 | 1 |
| 14 | 0x5da1b4 | 0x5da1b5 | 2 | 0 |
| 15 | 0x5da196 | 0x5da199 | 1 | 0 |
| 16 | 0x5da140 | 0x5da148 | 1 | 2 |
| 17 | 0x5da14a | 0x5da14d | 1 | 2 |
| 18 | 0x5da163 | 0x5da16a | 1 | 1 |
| 19 | 0x5da16d | 0x5da16e | 2 | 0 |
| 20 | 0x5da14f | 0x5da152 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `puVar1` | local | 2 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xc02d28, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xc02d2c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xc02d30, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x805820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da130["FUN_005da130"]
    FUN_005d5ad0_caller["FUN_005d5ad0"]
    FUN_005d5ad0_caller --> FUN_005da130
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005da130 -->|"call"| _free_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_005da130 -->|"call"| FUN_00805820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5ad0` | `—` | `0x5d5ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5da152` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5da16e` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5da199` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5da1b5` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5da1e0` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5da1fc` | No | Yes | _free |
| `FUN_00805820` | `—` | `0x805820` | `0x5da214` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c02d2c` | `0xc02d2c` | .data | 78 |
| `DAT_00c02d30` | `0xc02d30` | .data | 140 |
| `DAT_00c02d28` | `0xc02d28` | .data | 16 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c02d2c` | `0xc02d2c` | .data | 90 |
| `DAT_00c02d30` | `0xc02d30` | .data | 152 |
| `DAT_00c02d28` | `0xc02d28` | .data | 28 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5af7` | FUN_005d5ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc02d28` | — | FUN_005da130 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 3 |
