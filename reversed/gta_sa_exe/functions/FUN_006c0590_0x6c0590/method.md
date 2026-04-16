# Function: `FUN_006c0590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0590` |
| **Signature** | `undefined FUN_006c0590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0590\n0x6c05a2"]
    BB1["Block 1\n0x6c05a4\n0x6c05b5"]
    BB2["Block 2\n0x6c05b7\n0x6c05bb"]
    BB3["Block 3\n0x6c05c1\n0x6c05c9"]
    BB4["Block 4\n0x6c05cf\n0x6c05d6"]
    BB5["Block 5\n0x6c05dc\n0x6c05ed"]
    BB6["Block 6\n0x6c05ef\n0x6c05f3"]
    BB7["Block 7\n0x6c05f5\n0x6c05fc"]
    BB8["Block 8\n0x6c05fe\n0x6c060f"]
    BB9["Block 9\n0x6c0611\n0x6c0650"]
    BB10["Block 10\n0x6c0654\n0x6c0665"]
    BB11["Block 11\n0x6c0667\n0x6c066e"]
    BB12["Block 12\n0x6c0674\n0x6c0674"]
    BB13["Block 13\n0x6c067a\n0x6c067c"]
    BB14["Block 14\n0x6c0804\n0x6c0808"]
    BB15["Block 15\n0x6c0682\n0x6c0686"]
    BB16["Block 16\n0x6c0724\n0x6c0726"]
    BB17["Block 17\n0x6c0728\n0x6c0732"]
    BB18["Block 18\n0x6c0733\n0x6c073a"]
    BB19["Block 19\n0x6c0791\n0x6c0793"]
    BB20["Block 20\n0x6c0799\n0x6c07a7"]
    BB21["Block 21\n0x6c07a9\n0x6c07d2"]
    BB22["Block 22\n0x6c07d7\n0x6c07f0"]
    BB23["Block 23\n0x6c073c\n0x6c073e"]
    BB24["Block 24\n0x6c0744\n0x6c0761"]
    BB25["Block 25\n0x6c0763\n0x6c0769"]
    BB26["Block 26\n0x6c076f\n0x6c078c"]
    BB27["Block 27\n0x6c068d\n0x6c069b"]
    BB28["Block 28\n0x6c06a1\n0x6c06c2"]
    BB29["Block 29\n0x6c06c8\n0x6c06d9"]
    BB30["Block 30\n0x6c06db\n0x6c06ec"]
    BB31["Block 31\n0x6c06ee\n0x6c06ff"]
    BB32["Block 32\n0x6c0701\n0x6c0712"]
    BB33["Block 33\n0x6c0718\n0x6c0723"]
    BB34["Block 34\n0x6c0804\n0x6c0808"]
    BB35["Block 35\n0x6c0804\n0x6c0808"]
    BB36["Block 36\n0x6c0804\n0x6c0808"]
    BB37["Block 37\n0x6c07f5\n0x6c07f7"]
    BB38["Block 38\n0x6c07f9\n0x6c07fd"]
    BB39["Block 39\n0x6c0804\n0x6c0808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB37
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB37
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB37
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB39
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB39
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0590 | 0x6c05a2 | 0 | 2 |
| 1 | 0x6c05a4 | 0x6c05b5 | 1 | 1 |
| 2 | 0x6c05b7 | 0x6c05bb | 2 | 2 |
| 3 | 0x6c05c1 | 0x6c05c9 | 1 | 2 |
| 4 | 0x6c05cf | 0x6c05d6 | 1 | 2 |
| 5 | 0x6c05dc | 0x6c05ed | 1 | 2 |
| 6 | 0x6c05ef | 0x6c05f3 | 1 | 2 |
| 7 | 0x6c05f5 | 0x6c05fc | 1 | 2 |
| 8 | 0x6c05fe | 0x6c060f | 1 | 2 |
| 9 | 0x6c0611 | 0x6c0650 | 1 | 1 |
| 10 | 0x6c0654 | 0x6c0665 | 5 | 2 |
| 11 | 0x6c0667 | 0x6c066e | 1 | 2 |
| 12 | 0x6c0674 | 0x6c0674 | 1 | 1 |
| 13 | 0x6c067a | 0x6c067c | 2 | 2 |
| 14 | 0x6c0804 | 0x6c0808 | 1 | 0 |
| 15 | 0x6c0682 | 0x6c0686 | 1 | 1 |
| 16 | 0x6c0724 | 0x6c0726 | 1 | 2 |
| 17 | 0x6c0728 | 0x6c0732 | 1 | 0 |
| 18 | 0x6c0733 | 0x6c073a | 1 | 2 |
| 19 | 0x6c0791 | 0x6c0793 | 1 | 2 |
| 20 | 0x6c0799 | 0x6c07a7 | 1 | 2 |
| 21 | 0x6c07a9 | 0x6c07d2 | 1 | 1 |
| 22 | 0x6c07d7 | 0x6c07f0 | 2 | 1 |
| 23 | 0x6c073c | 0x6c073e | 1 | 2 |
| 24 | 0x6c0744 | 0x6c0761 | 1 | 2 |
| 25 | 0x6c0763 | 0x6c0769 | 1 | 1 |
| 26 | 0x6c076f | 0x6c078c | 2 | 1 |
| 27 | 0x6c068d | 0x6c069b | 5 | 2 |
| 28 | 0x6c06a1 | 0x6c06c2 | 1 | 2 |
| 29 | 0x6c06c8 | 0x6c06d9 | 1 | 2 |
| 30 | 0x6c06db | 0x6c06ec | 1 | 2 |
| 31 | 0x6c06ee | 0x6c06ff | 1 | 2 |
| 32 | 0x6c0701 | 0x6c0712 | 1 | 2 |
| 33 | 0x6c0718 | 0x6c0723 | 4 | 0 |
| 34 | 0x6c0804 | 0x6c0808 | 1 | 0 |
| 35 | 0x6c0804 | 0x6c0808 | 1 | 0 |
| 36 | 0x6c0804 | 0x6c0808 | 1 | 0 |
| 37 | 0x6c07f5 | 0x6c07f7 | 3 | 2 |
| 38 | 0x6c07f9 | 0x6c07fd | 1 | 1 |
| 39 | 0x6c0804 | 0x6c0808 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c0590["FUN_006c0590"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006c0590 -->|"call"| FUN_004d68b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006c0590 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006c0590 -->|"call"| FUN_00609560_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006c0590 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_006c0590 -->|"call"| FUN_004cea80_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006c0590 -->|"call"| FUN_0056e210_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_006c0590 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_006c0590 -->|"call"| FUN_004cea80_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006c0590 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6c05ad` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6c05cf` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6c05e2` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6c063e` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6c064b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6c06a9` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6c0787` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x6c07d2` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6c07eb` | No | No |  |
