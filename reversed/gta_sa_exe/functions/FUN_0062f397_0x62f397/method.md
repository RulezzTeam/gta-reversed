# Function: `FUN_0062f397`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f397` |
| **Signature** | `undefined FUN_0062f397(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x62f397\n0x62f3aa"]
    BB1["Block 1\n0x62f3b0\n0x62f3cd"]
    BB2["Block 2\n0x62f3cf\n0x62f3de"]
    BB3["Block 3\n0x62f410\n0x62f426"]
    BB4["Block 4\n0x62f3e0\n0x62f40e"]
    BB5["Block 5\n0x62f429\n0x62f431"]
    BB6["Block 6\n0x62f433\n0x62f433"]
    BB7["Block 7\n0x62f43a\n0x62f444"]
    BB8["Block 8\n0x62f446\n0x62f455"]
    BB9["Block 9\n0x62f487\n0x62f48b"]
    BB10["Block 10\n0x62f457\n0x62f485"]
    BB11["Block 11\n0x62f490\n0x62f495"]
    BB12["Block 12\n0x62f497\n0x62f4a7"]
    BB13["Block 13\n0x62f4a9\n0x62f4b7"]
    BB14["Block 14\n0x62f4c3\n0x62f4c8"]
    BB15["Block 15\n0x62f4ca\n0x62f4cf"]
    BB16["Block 16\n0x62f4d1\n0x62f4d6"]
    BB17["Block 17\n0x62f4d8\n0x62f4e1"]
    BB18["Block 18\n0x62f4e5\n0x62f4fb"]
    BB19["Block 19\n0x62f50a\n0x62f511"]
    BB20["Block 20\n0x62f4fd\n0x62f507"]
    BB21["Block 21\n0x62f4b9\n0x62f4c0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f397 | 0x62f3aa | 0 | 2 |
| 1 | 0x62f3b0 | 0x62f3cd | 1 | 2 |
| 2 | 0x62f3cf | 0x62f3de | 1 | 2 |
| 3 | 0x62f410 | 0x62f426 | 2 | 1 |
| 4 | 0x62f3e0 | 0x62f40e | 1 | 1 |
| 5 | 0x62f429 | 0x62f431 | 2 | 2 |
| 6 | 0x62f433 | 0x62f433 | 1 | 1 |
| 7 | 0x62f43a | 0x62f444 | 3 | 2 |
| 8 | 0x62f446 | 0x62f455 | 1 | 2 |
| 9 | 0x62f487 | 0x62f48b | 2 | 1 |
| 10 | 0x62f457 | 0x62f485 | 1 | 1 |
| 11 | 0x62f490 | 0x62f495 | 2 | 2 |
| 12 | 0x62f497 | 0x62f4a7 | 1 | 2 |
| 13 | 0x62f4a9 | 0x62f4b7 | 1 | 2 |
| 14 | 0x62f4c3 | 0x62f4c8 | 3 | 2 |
| 15 | 0x62f4ca | 0x62f4cf | 1 | 2 |
| 16 | 0x62f4d1 | 0x62f4d6 | 1 | 2 |
| 17 | 0x62f4d8 | 0x62f4e1 | 1 | 1 |
| 18 | 0x62f4e5 | 0x62f4fb | 2 | 2 |
| 19 | 0x62f50a | 0x62f511 | 3 | 0 |
| 20 | 0x62f4fd | 0x62f507 | 1 | 0 |
| 21 | 0x62f4b9 | 0x62f4c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6923f0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6923f0, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f397["FUN_0062f397"]
    FUN_00403793_caller["FUN_00403793"]
    FUN_00403793_caller --> FUN_0062f397
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0062f397 -->|"call"| FUN_005dec00_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f397 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f397 -->|"call"| FUN_006010a0_callee
    FUN_006923f0_callee["FUN_006923f0"]
    FUN_0062f397 -->|"call"| FUN_006923f0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0062f397 -->|"call"| FUN_004d4610_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f397 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0062f397 -->|"call"| FUN_006010a0_callee
    FUN_006923f0_callee["FUN_006923f0"]
    FUN_0062f397 -->|"call"| FUN_006923f0_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0062f397 -->|"call"| FUN_005dec00_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0062f397 -->|"call"| FUN_004d68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403793` | `—` | `0x403793` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x62f3b4` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f3d7` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f402` | No | No |  |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x62f409` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62f421` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f44e` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x62f479` | No | No |  |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x62f480` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x62f48b` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x62f49d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4037a3` | FUN_00403793 | — | UNCONDITIONAL_CALL | Yes | Yes |
