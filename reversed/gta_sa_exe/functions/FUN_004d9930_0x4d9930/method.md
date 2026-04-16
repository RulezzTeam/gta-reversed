# Function: `FUN_004d9930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9930` |
| **Signature** | `undefined FUN_004d9930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9930\n0x4d9964"]
    BB1["Block 1\n0x4d996f\n0x4d996f"]
    BB2["Block 2\n0x4d9966\n0x4d996d"]
    BB3["Block 3\n0x4d9971\n0x4d9996"]
    BB4["Block 4\n0x4d99a1\n0x4d99a1"]
    BB5["Block 5\n0x4d9998\n0x4d999f"]
    BB6["Block 6\n0x4d99a3\n0x4d99ba"]
    BB7["Block 7\n0x4d99bc\n0x4d99c9"]
    BB8["Block 8\n0x4d99df\n0x4d99f8"]
    BB9["Block 9\n0x4d9a0f\n0x4d9a3b"]
    BB10["Block 10\n0x4d9a3d\n0x4d9a4f"]
    BB11["Block 11\n0x4d9a51\n0x4d9a7c"]
    BB12["Block 12\n0x4d9a8c\n0x4d9a8c"]
    BB13["Block 13\n0x4d9a7e\n0x4d9a8a"]
    BB14["Block 14\n0x4d9a8e\n0x4d9aa8"]
    BB15["Block 15\n0x4d9ace\n0x4d9ade"]
    BB16["Block 16\n0x4d9aaa\n0x4d9aad"]
    BB17["Block 17\n0x4d9aaf\n0x4d9aaf"]
    BB18["Block 18\n0x4d9ab4\n0x4d9acc"]
    BB19["Block 19\n0x4d9ae3\n0x4d9aef"]
    BB20["Block 20\n0x4d9af1\n0x4d9af7"]
    BB21["Block 21\n0x4d9b00\n0x4d9b1b"]
    BB22["Block 22\n0x4d9b38\n0x4d9b38"]
    BB23["Block 23\n0x4d9b1d\n0x4d9b36"]
    BB24["Block 24\n0x4d9b3a\n0x4d9b51"]
    BB25["Block 25\n0x4d9b55\n0x4d9b78"]
    BB26["Block 26\n0x4d9b7a\n0x4d9b8a"]
    BB27["Block 27\n0x4d9b90\n0x4d9b98"]
    BB28["Block 28\n0x4d9b9a\n0x4d9b9d"]
    BB29["Block 29\n0x4d9b9f\n0x4d9b9f"]
    BB30["Block 30\n0x4d9ba5\n0x4d9ba8"]
    BB31["Block 31\n0x4d9baa\n0x4d9bae"]
    BB32["Block 32\n0x4d9bb0\n0x4d9c0e"]
    BB33["Block 33\n0x4d99fa\n0x4d9a0e"]
    BB34["Block 34\n0x4d99cb\n0x4d99de"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB34
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9930 | 0x4d9964 | 0 | 2 |
| 1 | 0x4d996f | 0x4d996f | 1 | 1 |
| 2 | 0x4d9966 | 0x4d996d | 1 | 1 |
| 3 | 0x4d9971 | 0x4d9996 | 2 | 2 |
| 4 | 0x4d99a1 | 0x4d99a1 | 1 | 1 |
| 5 | 0x4d9998 | 0x4d999f | 1 | 1 |
| 6 | 0x4d99a3 | 0x4d99ba | 2 | 2 |
| 7 | 0x4d99bc | 0x4d99c9 | 1 | 2 |
| 8 | 0x4d99df | 0x4d99f8 | 1 | 2 |
| 9 | 0x4d9a0f | 0x4d9a3b | 1 | 2 |
| 10 | 0x4d9a3d | 0x4d9a4f | 1 | 2 |
| 11 | 0x4d9a51 | 0x4d9a7c | 1 | 2 |
| 12 | 0x4d9a8c | 0x4d9a8c | 1 | 1 |
| 13 | 0x4d9a7e | 0x4d9a8a | 1 | 1 |
| 14 | 0x4d9a8e | 0x4d9aa8 | 2 | 2 |
| 15 | 0x4d9ace | 0x4d9ade | 1 | 1 |
| 16 | 0x4d9aaa | 0x4d9aad | 1 | 2 |
| 17 | 0x4d9aaf | 0x4d9aaf | 1 | 1 |
| 18 | 0x4d9ab4 | 0x4d9acc | 2 | 1 |
| 19 | 0x4d9ae3 | 0x4d9aef | 2 | 2 |
| 20 | 0x4d9af1 | 0x4d9af7 | 1 | 1 |
| 21 | 0x4d9b00 | 0x4d9b1b | 2 | 2 |
| 22 | 0x4d9b38 | 0x4d9b38 | 1 | 1 |
| 23 | 0x4d9b1d | 0x4d9b36 | 1 | 1 |
| 24 | 0x4d9b3a | 0x4d9b51 | 2 | 2 |
| 25 | 0x4d9b55 | 0x4d9b78 | 2 | 2 |
| 26 | 0x4d9b7a | 0x4d9b8a | 1 | 1 |
| 27 | 0x4d9b90 | 0x4d9b98 | 2 | 2 |
| 28 | 0x4d9b9a | 0x4d9b9d | 1 | 2 |
| 29 | 0x4d9b9f | 0x4d9b9f | 1 | 1 |
| 30 | 0x4d9ba5 | 0x4d9ba8 | 3 | 2 |
| 31 | 0x4d9baa | 0x4d9bae | 1 | 1 |
| 32 | 0x4d9bb0 | 0x4d9c0e | 2 | 0 |
| 33 | 0x4d99fa | 0x4d9a0e | 3 | 0 |
| 34 | 0x4d99cb | 0x4d99de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 34 |
| `puVar1` | local | 1 |
| `puVar7` | local | 3 |
| `pvStack_c` | local | 38 |
| `pvVar3` | local | 4 |
| `uStack_4` | local | 36 |
| `uVar4` | local | 12 |
| `uVar6` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4dfb10, 8) |
| global_write | addr: (unique, 0x100001db, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4e0930, 8) |
| global_write | addr: (unique, 0x100001df, 4) |
| call_arg | callee: (ram, 0x4e08f0, 8) |
| call_arg | callee: (ram, 0x4e0c50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858350, 8) |
| call_arg | callee: (ram, 0x85801c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001eb, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d9640, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4f1800, 8) |
| global_write | addr: (unique, 0x10000203, 4) |
| call_arg | callee: (ram, 0x4f22f0, 8) |
| global_write | addr: (unique, 0x1000020f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000020b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4f0b10, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x10000227, 4) |
| call_arg | callee: (ram, 0x4d7c60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9930["FUN_004d9930"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_004d9930
    operator_new_callee["operator_new"]
    FUN_004d9930 -->|"call"| operator_new_callee
    FUN_004dfb10_callee["FUN_004dfb10"]
    FUN_004d9930 -->|"call"| FUN_004dfb10_callee
    operator_new_callee["operator_new"]
    FUN_004d9930 -->|"call"| operator_new_callee
    FUN_004e0930_callee["FUN_004e0930"]
    FUN_004d9930 -->|"call"| FUN_004e0930_callee
    FUN_004e08f0_callee["FUN_004e08f0"]
    FUN_004d9930 -->|"call"| FUN_004e08f0_callee
    FUN_004e0c50_callee["FUN_004e0c50"]
    FUN_004d9930 -->|"call"| FUN_004e0c50_callee
    None_callee[""]
    FUN_004d9930 -->|"call"| None_callee
    None_callee[""]
    FUN_004d9930 -->|"call"| None_callee
    None_callee[""]
    FUN_004d9930 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d9930 --->|"indirect"| None_callee
    FUN_004d9640_callee["FUN_004d9640"]
    FUN_004d9930 -->|"call"| FUN_004d9640_callee
    None_callee[""]
    FUN_004d9930 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_004d9930 -->|"call"| operator_new_callee
    FUN_004f1800_callee["FUN_004f1800"]
    FUN_004d9930 -->|"call"| FUN_004f1800_callee
    FUN_004f22f0_callee["FUN_004f22f0"]
    FUN_004d9930 -->|"call"| FUN_004f22f0_callee
    operator_new_callee["operator_new"]
    FUN_004d9930 -->|"call"| operator_new_callee
    FUN_004f0b10_callee["FUN_004f0b10"]
    FUN_004d9930 -->|"call"| FUN_004f0b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d9950` | No | No |  |
| `FUN_004dfb10` | `—` | `0x4dfb10` | `0x4d9968` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d9980` | No | No |  |
| `FUN_004e0930` | `—` | `0x4e0930` | `0x4d999a` | No | No |  |
| `FUN_004e08f0` | `—` | `0x4e08f0` | `0x4d99b3` | No | No |  |
| `FUN_004e0c50` | `—` | `0x4e0c50` | `0x4d99c2` | No | No |  |
| `0x858350` | `—` | `0x858350` | `0x4d99e1` | No | No |  |
| `0x85801c` | `—` | `0x85801c` | `0x4d99f0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9a22` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9a36` | Yes | No |  |
| `FUN_004d9640` | `—` | `0x4d9640` | `0x4d9a48` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d9a5e` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d9a66` | No | No |  |
| `FUN_004f1800` | `—` | `0x4f1800` | `0x4d9a85` | No | No |  |
| `FUN_004f22f0` | `—` | `0x4f22f0` | `0x4d9a9a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d9b05` | No | No |  |
| `FUN_004f0b10` | `—` | `0x4f0b10` | `0x4d9b31` | No | No |  |
| `FUN_004d7c60` | `—` | `0x4d7c60` | `0x4d9b66` | No | No |  |
| `FUN_004f4ba0` | `—` | `0x4f4ba0` | `0x4d9b7f` | No | No |  |
| `0x8580c4` | `—` | `0x8580c4` | `0x4d9bac` | No | No |  |
| `FUN_004f35b0` | `—` | `0x4f35b0` | `0x4d9bb5` | No | No |  |
| `FUN_004eeec0` | `—` | `0x4eeec0` | `0x4d9bbf` | No | No |  |
| `FUN_004eea10` | `—` | `0x4eea10` | `0x4d9bc9` | No | No |  |
| `FUN_004f1680` | `—` | `0x4f1680` | `0x4d9bdd` | No | No |  |
| `FUN_004f11f0` | `—` | `0x4f11f0` | `0x4d9be4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 178 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9c6d` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
