# Function: `FUN_00503910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503910` |
| **Signature** | `undefined FUN_00503910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x503910\n0x503925"]
    BB1["Block 1\n0x503963\n0x503986"]
    BB2["Block 2\n0x503a6e\n0x503a76"]
    BB3["Block 3\n0x503a78\n0x503a7a"]
    BB4["Block 4\n0x503a80\n0x503a90"]
    BB5["Block 5\n0x503a92\n0x503a9b"]
    BB6["Block 6\n0x503aa2\n0x503aa2"]
    BB7["Block 7\n0x503a9d\n0x503aa0"]
    BB8["Block 8\n0x503aa5\n0x503afa"]
    BB9["Block 9\n0x503aff\n0x503b0c"]
    BB10["Block 10\n0x50398c\n0x50398d"]
    BB11["Block 11\n0x5039c0\n0x5039c8"]
    BB12["Block 12\n0x5039ca\n0x5039cc"]
    BB13["Block 13\n0x5039ce\n0x5039d0"]
    BB14["Block 14\n0x5039d6\n0x5039e6"]
    BB15["Block 15\n0x5039e8\n0x5039f1"]
    BB16["Block 16\n0x5039f8\n0x5039f8"]
    BB17["Block 17\n0x5039f3\n0x5039f6"]
    BB18["Block 18\n0x5039fb\n0x503a50"]
    BB19["Block 19\n0x503a55\n0x503a6b"]
    BB20["Block 20\n0x50398f\n0x503990"]
    BB21["Block 21\n0x503996\n0x50399e"]
    BB22["Block 22\n0x5039a0\n0x5039a2"]
    BB23["Block 23\n0x503b12\n0x503b15"]
    BB24["Block 24\n0x5039a8\n0x5039bd"]
    BB25["Block 25\n0x503927\n0x503936"]
    BB26["Block 26\n0x503938\n0x503941"]
    BB27["Block 27\n0x503946\n0x50395e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x503910 | 0x503925 | 0 | 2 |
| 1 | 0x503963 | 0x503986 | 1 | 2 |
| 2 | 0x503a6e | 0x503a76 | 1 | 2 |
| 3 | 0x503a78 | 0x503a7a | 1 | 2 |
| 4 | 0x503a80 | 0x503a90 | 2 | 2 |
| 5 | 0x503a92 | 0x503a9b | 1 | 2 |
| 6 | 0x503aa2 | 0x503aa2 | 1 | 1 |
| 7 | 0x503a9d | 0x503aa0 | 1 | 1 |
| 8 | 0x503aa5 | 0x503afa | 2 | 1 |
| 9 | 0x503aff | 0x503b0c | 2 | 1 |
| 10 | 0x50398c | 0x50398d | 1 | 2 |
| 11 | 0x5039c0 | 0x5039c8 | 1 | 2 |
| 12 | 0x5039ca | 0x5039cc | 1 | 2 |
| 13 | 0x5039ce | 0x5039d0 | 1 | 2 |
| 14 | 0x5039d6 | 0x5039e6 | 3 | 2 |
| 15 | 0x5039e8 | 0x5039f1 | 1 | 2 |
| 16 | 0x5039f8 | 0x5039f8 | 1 | 1 |
| 17 | 0x5039f3 | 0x5039f6 | 1 | 1 |
| 18 | 0x5039fb | 0x503a50 | 2 | 1 |
| 19 | 0x503a55 | 0x503a6b | 2 | 0 |
| 20 | 0x50398f | 0x503990 | 1 | 2 |
| 21 | 0x503996 | 0x50399e | 1 | 2 |
| 22 | 0x5039a0 | 0x5039a2 | 1 | 2 |
| 23 | 0x503b12 | 0x503b15 | 5 | 0 |
| 24 | 0x5039a8 | 0x5039bd | 2 | 0 |
| 25 | 0x503927 | 0x503936 | 1 | 2 |
| 26 | 0x503938 | 0x503941 | 1 | 1 |
| 27 | 0x503946 | 0x50395e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fVar1` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar5` | local | 6 |
| `sVar3` | local | 3 |
| `unaff_EBX` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503910["FUN_00503910"]
    FUN_004e69f0_caller["FUN_004e69f0"]
    FUN_004e69f0_caller --> FUN_00503910
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503910 -->|"call"| FUN_004d88c0_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_00503910 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_00503910 -->|"call"| FUN_004efc60_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503910 -->|"call"| FUN_004d88a0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_00503910 -->|"call"| FUN_004ef570_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503910 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503910 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503910 -->|"call"| FUN_004efb10_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_00503910 -->|"call"| FUN_004ef570_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503910 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503910 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503910 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e69f0` | `—` | `0x4e69f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50391e` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x50392e` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x503941` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x50395e` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x5039de` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503a36` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503a3e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503a50` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x503a88` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503ae0` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503ae8` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503afa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6a67` | FUN_004e69f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
