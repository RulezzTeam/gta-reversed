# Function: `FUN_00791936`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791936` |
| **Signature** | `undefined FUN_00791936(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x791936\n0x791945"]
    BB1["Block 1\n0x79194b\n0x791952"]
    BB2["Block 2\n0x791958\n0x791961"]
    BB3["Block 3\n0x791bf6\n0x791bfa"]
    BB4["Block 4\n0x791967\n0x791967"]
    BB5["Block 5\n0x79196a\n0x79197d"]
    BB6["Block 6\n0x791bf6\n0x791bfa"]
    BB7["Block 7\n0x791983\n0x791989"]
    BB8["Block 8\n0x79198f\n0x7919c6"]
    BB9["Block 9\n0x7919cc\n0x7919d3"]
    BB10["Block 10\n0x7919d6\n0x7919e1"]
    BB11["Block 11\n0x7919e3\n0x791a0a"]
    BB12["Block 12\n0x791a0c\n0x791a13"]
    BB13["Block 13\n0x791a2d\n0x791a30"]
    BB14["Block 14\n0x791a15\n0x791a29"]
    BB15["Block 15\n0x791a33\n0x791a39"]
    BB16["Block 16\n0x791a3b\n0x791a43"]
    BB17["Block 17\n0x791a45\n0x791a48"]
    BB18["Block 18\n0x791a52\n0x791a52"]
    BB19["Block 19\n0x791a54\n0x791a76"]
    BB20["Block 20\n0x791a78\n0x791a8a"]
    BB21["Block 21\n0x791a91\n0x791a9a"]
    BB22["Block 22\n0x791aa2\n0x791ab2"]
    BB23["Block 23\n0x791bf6\n0x791bfa"]
    BB24["Block 24\n0x791ab8\n0x791abd"]
    BB25["Block 25\n0x791abd\n0x791abd"]
    BB26["Block 26\n0x791ac8\n0x791b07"]
    BB27["Block 27\n0x791b0d\n0x791b14"]
    BB28["Block 28\n0x791b17\n0x791b22"]
    BB29["Block 29\n0x791b24\n0x791b4d"]
    BB30["Block 30\n0x791b4f\n0x791b56"]
    BB31["Block 31\n0x791b58\n0x791b6e"]
    BB32["Block 32\n0x791b78\n0x791b7e"]
    BB33["Block 33\n0x791b80\n0x791b88"]
    BB34["Block 34\n0x791b8a\n0x791b8d"]
    BB35["Block 35\n0x791b97\n0x791b97"]
    BB36["Block 36\n0x791b99\n0x791bbb"]
    BB37["Block 37\n0x791bbd\n0x791bcf"]
    BB38["Block 38\n0x791be2\n0x791be5"]
    BB39["Block 39\n0x791be7\n0x791bee"]
    BB40["Block 40\n0x791bf4\n0x791bfa"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB23
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB8
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB25
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB28
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB25
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB25
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB25
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB35
    BB37 -->|"fallthrough"| BB25
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791936 | 0x791945 | 0 | 2 |
| 1 | 0x79194b | 0x791952 | 1 | 2 |
| 2 | 0x791958 | 0x791961 | 1 | 2 |
| 3 | 0x791bf6 | 0x791bfa | 1 | 0 |
| 4 | 0x791967 | 0x791967 | 1 | 1 |
| 5 | 0x79196a | 0x79197d | 2 | 2 |
| 6 | 0x791bf6 | 0x791bfa | 1 | 0 |
| 7 | 0x791983 | 0x791989 | 1 | 2 |
| 8 | 0x79198f | 0x7919c6 | 2 | 2 |
| 9 | 0x7919cc | 0x7919d3 | 1 | 1 |
| 10 | 0x7919d6 | 0x7919e1 | 2 | 2 |
| 11 | 0x7919e3 | 0x791a0a | 1 | 2 |
| 12 | 0x791a0c | 0x791a13 | 1 | 2 |
| 13 | 0x791a2d | 0x791a30 | 2 | 1 |
| 14 | 0x791a15 | 0x791a29 | 1 | 2 |
| 15 | 0x791a33 | 0x791a39 | 3 | 2 |
| 16 | 0x791a3b | 0x791a43 | 1 | 2 |
| 17 | 0x791a45 | 0x791a48 | 1 | 2 |
| 18 | 0x791a52 | 0x791a52 | 2 | 2 |
| 19 | 0x791a54 | 0x791a76 | 1 | 1 |
| 20 | 0x791a78 | 0x791a8a | 1 | 1 |
| 21 | 0x791a91 | 0x791a9a | 5 | 2 |
| 22 | 0x791aa2 | 0x791ab2 | 2 | 2 |
| 23 | 0x791bf6 | 0x791bfa | 1 | 0 |
| 24 | 0x791ab8 | 0x791abd | 1 | 1 |
| 25 | 0x791abd | 0x791abd | 6 | 2 |
| 26 | 0x791ac8 | 0x791b07 | 1 | 2 |
| 27 | 0x791b0d | 0x791b14 | 1 | 1 |
| 28 | 0x791b17 | 0x791b22 | 2 | 2 |
| 29 | 0x791b24 | 0x791b4d | 1 | 2 |
| 30 | 0x791b4f | 0x791b56 | 1 | 2 |
| 31 | 0x791b58 | 0x791b6e | 1 | 2 |
| 32 | 0x791b78 | 0x791b7e | 4 | 2 |
| 33 | 0x791b80 | 0x791b88 | 1 | 2 |
| 34 | 0x791b8a | 0x791b8d | 1 | 2 |
| 35 | 0x791b97 | 0x791b97 | 2 | 2 |
| 36 | 0x791b99 | 0x791bbb | 1 | 1 |
| 37 | 0x791bbd | 0x791bcf | 1 | 1 |
| 38 | 0x791be2 | 0x791be5 | 1 | 2 |
| 39 | 0x791be7 | 0x791bee | 1 | 2 |
| 40 | 0x791bf4 | 0x791bfa | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 7 |
| `iVar1` | local | 2 |
| `iVar4` | local | 5 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 7 |
| `piStack_18` | local | 7 |
| `uStack_14` | local | 8 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 9 |
| `uVar10` | local | 1 |
| `uVar11` | local | 4 |
| `uVar12` | local | 5 |
| `uVar2` | local | 1 |
| `uVar6` | local | 8 |
| `uVar7` | local | 2 |
| `uVar8` | local | 4 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785f11, 8) |
| call_arg | callee: (ram, 0x7902d8, 8) |
| call_arg | callee: (ram, 0x7855e7, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7902d8, 8) |
| call_arg | callee: (ram, 0x7855e7, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00791936["FUN_00791936"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_00791936
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791936 -->|"call"| FUN_00785f11_callee
    FUN_007902d8_callee["FUN_007902d8"]
    FUN_00791936 -->|"call"| FUN_007902d8_callee
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_00791936 -->|"call"| FUN_007855e7_callee
    FUN_007902d8_callee["FUN_007902d8"]
    FUN_00791936 -->|"call"| FUN_007902d8_callee
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_00791936 -->|"call"| FUN_007855e7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785f11` | `—` | `0x785f11` | `0x791958` | No | No |  |
| `FUN_007902d8` | `—` | `0x7902d8` | `0x791976` | No | No |  |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x7919b0` | No | No |  |
| `FUN_007902d8` | `—` | `0x7902d8` | `0x791aab` | No | No |  |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x791aea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792038` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
