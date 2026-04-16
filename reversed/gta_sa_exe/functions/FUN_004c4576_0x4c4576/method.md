# Function: `FUN_004c4576`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4576` |
| **Signature** | `undefined FUN_004c4576(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4576\n0x4c4580"]
    BB1["Block 1\n0x4c4586\n0x4c472d"]
    BB2["Block 2\n0x4c4730\n0x4c4732"]
    BB3["Block 3\n0x4c4735\n0x4c473a"]
    BB4["Block 4\n0x4c473c\n0x4c4752"]
    BB5["Block 5\n0x4c47a5\n0x4c47b5"]
    BB6["Block 6\n0x4c4754\n0x4c475b"]
    BB7["Block 7\n0x4c475d\n0x4c4763"]
    BB8["Block 8\n0x4c4765\n0x4c476a"]
    BB9["Block 9\n0x4c4770\n0x4c4775"]
    BB10["Block 10\n0x4c4777\n0x4c478d"]
    BB11["Block 11\n0x4c47b7\n0x4c47c2"]
    BB12["Block 12\n0x4c47c8\n0x4c47d3"]
    BB13["Block 13\n0x4c478f\n0x4c4796"]
    BB14["Block 14\n0x4c4798\n0x4c47a2"]
    BB15["Block 15\n0x4c47d4\n0x4c47da"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB8
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4576 | 0x4c4580 | 0 | 2 |
| 1 | 0x4c4586 | 0x4c472d | 1 | 1 |
| 2 | 0x4c4730 | 0x4c4732 | 2 | 1 |
| 3 | 0x4c4735 | 0x4c473a | 2 | 2 |
| 4 | 0x4c473c | 0x4c4752 | 1 | 2 |
| 5 | 0x4c47a5 | 0x4c47b5 | 1 | 1 |
| 6 | 0x4c4754 | 0x4c475b | 1 | 2 |
| 7 | 0x4c475d | 0x4c4763 | 1 | 1 |
| 8 | 0x4c4765 | 0x4c476a | 2 | 1 |
| 9 | 0x4c4770 | 0x4c4775 | 2 | 2 |
| 10 | 0x4c4777 | 0x4c478d | 1 | 2 |
| 11 | 0x4c47b7 | 0x4c47c2 | 1 | 1 |
| 12 | 0x4c47c8 | 0x4c47d3 | 2 | 1 |
| 13 | 0x4c478f | 0x4c4796 | 1 | 2 |
| 14 | 0x4c4798 | 0x4c47a2 | 1 | 0 |
| 15 | 0x4c47d4 | 0x4c47da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 2 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `in_stack_000000c0` | local | 5 |
| `pcStack0000000c` | local | 5 |
| `pcStack0000001c` | local | 5 |
| `pcStack00000024` | local | 5 |
| `pcStack0000002c` | local | 5 |
| `pcStack00000034` | local | 5 |
| `pcStack0000003c` | local | 5 |
| `pcStack00000054` | local | 5 |
| `pcStack0000005c` | local | 5 |
| `pcStack0000006c` | local | 5 |
| `pcStack00000074` | local | 5 |
| `pcStack000000a4` | local | 5 |
| `pcStack000000ac` | local | 5 |
| `pcVar2` | local | 6 |
| `pcVar5` | local | 6 |
| `ppuStack00000094` | local | 5 |
| `puStack00000004` | local | 5 |
| `puStack00000014` | local | 5 |
| `puStack0000004c` | local | 5 |
| `puStack00000064` | local | 5 |
| `puStack0000007c` | local | 5 |
| `puStack00000084` | local | 5 |
| `puStack0000008c` | local | 5 |
| `puStack0000009c` | local | 5 |
| `uStack00000008` | local | 5 |
| `uStack00000010` | local | 5 |
| `uStack00000018` | local | 5 |
| `uStack00000020` | local | 5 |
| `uStack00000028` | local | 5 |
| `uStack00000030` | local | 5 |
| `uStack00000038` | local | 5 |
| `uStack00000040` | local | 5 |
| `uStack00000044` | local | 5 |
| `uStack00000048` | local | 5 |
| `uStack00000050` | local | 5 |
| `uStack00000058` | local | 5 |
| `uStack00000060` | local | 5 |
| `uStack00000068` | local | 5 |
| `uStack00000070` | local | 5 |
| `uStack00000078` | local | 5 |
| `uStack00000080` | local | 5 |
| `uStack00000088` | local | 5 |
| `uStack00000090` | local | 5 |
| `uStack00000098` | local | 5 |
| `uStack000000a0` | local | 5 |
| `uStack000000a8` | local | 5 |
| `uStack000000b0` | local | 5 |
| `uStack000000b4` | local | 5 |
| `uStack000000b8` | local | 5 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4576["FUN_004c4576"]
    FUN_0040222e_caller["FUN_0040222e"]
    FUN_0040222e_caller --> FUN_004c4576
    _strncmp_callee["_strncmp"]
    FUN_004c4576 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_004c4576 -->|"call"| _strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040222e` | `—` | `0x40222e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncmp` | `—` | `0x8214d0` | `0x4c4748` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4c4783` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402234` | FUN_0040222e | — | UNCONDITIONAL_CALL | Yes | Yes |
