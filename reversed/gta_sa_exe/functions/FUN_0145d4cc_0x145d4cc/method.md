# Function: `FUN_0145d4cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d4cc` |
| **Signature** | `undefined FUN_0145d4cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x145d4cc\n0x145d520"]
    BB1["Block 1\n0x145d525\n0x145d536"]
    BB2["Block 2\n0x145d538\n0x145d55f"]
    BB3["Block 3\n0x145d561\n0x145d588"]
    BB4["Block 4\n0x145d594\n0x145d5a5"]
    BB5["Block 5\n0x145d5a7\n0x145d5c1"]
    BB6["Block 6\n0x145d5c3\n0x145d5dd"]
    BB7["Block 7\n0x145d5e9\n0x145d5f2"]
    BB8["Block 8\n0x145d5ff\n0x145d610"]
    BB9["Block 9\n0x145d612\n0x145d62c"]
    BB10["Block 10\n0x145d630\n0x145d64a"]
    BB11["Block 11\n0x145d677\n0x145d688"]
    BB12["Block 12\n0x145d68a\n0x145d6b1"]
    BB13["Block 13\n0x145d6b5\n0x145d6dc"]
    BB14["Block 14\n0x145d709\n0x145d71a"]
    BB15["Block 15\n0x145d71c\n0x145d72d"]
    BB16["Block 16\n0x145d72f\n0x145d838"]
    BB17["Block 17\n0x145d747\n0x145d758"]
    BB18["Block 18\n0x145d7b1\n0x145d7c2"]
    BB19["Block 19\n0x145d80c\n0x145d82d"]
    BB20["Block 20\n0x145d7c4\n0x145d7e1"]
    BB21["Block 21\n0x145d7e3\n0x145d7f0"]
    BB22["Block 22\n0x145d7f3\n0x145d80a"]
    BB23["Block 23\n0x145d75a\n0x145d76b"]
    BB24["Block 24\n0x145d76d\n0x145d77a"]
    BB25["Block 25\n0x145d77d\n0x145d7af"]
    BB26["Block 26\n0x145d6e0\n0x145d701"]
    BB27["Block 27\n0x145d66f\n0x145d704"]
    BB28["Block 28\n0x145d64e\n0x145d668"]
    BB29["Block 29\n0x145d5f7\n0x145d66b"]
    BB30["Block 30\n0x145d5df\n0x145d5e7"]
    BB31["Block 31\n0x145d58a\n0x145d592"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB8
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB8
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB8
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB11
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB8
    BB30 -->|"fallthrough"| BB4
    BB31 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d4cc | 0x145d520 | 0 | 1 |
| 1 | 0x145d525 | 0x145d536 | 2 | 2 |
| 2 | 0x145d538 | 0x145d55f | 1 | 2 |
| 3 | 0x145d561 | 0x145d588 | 1 | 2 |
| 4 | 0x145d594 | 0x145d5a5 | 4 | 2 |
| 5 | 0x145d5a7 | 0x145d5c1 | 1 | 2 |
| 6 | 0x145d5c3 | 0x145d5dd | 1 | 2 |
| 7 | 0x145d5e9 | 0x145d5f2 | 3 | 1 |
| 8 | 0x145d5ff | 0x145d610 | 5 | 2 |
| 9 | 0x145d612 | 0x145d62c | 1 | 2 |
| 10 | 0x145d630 | 0x145d64a | 1 | 2 |
| 11 | 0x145d677 | 0x145d688 | 3 | 2 |
| 12 | 0x145d68a | 0x145d6b1 | 1 | 2 |
| 13 | 0x145d6b5 | 0x145d6dc | 1 | 2 |
| 14 | 0x145d709 | 0x145d71a | 2 | 2 |
| 15 | 0x145d71c | 0x145d72d | 1 | 2 |
| 16 | 0x145d72f | 0x145d838 | 1 | 0 |
| 17 | 0x145d747 | 0x145d758 | 2 | 2 |
| 18 | 0x145d7b1 | 0x145d7c2 | 1 | 2 |
| 19 | 0x145d80c | 0x145d82d | 1 | 1 |
| 20 | 0x145d7c4 | 0x145d7e1 | 1 | 2 |
| 21 | 0x145d7e3 | 0x145d7f0 | 1 | 1 |
| 22 | 0x145d7f3 | 0x145d80a | 2 | 1 |
| 23 | 0x145d75a | 0x145d76b | 1 | 2 |
| 24 | 0x145d76d | 0x145d77a | 1 | 1 |
| 25 | 0x145d77d | 0x145d7af | 2 | 1 |
| 26 | 0x145d6e0 | 0x145d701 | 1 | 1 |
| 27 | 0x145d66f | 0x145d704 | 2 | 1 |
| 28 | 0x145d64e | 0x145d668 | 1 | 1 |
| 29 | 0x145d5f7 | 0x145d66b | 2 | 1 |
| 30 | 0x145d5df | 0x145d5e7 | 1 | 1 |
| 31 | 0x145d58a | 0x145d592 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `iVar2` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 78 |
| `puVar3` | local | 9 |
| `uStack_10` | local | 74 |
| `uStack_14` | local | 52 |
| `uStack_18` | local | 77 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 52 |
| `uVar4` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145dbbc, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145db4c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145dafc, 8) |
| call_arg | callee: (ram, 0x145db4c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145a94c, 8) |
| call_arg | callee: (ram, 0x145a94c, 8) |
| call_arg | callee: (ram, 0x145db4c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d4cc["FUN_0145d4cc"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d4cc
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d4cc -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145d4cc -->|"call"| FUN_0145d07c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145d4cc -->|"call"| FID_conflict_operator__callee
    FUN_0145dbbc_callee["FUN_0145dbbc"]
    FUN_0145d4cc -->|"call"| FUN_0145dbbc_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145d4cc -->|"call"| FUN_0145d07c_callee
    FUN_0145db4c_callee["FUN_0145db4c"]
    FUN_0145d4cc -->|"call"| FUN_0145db4c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d4cc -->|"call"| FUN_0145a92c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145d4cc -->|"call"| FID_conflict_operator__callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d4cc -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145d4cc -->|"call"| FUN_0145d83c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145d4cc -->|"call"| FID_conflict_operator__callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d4cc -->|"call"| FUN_0145a92c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d4cc -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145d4cc -->|"call"| FUN_0145d83c_callee
    FUN_0145dafc_callee["FUN_0145dafc"]
    FUN_0145d4cc -->|"call"| FUN_0145dafc_callee
    FUN_0145db4c_callee["FUN_0145db4c"]
    FUN_0145d4cc -->|"call"| FUN_0145db4c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145d4cc -->|"call"| FUN_0145a92c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d4d9` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145d4eb` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d4f9` | No | No |  |
| `FUN_0145dbbc` | `—` | `0x145dbbc` | `0x145d509` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145d520` | No | No |  |
| `FUN_0145db4c` | `—` | `0x145db4c` | `0x145d52c` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d53b` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d54a` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d551` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d558` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d56a` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d571` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d57a` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d581` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d58d` | No | No |  |
| `FUN_0145db4c` | `—` | `0x145db4c` | `0x145d59b` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d5aa` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d5b3` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d5ba` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d5c6` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d5cf` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d5d6` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d5e2` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d5fa` | No | No |  |
| `FUN_0145db4c` | `—` | `0x145db4c` | `0x145d606` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d615` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d61e` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d625` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d633` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d63c` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d643` | No | No |  |
| `FUN_0145a62c` | `—` | `0x145a62c` | `0x145d65b` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d663` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d672` | No | No |  |
| `FUN_0145db4c` | `—` | `0x145db4c` | `0x145d67e` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d68d` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d69c` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d6a3` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d6aa` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d6be` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d6c5` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145d6ce` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145d6d5` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145d6e9` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d6f4` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d6fc` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145d710` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145d723` | No | No |  |
| `FUN_0145db6c` | `—` | `0x145db6c` | `0x145d73a` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145d74e` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145d761` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d775` | No | No |  |
| `FUN_0145a94c` | `—` | `0x145a94c` | `0x145d780` | No | No |  |
| `FUN_0145a62c` | `—` | `0x145a62c` | `0x145d78e` | No | No |  |
| `FUN_0145a62c` | `—` | `0x145a62c` | `0x145d79f` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d7a7` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x145d7b8` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d7c7` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d7d0` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x145fc8c` | `0x145d7d7` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d7eb` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d7f6` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d802` | No | No |  |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d80f` | No | No |  |
| `FUN_0145a62c` | `—` | `0x145a62c` | `0x145d820` | No | No |  |
| `FUN_0145dcdc` | `—` | `0x145dcdc` | `0x145d828` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d2b2` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
