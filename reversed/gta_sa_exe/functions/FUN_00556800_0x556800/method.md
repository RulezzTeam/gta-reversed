# Function: `FUN_00556800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556800` |
| **Signature** | `undefined FUN_00556800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x556800\n0x556821"]
    BB1["Block 1\n0x556823\n0x55682a"]
    BB2["Block 2\n0x556830\n0x556847"]
    BB3["Block 3\n0x55684d\n0x556854"]
    BB4["Block 4\n0x55685b\n0x55685b"]
    BB5["Block 5\n0x556856\n0x556859"]
    BB6["Block 6\n0x556860\n0x556885"]
    BB7["Block 7\n0x55688b\n0x55689b"]
    BB8["Block 8\n0x5568a0\n0x5568be"]
    BB9["Block 9\n0x5568c0\n0x556921"]
    BB10["Block 10\n0x556923\n0x556934"]
    BB11["Block 11\n0x556939\n0x556940"]
    BB12["Block 12\n0x556942\n0x556999"]
    BB13["Block 13\n0x55699b\n0x5569af"]
    BB14["Block 14\n0x5569b5\n0x5569b7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556800 | 0x556821 | 0 | 2 |
| 1 | 0x556823 | 0x55682a | 1 | 2 |
| 2 | 0x556830 | 0x556847 | 1 | 2 |
| 3 | 0x55684d | 0x556854 | 2 | 2 |
| 4 | 0x55685b | 0x55685b | 1 | 1 |
| 5 | 0x556856 | 0x556859 | 1 | 1 |
| 6 | 0x556860 | 0x556885 | 2 | 2 |
| 7 | 0x55688b | 0x55689b | 1 | 1 |
| 8 | 0x5568a0 | 0x5568be | 2 | 2 |
| 9 | 0x5568c0 | 0x556921 | 1 | 2 |
| 10 | 0x556923 | 0x556934 | 1 | 1 |
| 11 | 0x556939 | 0x556940 | 2 | 2 |
| 12 | 0x556942 | 0x556999 | 1 | 2 |
| 13 | 0x55699b | 0x5569af | 1 | 0 |
| 14 | 0x5569b5 | 0x5569b7 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 6 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x734650, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556800["FUN_00556800"]
    FUN_00556ae0_caller["FUN_00556ae0"]
    FUN_00556ae0_caller --> FUN_00556800
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00556800 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00556800 -->|"call"| FUN_00420c40_callee
    FUN_00734650_callee["FUN_00734650"]
    FUN_00556800 -->|"call"| FUN_00734650_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00556800 --->|"indirect"| None_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00556800 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00556800 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00556800 -->|"call"| FUN_007ef520_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00556800 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00556800 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00556800 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00556ae0` | `—` | `0x556ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420c40` | `—` | `0x420c40` | `0x55681a` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x556840` | No | No |  |
| `FUN_00734650` | `—` | `0x734650` | `0x55688c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5568c9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5568d6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5568e3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5568ef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5568fc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x556909` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x556917` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x55692c` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x556934` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x55698f` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x5569a4` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x5569af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556af2` | FUN_00556ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
