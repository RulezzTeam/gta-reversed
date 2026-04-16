# Function: `FUN_00704150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704150` |
| **Signature** | `undefined FUN_00704150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x704150\n0x7041f0"]
    BB1["Block 1\n0x704217\n0x70422e"]
    BB2["Block 2\n0x704230\n0x704230"]
    BB3["Block 3\n0x7041f2\n0x704209"]
    BB4["Block 4\n0x70420b\n0x704215"]
    BB5["Block 5\n0x70423a\n0x70428d"]
    BB6["Block 6\n0x704291\n0x704303"]
    BB7["Block 7\n0x704305\n0x704327"]
    BB8["Block 8\n0x704330\n0x7043a4"]
    BB9["Block 9\n0x7043a6\n0x7043c5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704150 | 0x7041f0 | 0 | 2 |
| 1 | 0x704217 | 0x70422e | 1 | 2 |
| 2 | 0x704230 | 0x704230 | 1 | 1 |
| 3 | 0x7041f2 | 0x704209 | 1 | 2 |
| 4 | 0x70420b | 0x704215 | 1 | 1 |
| 5 | 0x70423a | 0x70428d | 4 | 1 |
| 6 | 0x704291 | 0x704303 | 2 | 2 |
| 7 | 0x704305 | 0x704327 | 1 | 1 |
| 8 | 0x704330 | 0x7043a4 | 2 | 2 |
| 9 | 0x7043a6 | 0x7043c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 4 |
| `fVar11` | local | 2 |
| `fVar14` | local | 6 |
| `fVar15` | local | 6 |
| `fVar16` | local | 6 |
| `fVar17` | local | 6 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iStack_18` | local | 6 |
| `pfVar9` | local | 1 |
| `uVar1` | local | 1 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00704150["FUN_00704150"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00704150
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00704150 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00704150 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_00704150 --->|"indirect"| None_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00704150 -->|"call"| FUN_0056e090_callee
    None_callee[""]
    FUN_00704150 -->|"call"| None_callee
    None_callee[""]
    FUN_00704150 -->|"call"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00704150 -->|"call"| FUN_00700ec0_callee
    None_callee[""]
    FUN_00704150 -->|"call"| None_callee
    None_callee[""]
    FUN_00704150 -->|"call"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00704150 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_00704150 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x70415e` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x704163` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x704172` | Yes | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x7041b1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7042c0` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7042da` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x7042f3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x704361` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x70437b` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x704394` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x7043c5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6bfc8` | `0xc6bfc8` | .data | 0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704765` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
