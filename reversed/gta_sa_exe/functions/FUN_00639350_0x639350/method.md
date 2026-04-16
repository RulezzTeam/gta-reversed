# Function: `FUN_00639350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639350` |
| **Signature** | `undefined FUN_00639350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x639350\n0x639384"]
    BB1["Block 1\n0x6393a6\n0x6393a6"]
    BB2["Block 2\n0x639386\n0x6393a4"]
    BB3["Block 3\n0x6393a8\n0x6393bb"]
    BB4["Block 4\n0x6393c0\n0x6393c4"]
    BB5["Block 5\n0x6393c6\n0x6393cd"]
    BB6["Block 6\n0x6393ea\n0x6393ee"]
    BB7["Block 7\n0x6393cf\n0x6393d1"]
    BB8["Block 8\n0x6393d4\n0x6393d7"]
    BB9["Block 9\n0x6393e4\n0x6393e8"]
    BB10["Block 10\n0x6393d9\n0x6393e0"]
    BB11["Block 11\n0x6393f1\n0x6393f8"]
    BB12["Block 12\n0x6393fa\n0x63940e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB4
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639350 | 0x639384 | 0 | 2 |
| 1 | 0x6393a6 | 0x6393a6 | 1 | 1 |
| 2 | 0x639386 | 0x6393a4 | 1 | 1 |
| 3 | 0x6393a8 | 0x6393bb | 2 | 1 |
| 4 | 0x6393c0 | 0x6393c4 | 2 | 2 |
| 5 | 0x6393c6 | 0x6393cd | 1 | 2 |
| 6 | 0x6393ea | 0x6393ee | 1 | 1 |
| 7 | 0x6393cf | 0x6393d1 | 1 | 1 |
| 8 | 0x6393d4 | 0x6393d7 | 2 | 2 |
| 9 | 0x6393e4 | 0x6393e8 | 1 | 1 |
| 10 | 0x6393d9 | 0x6393e0 | 1 | 2 |
| 11 | 0x6393f1 | 0x6393f8 | 4 | 2 |
| 12 | 0x6393fa | 0x63940e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `piVar5` | local | 3 |
| `puStack_8` | local | 7 |
| `puVar1` | local | 3 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000091, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00639350["FUN_00639350"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00639350 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00639350 -->|"call"| FUN_0061a390_callee
    None_callee[""]
    FUN_00639350 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63936e` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x639388` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6393c8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e35c` | — | — | DATA | No | Yes |
