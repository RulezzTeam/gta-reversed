# Function: `FUN_004e1a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1a40` |
| **Signature** | `undefined FUN_004e1a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1a40\n0x4e1a75"]
    BB1["Block 1\n0x4e1c55\n0x4e1c5c"]
    BB2["Block 2\n0x4e1a7b\n0x4e1a8e"]
    BB3["Block 3\n0x4e1a90\n0x4e1a9c"]
    BB4["Block 4\n0x4e1aa2\n0x4e1aba"]
    BB5["Block 5\n0x4e1c55\n0x4e1c5c"]
    BB6["Block 6\n0x4e1abd\n0x4e1ae1"]
    BB7["Block 7\n0x4e1b33\n0x4e1b46"]
    BB8["Block 8\n0x4e1b08\n0x4e1b15"]
    BB9["Block 9\n0x4e1b26\n0x4e1b31"]
    BB10["Block 10\n0x4e1b17\n0x4e1b24"]
    BB11["Block 11\n0x4e1ae8\n0x4e1ae8"]
    BB12["Block 12\n0x4e1aed\n0x4e1aed"]
    BB13["Block 13\n0x4e1b48\n0x4e1b5b"]
    BB14["Block 14\n0x4e1af1\n0x4e1b01"]
    BB15["Block 15\n0x4e1b8b\n0x4e1b8e"]
    BB16["Block 16\n0x4e1c55\n0x4e1c5c"]
    BB17["Block 17\n0x4e1b74\n0x4e1b89"]
    BB18["Block 18\n0x4e1b5d\n0x4e1b72"]
    BB19["Block 19\n0x4e1b94\n0x4e1b9f"]
    BB20["Block 20\n0x4e1ba6\n0x4e1ba6"]
    BB21["Block 21\n0x4e1ba1\n0x4e1ba4"]
    BB22["Block 22\n0x4e1ba9\n0x4e1c09"]
    BB23["Block 23\n0x4e1c0b\n0x4e1c23"]
    BB24["Block 24\n0x4e1c25\n0x4e1c25"]
    BB25["Block 25\n0x4e1c2b\n0x4e1c37"]
    BB26["Block 26\n0x4e1c3c\n0x4e1c4e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB12
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1a40 | 0x4e1a75 | 0 | 2 |
| 1 | 0x4e1c55 | 0x4e1c5c | 1 | 0 |
| 2 | 0x4e1a7b | 0x4e1a8e | 1 | 2 |
| 3 | 0x4e1a90 | 0x4e1a9c | 1 | 2 |
| 4 | 0x4e1aa2 | 0x4e1aba | 1 | 0 |
| 5 | 0x4e1c55 | 0x4e1c5c | 1 | 0 |
| 6 | 0x4e1abd | 0x4e1ae1 | 1 | 7 |
| 7 | 0x4e1b33 | 0x4e1b46 | 1 | 1 |
| 8 | 0x4e1b08 | 0x4e1b15 | 1 | 1 |
| 9 | 0x4e1b26 | 0x4e1b31 | 1 | 1 |
| 10 | 0x4e1b17 | 0x4e1b24 | 1 | 1 |
| 11 | 0x4e1ae8 | 0x4e1ae8 | 1 | 1 |
| 12 | 0x4e1aed | 0x4e1aed | 4 | 1 |
| 13 | 0x4e1b48 | 0x4e1b5b | 1 | 1 |
| 14 | 0x4e1af1 | 0x4e1b01 | 4 | 3 |
| 15 | 0x4e1b8b | 0x4e1b8e | 1 | 2 |
| 16 | 0x4e1c55 | 0x4e1c5c | 1 | 0 |
| 17 | 0x4e1b74 | 0x4e1b89 | 1 | 1 |
| 18 | 0x4e1b5d | 0x4e1b72 | 1 | 1 |
| 19 | 0x4e1b94 | 0x4e1b9f | 3 | 2 |
| 20 | 0x4e1ba6 | 0x4e1ba6 | 1 | 1 |
| 21 | 0x4e1ba1 | 0x4e1ba4 | 1 | 1 |
| 22 | 0x4e1ba9 | 0x4e1c09 | 2 | 2 |
| 23 | 0x4e1c0b | 0x4e1c23 | 1 | 2 |
| 24 | 0x4e1c25 | 0x4e1c25 | 1 | 1 |
| 25 | 0x4e1c2b | 0x4e1c37 | 2 | 1 |
| 26 | 0x4e1c3c | 0x4e1c4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar2` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 4 |
| `uVar5` | local | 12 |
| `unaff_EBP` | local | 10 |
| `unaff_EBX` | local | 8 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1a40["FUN_004e1a40"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e1a40
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e1a40 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004e1a40 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e1a40 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e1a40 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e1a40 -->|"call"| FUN_004ef820_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004e1a40 -->|"call"| FUN_004ef2b0_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004e1a40 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1a87` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4e1a95` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e1aae` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e1bee` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e1bfc` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e1c37` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e1c42` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00bd00f8` | `0xbd00f8` | .data | 30 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2c7c` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
