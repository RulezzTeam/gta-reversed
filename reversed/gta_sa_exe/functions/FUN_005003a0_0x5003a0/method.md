# Function: `FUN_005003a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5003a0` |
| **Signature** | `undefined FUN_005003a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x5003a0\n0x5003ae"]
    BB1["Block 1\n0x5003b0\n0x5003cd"]
    BB2["Block 2\n0x500705\n0x500709"]
    BB3["Block 3\n0x5003d3\n0x5003f3"]
    BB4["Block 4\n0x5003f5\n0x500403"]
    BB5["Block 5\n0x500405\n0x500409"]
    BB6["Block 6\n0x50040b\n0x500422"]
    BB7["Block 7\n0x500428\n0x500445"]
    BB8["Block 8\n0x500705\n0x500709"]
    BB9["Block 9\n0x500448\n0x500458"]
    BB10["Block 10\n0x50045e\n0x500466"]
    BB11["Block 11\n0x5006bb\n0x5006c5"]
    BB12["Block 12\n0x5006c7\n0x5006da"]
    BB13["Block 13\n0x5006e0\n0x5006e8"]
    BB14["Block 14\n0x5006ea\n0x500709"]
    BB15["Block 15\n0x500705\n0x500709"]
    BB16["Block 16\n0x50046c\n0x500473"]
    BB17["Block 17\n0x500475\n0x50047d"]
    BB18["Block 18\n0x50047f\n0x500482"]
    BB19["Block 19\n0x500487\n0x5004af"]
    BB20["Block 20\n0x5004b7\n0x5004b9"]
    BB21["Block 21\n0x5004c1\n0x5004da"]
    BB22["Block 22\n0x5004dc\n0x5004ed"]
    BB23["Block 23\n0x5004f9\n0x500506"]
    BB24["Block 24\n0x500508\n0x50050a"]
    BB25["Block 25\n0x5004ef\n0x5004f7"]
    BB26["Block 26\n0x500510\n0x500517"]
    BB27["Block 27\n0x500519\n0x50051f"]
    BB28["Block 28\n0x500527\n0x500562"]
    BB29["Block 29\n0x500564\n0x500568"]
    BB30["Block 30\n0x50056e\n0x50057f"]
    BB31["Block 31\n0x500581\n0x500581"]
    BB32["Block 32\n0x500587\n0x50059c"]
    BB33["Block 33\n0x5005b7\n0x5005c8"]
    BB34["Block 34\n0x50059e\n0x5005af"]
    BB35["Block 35\n0x5005d0\n0x5005d0"]
    BB36["Block 36\n0x5005d2\n0x5005e3"]
    BB37["Block 37\n0x500604\n0x500617"]
    BB38["Block 38\n0x500619\n0x50061d"]
    BB39["Block 39\n0x5005e5\n0x5005f8"]
    BB40["Block 40\n0x5005fa\n0x500602"]
    BB41["Block 41\n0x500621\n0x500632"]
    BB42["Block 42\n0x500668\n0x50068c"]
    BB43["Block 43\n0x500634\n0x500666"]
    BB44["Block 44\n0x500691\n0x5006b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5003a0 | 0x5003ae | 0 | 2 |
| 1 | 0x5003b0 | 0x5003cd | 1 | 2 |
| 2 | 0x500705 | 0x500709 | 1 | 0 |
| 3 | 0x5003d3 | 0x5003f3 | 2 | 2 |
| 4 | 0x5003f5 | 0x500403 | 1 | 2 |
| 5 | 0x500405 | 0x500409 | 1 | 2 |
| 6 | 0x50040b | 0x500422 | 1 | 2 |
| 7 | 0x500428 | 0x500445 | 3 | 0 |
| 8 | 0x500705 | 0x500709 | 1 | 0 |
| 9 | 0x500448 | 0x500458 | 1 | 2 |
| 10 | 0x50045e | 0x500466 | 1 | 2 |
| 11 | 0x5006bb | 0x5006c5 | 2 | 2 |
| 12 | 0x5006c7 | 0x5006da | 1 | 1 |
| 13 | 0x5006e0 | 0x5006e8 | 2 | 2 |
| 14 | 0x5006ea | 0x500709 | 1 | 0 |
| 15 | 0x500705 | 0x500709 | 1 | 0 |
| 16 | 0x50046c | 0x500473 | 1 | 2 |
| 17 | 0x500475 | 0x50047d | 1 | 2 |
| 18 | 0x50047f | 0x500482 | 1 | 1 |
| 19 | 0x500487 | 0x5004af | 3 | 2 |
| 20 | 0x5004b7 | 0x5004b9 | 1 | 1 |
| 21 | 0x5004c1 | 0x5004da | 2 | 2 |
| 22 | 0x5004dc | 0x5004ed | 1 | 2 |
| 23 | 0x5004f9 | 0x500506 | 2 | 2 |
| 24 | 0x500508 | 0x50050a | 1 | 1 |
| 25 | 0x5004ef | 0x5004f7 | 1 | 1 |
| 26 | 0x500510 | 0x500517 | 3 | 2 |
| 27 | 0x500519 | 0x50051f | 1 | 1 |
| 28 | 0x500527 | 0x500562 | 2 | 2 |
| 29 | 0x500564 | 0x500568 | 1 | 1 |
| 30 | 0x50056e | 0x50057f | 2 | 2 |
| 31 | 0x500581 | 0x500581 | 1 | 1 |
| 32 | 0x500587 | 0x50059c | 2 | 2 |
| 33 | 0x5005b7 | 0x5005c8 | 1 | 2 |
| 34 | 0x50059e | 0x5005af | 1 | 2 |
| 35 | 0x5005d0 | 0x5005d0 | 2 | 1 |
| 36 | 0x5005d2 | 0x5005e3 | 3 | 2 |
| 37 | 0x500604 | 0x500617 | 1 | 2 |
| 38 | 0x500619 | 0x50061d | 1 | 1 |
| 39 | 0x5005e5 | 0x5005f8 | 1 | 2 |
| 40 | 0x5005fa | 0x500602 | 1 | 1 |
| 41 | 0x500621 | 0x500632 | 4 | 2 |
| 42 | 0x500668 | 0x50068c | 1 | 1 |
| 43 | 0x500634 | 0x500666 | 1 | 1 |
| 44 | 0x500691 | 0x5006b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_4` | local | 8 |
| `fVar3` | local | 6 |
| `fVar8` | local | 15 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar5` | local | 2 |
| `uVar6` | local | 1 |
| `uVar7` | local | 6 |
| `unaff_EBX` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f9e90, 8) |
| call_arg | callee: (ram, 0x4f9e90, 8) |
| call_arg | callee: (ram, 0x4f9e90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005003a0["FUN_005003a0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_005003a0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_005003a0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005003a0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_005003a0 -->|"call"| FUN_004f4d10_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_005003a0 -->|"call"| FUN_004f5080_callee
    FUN_004f9e90_callee["FUN_004f9e90"]
    FUN_005003a0 -->|"call"| FUN_004f9e90_callee
    FUN_004f9e90_callee["FUN_004f9e90"]
    FUN_005003a0 -->|"call"| FUN_004f9e90_callee
    FUN_004f9e90_callee["FUN_004f9e90"]
    FUN_005003a0 -->|"call"| FUN_004f9e90_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_005003a0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_005003a0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_005003a0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_005003a0 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x5003ba` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5003ec` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500432` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x500482` | No | No |  |
| `FUN_004f9e90` | `—` | `0x4f9e90` | `0x50064e` | No | No |  |
| `FUN_004f9e90` | `—` | `0x4f9e90` | `0x500682` | No | No |  |
| `FUN_004f9e90` | `—` | `0x4f9e90` | `0x500699` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x5006ca` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x5006d5` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x5006ed` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x5006f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f0e` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
