# Function: `FUN_00724890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724890` |
| **Signature** | `undefined FUN_00724890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x724890\n0x7248a1"]
    BB1["Block 1\n0x7248a7\n0x7248f3"]
    BB2["Block 2\n0x7248f9\n0x7248ff"]
    BB3["Block 3\n0x724900\n0x724906"]
    BB4["Block 4\n0x724908\n0x72490e"]
    BB5["Block 5\n0x724910\n0x72491b"]
    BB6["Block 6\n0x724921\n0x724936"]
    BB7["Block 7\n0x72493c\n0x724946"]
    BB8["Block 8\n0x724948\n0x724977"]
    BB9["Block 9\n0x72497a\n0x724aae"]
    BB10["Block 10\n0x724ab4\n0x724abf"]
    BB11["Block 11\n0x724ac5\n0x724ac8"]
    BB12["Block 12\n0x724aca\n0x724aea"]
    BB13["Block 13\n0x724aec\n0x724b02"]
    BB14["Block 14\n0x724b07\n0x724b0d"]
    BB15["Block 15\n0x724b14\n0x724b53"]
    BB16["Block 16\n0x724b54\n0x724b58"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724890 | 0x7248a1 | 0 | 2 |
| 1 | 0x7248a7 | 0x7248f3 | 1 | 2 |
| 2 | 0x7248f9 | 0x7248ff | 1 | 1 |
| 3 | 0x724900 | 0x724906 | 2 | 2 |
| 4 | 0x724908 | 0x72490e | 1 | 2 |
| 5 | 0x724910 | 0x72491b | 2 | 1 |
| 6 | 0x724921 | 0x724936 | 2 | 2 |
| 7 | 0x72493c | 0x724946 | 1 | 2 |
| 8 | 0x724948 | 0x724977 | 1 | 1 |
| 9 | 0x72497a | 0x724aae | 2 | 1 |
| 10 | 0x724ab4 | 0x724abf | 2 | 2 |
| 11 | 0x724ac5 | 0x724ac8 | 1 | 2 |
| 12 | 0x724aca | 0x724aea | 1 | 2 |
| 13 | 0x724aec | 0x724b02 | 1 | 1 |
| 14 | 0x724b07 | 0x724b0d | 2 | 1 |
| 15 | 0x724b14 | 0x724b53 | 3 | 1 |
| 16 | 0x724b54 | 0x724b58 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `iVar11` | local | 10 |
| `iVar7` | local | 10 |
| `iVar8` | local | 4 |
| `pbVar9` | local | 3 |
| `puStack_4` | local | 5 |
| `sVar10` | local | 1 |
| `uVar1` | local | 4 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7221c0, 8) |
| call_arg | callee: (ram, 0x7221c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00724890["FUN_00724890"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_00724890
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    FUN_007221c0_callee["FUN_007221c0"]
    FUN_00724890 -->|"call"| FUN_007221c0_callee
    FUN_007221c0_callee["FUN_007221c0"]
    FUN_00724890 -->|"call"| FUN_007221c0_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00724890 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00724890 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00724890 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00724890 -->|"call"| FUN_007ef520_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00724890 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7248b1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7248bd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7248ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7248d6` | Yes | No |  |
| `FUN_007221c0` | `—` | `0x7221c0` | `0x724910` | No | No |  |
| `FUN_007221c0` | `—` | `0x7221c0` | `0x724948` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72495e` | Yes | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x724aca` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x724ae0` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x724afa` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x724b02` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724b27` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724b34` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724b41` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x724b4d` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c40404` | `0xc40404` | .data | 98 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726adf` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
