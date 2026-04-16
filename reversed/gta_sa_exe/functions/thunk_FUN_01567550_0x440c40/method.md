# Function: `thunk_FUN_01567550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440c40` |
| **Signature** | `undefined thunk_FUN_01567550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567550` @ `0x1567550` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x440c40\n0x156755f"]
    BB1["Block 1\n0x1567565\n0x156756b"]
    BB2["Block 2\n0x1567570\n0x156757d"]
    BB3["Block 3\n0x156757f\n0x1567583"]
    BB4["Block 4\n0x1567585\n0x156758f"]
    BB5["Block 5\n0x1567591\n0x156759f"]
    BB6["Block 6\n0x15675a1\n0x15675d8"]
    BB7["Block 7\n0x15675da\n0x15675da"]
    BB8["Block 8\n0x15675e3\n0x15675e7"]
    BB9["Block 9\n0x15675ea\n0x15675fa"]
    BB10["Block 10\n0x15675fc\n0x1567607"]
    BB11["Block 11\n0x156760d\n0x156761c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440c40 | 0x156755f | 0 | 2 |
| 1 | 0x1567565 | 0x156756b | 1 | 1 |
| 2 | 0x1567570 | 0x156757d | 2 | 2 |
| 3 | 0x156757f | 0x1567583 | 1 | 2 |
| 4 | 0x1567585 | 0x156758f | 1 | 2 |
| 5 | 0x1567591 | 0x156759f | 1 | 2 |
| 6 | 0x15675a1 | 0x15675d8 | 1 | 2 |
| 7 | 0x15675da | 0x15675da | 1 | 1 |
| 8 | 0x15675e3 | 0x15675e7 | 6 | 2 |
| 9 | 0x15675ea | 0x15675fa | 2 | 2 |
| 10 | 0x15675fc | 0x1567607 | 1 | 1 |
| 11 | 0x156760d | 0x156761c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `pcVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x552a40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x43f180, 8) |
| call_arg | callee: (ram, 0x43ed80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567550["thunk_FUN_01567550"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_01567550
    FUN_00552a40_callee["FUN_00552a40"]
    thunk_FUN_01567550 -->|"call"| FUN_00552a40_callee
    thunk_FUN_0156c6d0_callee["thunk_FUN_0156c6d0"]
    thunk_FUN_01567550 -->|"call"| thunk_FUN_0156c6d0_callee
    thunk_FUN_015678a0_callee["thunk_FUN_015678a0"]
    thunk_FUN_01567550 -->|"call"| thunk_FUN_015678a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552a40` | `—` | `0x552a40` | `0x15675ac` | No | No |  |
| `thunk_FUN_0156c6d0` | `—` | `0x43f180` | `0x15675eb` | No | Yes | FUN_0156c6d0 |
| `thunk_FUN_015678a0` | `—` | `0x43ed80` | `0x15675fc` | No | Yes | FUN_015678a0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 54 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c64d` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567550` | FUN_01567550 | thunk_FUN_01567550 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
