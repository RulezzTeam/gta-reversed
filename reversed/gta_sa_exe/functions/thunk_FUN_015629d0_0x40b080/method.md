# Function: `thunk_FUN_015629d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b080` |
| **Signature** | `undefined thunk_FUN_015629d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015629d0` @ `0x15629d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x40b080\n0x15629da"]
    BB1["Block 1\n0x15629dc\n0x15629e0"]
    BB2["Block 2\n0x15629e6\n0x1562a07"]
    BB3["Block 3\n0x1562a09\n0x1562a10"]
    BB4["Block 4\n0x1562a25\n0x1562a28"]
    BB5["Block 5\n0x1562a2a\n0x1562a30"]
    BB6["Block 6\n0x1562a12\n0x1562a16"]
    BB7["Block 7\n0x1562a18\n0x1562a23"]
    BB8["Block 8\n0x1562a33\n0x1562a67"]
    BB9["Block 9\n0x1562a69\n0x1562a70"]
    BB10["Block 10\n0x1562a87\n0x1562a8a"]
    BB11["Block 11\n0x1562a8c\n0x1562a92"]
    BB12["Block 12\n0x1562a72\n0x1562a76"]
    BB13["Block 13\n0x1562a78\n0x1562a85"]
    BB14["Block 14\n0x1562a95\n0x1562a95"]
    BB15["Block 15\n0x1562a9b\n0x1562aa4"]
    BB16["Block 16\n0x1562aaa\n0x1562ac9"]
    BB17["Block 17\n0x1562acb\n0x1562acb"]
    BB18["Block 18\n0x1562acd\n0x1562ae0"]
    BB19["Block 19\n0x1562ae6\n0x1562b0a"]
    BB20["Block 20\n0x1562b0c\n0x1562b13"]
    BB21["Block 21\n0x1562b77\n0x1562b7a"]
    BB22["Block 22\n0x1562b7c\n0x1562b82"]
    BB23["Block 23\n0x1562b15\n0x1562b19"]
    BB24["Block 24\n0x1562b1b\n0x1562b75"]
    BB25["Block 25\n0x1562b85\n0x1562bc6"]
    BB26["Block 26\n0x1562bc8\n0x1562bcf"]
    BB27["Block 27\n0x1562c33\n0x1562c36"]
    BB28["Block 28\n0x1562c38\n0x1562c3e"]
    BB29["Block 29\n0x1562bd1\n0x1562bd5"]
    BB30["Block 30\n0x1562bd7\n0x1562c31"]
    BB31["Block 31\n0x1562c41\n0x1562c45"]
    BB32["Block 32\n0x1562c4b\n0x1562c58"]
    BB33["Block 33\n0x1562c5e\n0x1562c7b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB18
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b080 | 0x15629da | 0 | 1 |
| 1 | 0x15629dc | 0x15629e0 | 2 | 2 |
| 2 | 0x15629e6 | 0x1562a07 | 1 | 2 |
| 3 | 0x1562a09 | 0x1562a10 | 1 | 2 |
| 4 | 0x1562a25 | 0x1562a28 | 1 | 2 |
| 5 | 0x1562a2a | 0x1562a30 | 1 | 1 |
| 6 | 0x1562a12 | 0x1562a16 | 1 | 2 |
| 7 | 0x1562a18 | 0x1562a23 | 1 | 1 |
| 8 | 0x1562a33 | 0x1562a67 | 5 | 2 |
| 9 | 0x1562a69 | 0x1562a70 | 1 | 2 |
| 10 | 0x1562a87 | 0x1562a8a | 1 | 2 |
| 11 | 0x1562a8c | 0x1562a92 | 1 | 1 |
| 12 | 0x1562a72 | 0x1562a76 | 1 | 2 |
| 13 | 0x1562a78 | 0x1562a85 | 1 | 1 |
| 14 | 0x1562a95 | 0x1562a95 | 5 | 1 |
| 15 | 0x1562a9b | 0x1562aa4 | 2 | 2 |
| 16 | 0x1562aaa | 0x1562ac9 | 1 | 1 |
| 17 | 0x1562acb | 0x1562acb | 2 | 1 |
| 18 | 0x1562acd | 0x1562ae0 | 2 | 2 |
| 19 | 0x1562ae6 | 0x1562b0a | 1 | 2 |
| 20 | 0x1562b0c | 0x1562b13 | 1 | 2 |
| 21 | 0x1562b77 | 0x1562b7a | 1 | 2 |
| 22 | 0x1562b7c | 0x1562b82 | 1 | 1 |
| 23 | 0x1562b15 | 0x1562b19 | 1 | 2 |
| 24 | 0x1562b1b | 0x1562b75 | 1 | 1 |
| 25 | 0x1562b85 | 0x1562bc6 | 5 | 2 |
| 26 | 0x1562bc8 | 0x1562bcf | 1 | 2 |
| 27 | 0x1562c33 | 0x1562c36 | 1 | 2 |
| 28 | 0x1562c38 | 0x1562c3e | 1 | 1 |
| 29 | 0x1562bd1 | 0x1562bd5 | 1 | 2 |
| 30 | 0x1562bd7 | 0x1562c31 | 1 | 1 |
| 31 | 0x1562c41 | 0x1562c45 | 6 | 2 |
| 32 | 0x1562c4b | 0x1562c58 | 1 | 2 |
| 33 | 0x1562c5e | 0x1562c7b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `iVar5` | local | 5 |
| `iVar6` | local | 2 |
| `iVar7` | local | 3 |
| `piStack_4` | local | 3 |
| `piVar9` | local | 3 |
| `psVar1` | local | 2 |
| `psVar3` | local | 2 |
| `sVar8` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000020b, 4) |
| global_write | addr: (unique, 0x100001db, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000227, 4) |
| global_write | addr: (unique, 0x100001df, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015629d0["thunk_FUN_015629d0"]
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> thunk_FUN_015629d0
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    thunk_FUN_015629d0 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_015629d0 -->|"call"| FUN_004089a0_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    thunk_FUN_015629d0 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_015629d0 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_015629d0 -->|"call"| FUN_004087e0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_015629d0 -->|"call"| FUN_004089a0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_015629d0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x1562a1e` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1562a2b` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x1562a80` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1562a8d` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x1562ab8` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1562b7d` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1562c39` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e4c60` | `0x8e4c60` | .data | 222 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b140c` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15629d0` | FUN_015629d0 | thunk_FUN_015629d0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
