# Function: `FUN_0049b3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b3c0` |
| **Signature** | `undefined FUN_0049b3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x49b3c0\n0x49b3dc"]
    BB1["Block 1\n0x49b3e0\n0x49b3e7"]
    BB2["Block 2\n0x49b3e9\n0x49b3ef"]
    BB3["Block 3\n0x49b3f4\n0x49b401"]
    BB4["Block 4\n0x49b403\n0x49b40e"]
    BB5["Block 5\n0x49b411\n0x49b41d"]
    BB6["Block 6\n0x49b41f\n0x49b430"]
    BB7["Block 7\n0x49b435\n0x49b43c"]
    BB8["Block 8\n0x49b43e\n0x49b447"]
    BB9["Block 9\n0x49b44a\n0x49b453"]
    BB10["Block 10\n0x49b455\n0x49b45d"]
    BB11["Block 11\n0x49b463\n0x49b46e"]
    BB12["Block 12\n0x49b473\n0x49b483"]
    BB13["Block 13\n0x49b573\n0x49b577"]
    BB14["Block 14\n0x49b579\n0x49b58c"]
    BB15["Block 15\n0x49b556\n0x49b55a"]
    BB16["Block 16\n0x49b55c\n0x49b571"]
    BB17["Block 17\n0x49b58e\n0x49b590"]
    BB18["Block 18\n0x49b532\n0x49b536"]
    BB19["Block 19\n0x49b538\n0x49b554"]
    BB20["Block 20\n0x49b50a\n0x49b50e"]
    BB21["Block 21\n0x49b514\n0x49b530"]
    BB22["Block 22\n0x49b4aa\n0x49b4ae"]
    BB23["Block 23\n0x49b4b4\n0x49b4c5"]
    BB24["Block 24\n0x49b48a\n0x49b48e"]
    BB25["Block 25\n0x49b494\n0x49b4a5"]
    BB26["Block 26\n0x49b4ea\n0x49b4ee"]
    BB27["Block 27\n0x49b4f4\n0x49b505"]
    BB28["Block 28\n0x49b4ca\n0x49b4ce"]
    BB29["Block 29\n0x49b4d4\n0x49b4e5"]
    BB30["Block 30\n0x49b595\n0x49b598"]
    BB31["Block 31\n0x49b59f\n0x49b5a2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB28
    BB12 -->|"switch case"| BB30
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB20
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b3c0 | 0x49b3dc | 0 | 1 |
| 1 | 0x49b3e0 | 0x49b3e7 | 2 | 2 |
| 2 | 0x49b3e9 | 0x49b3ef | 1 | 1 |
| 3 | 0x49b3f4 | 0x49b401 | 2 | 2 |
| 4 | 0x49b403 | 0x49b40e | 1 | 1 |
| 5 | 0x49b411 | 0x49b41d | 2 | 2 |
| 6 | 0x49b41f | 0x49b430 | 1 | 1 |
| 7 | 0x49b435 | 0x49b43c | 2 | 2 |
| 8 | 0x49b43e | 0x49b447 | 1 | 1 |
| 9 | 0x49b44a | 0x49b453 | 2 | 2 |
| 10 | 0x49b455 | 0x49b45d | 1 | 2 |
| 11 | 0x49b463 | 0x49b46e | 1 | 1 |
| 12 | 0x49b473 | 0x49b483 | 2 | 9 |
| 13 | 0x49b573 | 0x49b577 | 1 | 2 |
| 14 | 0x49b579 | 0x49b58c | 1 | 1 |
| 15 | 0x49b556 | 0x49b55a | 1 | 2 |
| 16 | 0x49b55c | 0x49b571 | 1 | 1 |
| 17 | 0x49b58e | 0x49b590 | 2 | 1 |
| 18 | 0x49b532 | 0x49b536 | 1 | 2 |
| 19 | 0x49b538 | 0x49b554 | 1 | 1 |
| 20 | 0x49b50a | 0x49b50e | 1 | 2 |
| 21 | 0x49b514 | 0x49b530 | 1 | 1 |
| 22 | 0x49b4aa | 0x49b4ae | 1 | 2 |
| 23 | 0x49b4b4 | 0x49b4c5 | 1 | 1 |
| 24 | 0x49b48a | 0x49b48e | 1 | 2 |
| 25 | 0x49b494 | 0x49b4a5 | 1 | 1 |
| 26 | 0x49b4ea | 0x49b4ee | 1 | 2 |
| 27 | 0x49b4f4 | 0x49b505 | 1 | 1 |
| 28 | 0x49b4ca | 0x49b4ce | 1 | 2 |
| 29 | 0x49b4d4 | 0x49b4e5 | 1 | 1 |
| 30 | 0x49b595 | 0x49b598 | 16 | 2 |
| 31 | 0x49b59f | 0x49b5a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `pcVar5` | local | 3 |
| `psVar3` | local | 3 |
| `psVar4` | local | 6 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6df930, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x408c70, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x6e3400, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c21a0, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049b3c0["FUN_0049b3c0"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049b3c0 -->|"call"| FUN_0056e0d0_callee
    FUN_006df930_callee["FUN_006df930"]
    FUN_0049b3c0 -->|"call"| FUN_006df930_callee
    thunk_FUN_0156c970_callee["thunk_FUN_0156c970"]
    FUN_0049b3c0 -->|"call"| thunk_FUN_0156c970_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0049b3c0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_006e3400_callee["FUN_006e3400"]
    FUN_0049b3c0 -->|"call"| FUN_006e3400_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0049b3c0 -->|"call"| FUN_00409c10_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21a0_callee
    FUN_006c21a0_callee["FUN_006c21a0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21a0_callee
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_0049b3c0 -->|"call"| FUN_006c2150_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_0049b3c0 -->|"call"| FUN_006b1480_callee
    FUN_006c2150_callee["FUN_006c2150"]
    FUN_0049b3c0 -->|"call"| FUN_006c2150_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_0049b3c0 -->|"call"| FUN_006b1480_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_0049b3c0 -->|"call"| FUN_006c21c0_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_0049b3c0 -->|"call"| FUN_006b1600_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49b3c7` | No | No |  |
| `FUN_006df930` | `—` | `0x6df930` | `0x49b3ef` | No | No |  |
| `thunk_FUN_0156c970` | `—` | `0x408c70` | `0x49b409` | No | Yes | FUN_0156c970 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x49b421` | No | Yes | FUN_0040ea15 |
| `FUN_006e3400` | `—` | `0x6e3400` | `0x49b42b` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x49b442` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x49b4a0` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x49b4c0` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x49b4e0` | No | No |  |
| `FUN_006c21a0` | `—` | `0x6c21a0` | `0x49b500` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x49b520` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x49b52b` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x49b544` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x49b54f` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x49b568` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x49b585` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x49b590` | No | No |  |
