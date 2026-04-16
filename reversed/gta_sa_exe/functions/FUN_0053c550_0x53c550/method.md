# Function: `FUN_0053c550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c550` |
| **Signature** | `undefined FUN_0053c550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53c550\n0x53c57a"]
    BB1["Block 1\n0x53c580\n0x53c58e"]
    BB2["Block 2\n0x53c590\n0x53c597"]
    BB3["Block 3\n0x53c59c\n0x53c59c"]
    BB4["Block 4\n0x53c59e\n0x53c674"]
    BB5["Block 5\n0x53c59c\n0x53c59c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c550 | 0x53c57a | 0 | 1 |
| 1 | 0x53c580 | 0x53c58e | 2 | 2 |
| 2 | 0x53c590 | 0x53c597 | 1 | 1 |
| 3 | 0x53c59c | 0x53c59c | 2 | 2 |
| 4 | 0x53c59e | 0x53c674 | 1 | 0 |
| 5 | 0x53c59c | 0x53c59c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x730ac0, 8) |
| call_arg | callee: (ram, 0x459400, 8) |
| call_arg | callee: (ram, 0x45f050, 8) |
| call_arg | callee: (ram, 0x45ec90, 8) |
| call_arg | callee: (ram, 0x717c20, 8) |
| call_arg | callee: (ram, 0x56f330, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x481290, 8) |
| call_arg | callee: (ram, 0x4812d0, 8) |
| call_arg | callee: (ram, 0x598010, 8) |
| call_arg | callee: (ram, 0x5a3ee0, 8) |
| call_arg | callee: (ram, 0x6e3fd0, 8) |
| call_arg | callee: (ram, 0x556b10, 8) |
| call_arg | callee: (ram, 0x564360, 8) |
| call_arg | callee: (ram, 0x441560, 8) |
| call_arg | callee: (ram, 0x5618c0, 8) |
| call_arg | callee: (ram, 0x40e560, 8) |
| call_arg | callee: (ram, 0x584bf0, 8) |
| call_arg | callee: (ram, 0x574630, 8) |
| call_arg | callee: (ram, 0x4994f0, 8) |
| call_arg | callee: (ram, 0x43a7b0, 8) |
| call_arg | callee: (ram, 0x43aae0, 8) |
| call_arg | callee: (ram, 0x608b00, 8) |
| call_arg | callee: (ram, 0x723390, 8) |
| call_arg | callee: (ram, 0x539dd0, 8) |
| call_arg | callee: (ram, 0x49eae0, 8) |
| call_arg | callee: (ram, 0x59e720, 8) |
| call_arg | callee: (ram, 0x617430, 8) |
| call_arg | callee: (ram, 0x618140, 8) |
| call_arg | callee: (ram, 0x706a60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c550["FUN_0053c550"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_0053c550
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0053c550
    FUN_00730ac0_callee["FUN_00730ac0"]
    FUN_0053c550 -->|"call"| FUN_00730ac0_callee
    thunk_FUN_0156e770_callee["thunk_FUN_0156e770"]
    FUN_0053c550 -->|"call"| thunk_FUN_0156e770_callee
    FUN_0045f050_callee["FUN_0045f050"]
    FUN_0053c550 -->|"call"| FUN_0045f050_callee
    FUN_0045ec90_callee["FUN_0045ec90"]
    FUN_0053c550 -->|"call"| FUN_0045ec90_callee
    FUN_00717c20_callee["FUN_00717c20"]
    FUN_0053c550 -->|"call"| FUN_00717c20_callee
    FUN_0056f330_callee["FUN_0056f330"]
    FUN_0053c550 -->|"call"| FUN_0056f330_callee
    FUN_00481290_callee["FUN_00481290"]
    FUN_0053c550 -->|"call"| FUN_00481290_callee
    thunk_FUN_015652d0_callee["thunk_FUN_015652d0"]
    FUN_0053c550 -->|"call"| thunk_FUN_015652d0_callee
    FUN_00598010_callee["FUN_00598010"]
    FUN_0053c550 -->|"call"| FUN_00598010_callee
    FUN_005a3ee0_callee["FUN_005a3ee0"]
    FUN_0053c550 -->|"call"| FUN_005a3ee0_callee
    FUN_006e3fd0_callee["FUN_006e3fd0"]
    FUN_0053c550 -->|"call"| FUN_006e3fd0_callee
    FUN_00556b10_callee["FUN_00556b10"]
    FUN_0053c550 -->|"call"| FUN_00556b10_callee
    FUN_00564360_callee["FUN_00564360"]
    FUN_0053c550 -->|"call"| FUN_00564360_callee
    thunk_FUN_01561270_callee["thunk_FUN_01561270"]
    FUN_0053c550 -->|"call"| thunk_FUN_01561270_callee
    FUN_005618c0_callee["FUN_005618c0"]
    FUN_0053c550 -->|"call"| FUN_005618c0_callee
    thunk_FUN_0156d000_callee["thunk_FUN_0156d000"]
    FUN_0053c550 -->|"call"| thunk_FUN_0156d000_callee
    FUN_00584bf0_callee["FUN_00584bf0"]
    FUN_0053c550 -->|"call"| FUN_00584bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00730ac0` | `—` | `0x730ac0` | `0x53c554` | No | No |  |
| `thunk_FUN_0156e770` | `—` | `0x459400` | `0x53c55c` | No | Yes | FUN_0156e770 |
| `FUN_0045f050` | `—` | `0x45f050` | `0x53c561` | No | No |  |
| `FUN_0045ec90` | `—` | `0x45ec90` | `0x53c566` | No | No |  |
| `FUN_00717c20` | `—` | `0x717c20` | `0x53c56b` | No | No |  |
| `FUN_0056f330` | `—` | `0x56f330` | `0x53c582` | No | No |  |
| `FUN_00481290` | `—` | `0x481290` | `0x53c59e` | No | No |  |
| `thunk_FUN_015652d0` | `—` | `0x4812d0` | `0x53c5a3` | No | Yes | FUN_015652d0 |
| `FUN_00598010` | `—` | `0x598010` | `0x53c5ad` | No | No |  |
| `FUN_005a3ee0` | `—` | `0x5a3ee0` | `0x53c5b7` | No | No |  |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` | `0x53c5c1` | No | No |  |
| `FUN_00556b10` | `—` | `0x556b10` | `0x53c5c6` | No | No |  |
| `FUN_00564360` | `—` | `0x564360` | `0x53c5cb` | No | No |  |
| `thunk_FUN_01561270` | `—` | `0x441560` | `0x53c5d2` | No | Yes | FUN_01561270 |
| `FUN_005618c0` | `—` | `0x5618c0` | `0x53c5da` | No | No |  |
| `thunk_FUN_0156d000` | `—` | `0x40e560` | `0x53c5df` | No | Yes | FUN_0156d000 |
| `FUN_00584bf0` | `—` | `0x584bf0` | `0x53c5e4` | No | No |  |
| `FUN_00574630` | `—` | `0x574630` | `0x53c5ee` | No | No |  |
| `thunk_FUN_01562350` | `—` | `0x4994f0` | `0x53c5f3` | No | Yes | FUN_01562350 |
| `thunk_FUN_0156dff0` | `—` | `0x43a7b0` | `0x53c5f8` | No | Yes | FUN_0156dff0 |
| `thunk_FUN_015635e0` | `—` | `0x43aae0` | `0x53c5fd` | No | Yes | FUN_015635e0 |
| `FUN_00608b00` | `—` | `0x608b00` | `0x53c602` | No | No |  |
| `FUN_00723390` | `—` | `0x723390` | `0x53c607` | No | No |  |
| `FUN_00539dd0` | `—` | `0x539dd0` | `0x53c611` | No | No |  |
| `FUN_0049eae0` | `—` | `0x49eae0` | `0x53c61b` | No | No |  |
| `FUN_0059e720` | `—` | `0x59e720` | `0x53c625` | No | No |  |
| `FUN_00617430` | `—` | `0x617430` | `0x53c62f` | No | No |  |
| `FUN_00618140` | `—` | `0x618140` | `0x53c639` | No | No |  |
| `FUN_00706a60` | `—` | `0x706a60` | `0x53c643` | No | No |  |
| `FUN_00572110` | `—` | `0x572110` | `0x53c648` | No | No |  |
| `thunk_FUN_01567550` | `—` | `0x440c40` | `0x53c64d` | No | Yes | FUN_01567550 |
| `thunk_FUN_015624d0` | `—` | `0x49b640` | `0x53c652` | No | Yes | FUN_015624d0 |
| `thunk_FUN_0156e900` | `—` | `0x49cc60` | `0x53c657` | No | Yes | FUN_0156e900 |
| `thunk_FUN_0156e3b0` | `—` | `0x49cb10` | `0x53c65c` | No | Yes | FUN_0156e3b0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53c663` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748e04` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748e3e` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c758` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
