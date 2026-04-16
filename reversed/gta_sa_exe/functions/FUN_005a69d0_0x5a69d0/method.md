# Function: `FUN_005a69d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a69d0` |
| **Signature** | `undefined FUN_005a69d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x5a69d0\n0x5a6a10"]
    BB1["Block 1\n0x5a6a12\n0x5a6a1c"]
    BB2["Block 2\n0x5a6a21\n0x5a6a26"]
    BB3["Block 3\n0x5a6a28\n0x5a6a33"]
    BB4["Block 4\n0x5a6a38\n0x5a6a3d"]
    BB5["Block 5\n0x5a6a3f\n0x5a6a4a"]
    BB6["Block 6\n0x5a6a4f\n0x5a6a54"]
    BB7["Block 7\n0x5a6a56\n0x5a6a60"]
    BB8["Block 8\n0x5a6a65\n0x5a6a6a"]
    BB9["Block 9\n0x5a6a6c\n0x5a6a77"]
    BB10["Block 10\n0x5a6a7c\n0x5a6a8b"]
    BB11["Block 11\n0x5a6b84\n0x5a6b9f"]
    BB12["Block 12\n0x5a6ba1\n0x5a6bae"]
    BB13["Block 13\n0x5a6bb8\n0x5a6bc1"]
    BB14["Block 14\n0x5a6bb0\n0x5a6bb6"]
    BB15["Block 15\n0x5a6bc7\n0x5a6bcd"]
    BB16["Block 16\n0x5a6bd0\n0x5a6bd5"]
    BB17["Block 17\n0x5a6be2\n0x5a6be4"]
    BB18["Block 18\n0x5a6bd7\n0x5a6bde"]
    BB19["Block 19\n0x5a6bea\n0x5a6bec"]
    BB20["Block 20\n0x5a6bf0\n0x5a6bf5"]
    BB21["Block 21\n0x5a6c02\n0x5a6c02"]
    BB22["Block 22\n0x5a6bf7\n0x5a6bfe"]
    BB23["Block 23\n0x5a6c09\n0x5a6c10"]
    BB24["Block 24\n0x5a6c16\n0x5a6c18"]
    BB25["Block 25\n0x5a6c1e\n0x5a6c25"]
    BB26["Block 26\n0x5a6c2b\n0x5a6c37"]
    BB27["Block 27\n0x5a6a91\n0x5a6a9f"]
    BB28["Block 28\n0x5a6aa6\n0x5a6ab2"]
    BB29["Block 29\n0x5a6ab6\n0x5a6ab6"]
    BB30["Block 30\n0x5a6ab6\n0x5a6ab6"]
    BB31["Block 31\n0x5a6ab8\n0x5a6aea"]
    BB32["Block 32\n0x5a6aec\n0x5a6af3"]
    BB33["Block 33\n0x5a6af5\n0x5a6afe"]
    BB34["Block 34\n0x5a6b00\n0x5a6b29"]
    BB35["Block 35\n0x5a6b2c\n0x5a6b2e"]
    BB36["Block 36\n0x5a6b30\n0x5a6b4b"]
    BB37["Block 37\n0x5a6c38\n0x5a6c38"]
    BB38["Block 38\n0x5a6b51\n0x5a6b7f"]
    BB39["Block 39\n0x5a6c40\n0x5a6c46"]
    BB40["Block 40\n0x5a6c4c\n0x5a6ce1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a69d0 | 0x5a6a10 | 0 | 2 |
| 1 | 0x5a6a12 | 0x5a6a1c | 1 | 1 |
| 2 | 0x5a6a21 | 0x5a6a26 | 2 | 2 |
| 3 | 0x5a6a28 | 0x5a6a33 | 1 | 1 |
| 4 | 0x5a6a38 | 0x5a6a3d | 2 | 2 |
| 5 | 0x5a6a3f | 0x5a6a4a | 1 | 1 |
| 6 | 0x5a6a4f | 0x5a6a54 | 2 | 2 |
| 7 | 0x5a6a56 | 0x5a6a60 | 1 | 1 |
| 8 | 0x5a6a65 | 0x5a6a6a | 2 | 2 |
| 9 | 0x5a6a6c | 0x5a6a77 | 1 | 1 |
| 10 | 0x5a6a7c | 0x5a6a8b | 2 | 2 |
| 11 | 0x5a6b84 | 0x5a6b9f | 1 | 2 |
| 12 | 0x5a6ba1 | 0x5a6bae | 1 | 2 |
| 13 | 0x5a6bb8 | 0x5a6bc1 | 2 | 1 |
| 14 | 0x5a6bb0 | 0x5a6bb6 | 1 | 1 |
| 15 | 0x5a6bc7 | 0x5a6bcd | 2 | 1 |
| 16 | 0x5a6bd0 | 0x5a6bd5 | 2 | 2 |
| 17 | 0x5a6be2 | 0x5a6be4 | 1 | 1 |
| 18 | 0x5a6bd7 | 0x5a6bde | 1 | 2 |
| 19 | 0x5a6bea | 0x5a6bec | 2 | 1 |
| 20 | 0x5a6bf0 | 0x5a6bf5 | 2 | 2 |
| 21 | 0x5a6c02 | 0x5a6c02 | 1 | 1 |
| 22 | 0x5a6bf7 | 0x5a6bfe | 1 | 2 |
| 23 | 0x5a6c09 | 0x5a6c10 | 2 | 2 |
| 24 | 0x5a6c16 | 0x5a6c18 | 1 | 2 |
| 25 | 0x5a6c1e | 0x5a6c25 | 1 | 2 |
| 26 | 0x5a6c2b | 0x5a6c37 | 1 | 0 |
| 27 | 0x5a6a91 | 0x5a6a9f | 1 | 1 |
| 28 | 0x5a6aa6 | 0x5a6ab2 | 4 | 1 |
| 29 | 0x5a6ab6 | 0x5a6ab6 | 2 | 2 |
| 30 | 0x5a6ab6 | 0x5a6ab6 | 1 | 1 |
| 31 | 0x5a6ab8 | 0x5a6aea | 1 | 2 |
| 32 | 0x5a6aec | 0x5a6af3 | 1 | 2 |
| 33 | 0x5a6af5 | 0x5a6afe | 2 | 2 |
| 34 | 0x5a6b00 | 0x5a6b29 | 1 | 1 |
| 35 | 0x5a6b2c | 0x5a6b2e | 3 | 1 |
| 36 | 0x5a6b30 | 0x5a6b4b | 2 | 2 |
| 37 | 0x5a6c38 | 0x5a6c38 | 1 | 1 |
| 38 | 0x5a6b51 | 0x5a6b7f | 1 | 1 |
| 39 | 0x5a6c40 | 0x5a6c46 | 2 | 2 |
| 40 | 0x5a6c4c | 0x5a6ce1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iStack_d0` | local | 34 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar7` | local | 12 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar4` | local | 9 |
| `pvStack_cc` | local | 33 |
| `uStack_d4` | local | 35 |
| `uVar5` | local | 2 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a8020, 8) |
| call_arg | callee: (ram, 0x5322f0, 8) |
| call_arg | callee: (ram, 0x532350, 8) |
| call_arg | callee: (ram, 0x5a7920, 8) |
| call_arg | callee: (ram, 0x5a7920, 8) |
| call_arg | callee: (ram, 0x5a7920, 8) |
| call_arg | callee: (ram, 0x5a7920, 8) |
| call_arg | callee: (ram, 0x5a7920, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5a44c0, 8) |
| call_arg | callee: (ram, 0x5a42b0, 8) |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x5a6040, 8) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| call_arg | callee: (ram, 0x74d990, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5a55a0, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x7c7540, 8) |
| call_arg | callee: (ram, 0x5a6530, 8) |
| call_arg | callee: (ram, 0x7c77e0, 8) |
| call_arg | callee: (ram, 0x7c7810, 8) |
| call_arg | callee: (ram, 0x7c75b0, 8) |
| call_arg | callee: (ram, 0x7c7560, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a69d0["FUN_005a69d0"]
    FUN_005a81e0_caller["FUN_005a81e0"]
    FUN_005a81e0_caller --> FUN_005a69d0
    FUN_005a8020_callee["FUN_005a8020"]
    FUN_005a69d0 -->|"call"| FUN_005a8020_callee
    FUN_005322f0_callee["FUN_005322f0"]
    FUN_005a69d0 -->|"call"| FUN_005322f0_callee
    FUN_00532350_callee["FUN_00532350"]
    FUN_005a69d0 -->|"call"| FUN_00532350_callee
    FUN_005a7920_callee["FUN_005a7920"]
    FUN_005a69d0 -->|"call"| FUN_005a7920_callee
    FUN_005a7920_callee["FUN_005a7920"]
    FUN_005a69d0 -->|"call"| FUN_005a7920_callee
    FUN_005a7920_callee["FUN_005a7920"]
    FUN_005a69d0 -->|"call"| FUN_005a7920_callee
    FUN_005a7920_callee["FUN_005a7920"]
    FUN_005a69d0 -->|"call"| FUN_005a7920_callee
    FUN_005a7920_callee["FUN_005a7920"]
    FUN_005a69d0 -->|"call"| FUN_005a7920_callee
    FUN_005a44c0_callee["FUN_005a44c0"]
    FUN_005a69d0 -->|"call"| FUN_005a44c0_callee
    FUN_005a42b0_callee["FUN_005a42b0"]
    FUN_005a69d0 -->|"call"| FUN_005a42b0_callee
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_005a69d0 -->|"call"| FUN_007f3730_callee
    FUN_005a6040_callee["FUN_005a6040"]
    FUN_005a69d0 -->|"call"| FUN_005a6040_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_005a69d0 -->|"call"| FUN_007f39f0_callee
    FUN_0074d990_callee["FUN_0074d990"]
    FUN_005a69d0 -->|"call"| FUN_0074d990_callee
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_005a69d0 -->|"call"| FUN_0074dbc0_callee
    FUN_005a55a0_callee["FUN_005a55a0"]
    FUN_005a69d0 -->|"call"| FUN_005a55a0_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005a69d0 -->|"call"| FUN_00734820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a81e0` | `—` | `0x5a81e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a8020` | `—` | `0x5a8020` | `0x5a69de` | No | No |  |
| `FUN_005322f0` | `—` | `0x5322f0` | `0x5a69f2` | No | No |  |
| `FUN_00532350` | `—` | `0x532350` | `0x5a6a01` | No | No |  |
| `FUN_005a7920` | `—` | `0x5a7920` | `0x5a6a1c` | No | No |  |
| `FUN_005a7920` | `—` | `0x5a7920` | `0x5a6a33` | No | No |  |
| `FUN_005a7920` | `—` | `0x5a7920` | `0x5a6a4a` | No | No |  |
| `FUN_005a7920` | `—` | `0x5a7920` | `0x5a6a60` | No | No |  |
| `FUN_005a7920` | `—` | `0x5a7920` | `0x5a6a77` | No | No |  |
| `FUN_005a44c0` | `—` | `0x5a44c0` | `0x5a6abe` | No | No |  |
| `FUN_005a42b0` | `—` | `0x5a42b0` | `0x5a6ad6` | No | No |  |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x5a6b0f` | No | No |  |
| `FUN_005a6040` | `—` | `0x5a6040` | `0x5a6b24` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x5a6b3f` | No | No |  |
| `FUN_0074d990` | `—` | `0x74d990` | `0x5a6b65` | No | No |  |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x5a6b77` | No | No |  |
| `FUN_005a55a0` | `—` | `0x5a55a0` | `0x5a6c5d` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5a6c6a` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5a6c75` | No | No |  |
| `FUN_007c7540` | `—` | `0x7c7540` | `0x5a6c7d` | No | No |  |
| `FUN_005a6530` | `—` | `0x5a6530` | `0x5a6ca0` | No | No |  |
| `FUN_007c77e0` | `—` | `0x7c77e0` | `0x5a6cad` | No | No |  |
| `FUN_007c7810` | `—` | `0x7c7810` | `0x5a6cba` | No | No |  |
| `FUN_007c75b0` | `—` | `0x7c75b0` | `0x5a6cd0` | No | No |  |
| `FUN_007c7560` | `—` | `0x7c7560` | `0x5a6cd7` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5a6ce1` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8227` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
