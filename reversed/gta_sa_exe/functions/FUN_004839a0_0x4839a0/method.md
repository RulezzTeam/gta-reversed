# Function: `FUN_004839a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4839a0` |
| **Signature** | `undefined FUN_004839a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4839a0\n0x4839a8"]
    BB1["Block 1\n0x4839aa\n0x4839ad"]
    BB2["Block 2\n0x4839ae\n0x4839c8"]
    BB3["Block 3\n0x483ae5\n0x483aef"]
    BB4["Block 4\n0x483af1\n0x483af9"]
    BB5["Block 5\n0x483afb\n0x483aff"]
    BB6["Block 6\n0x483ac0\n0x483acf"]
    BB7["Block 7\n0x483ad1\n0x483ade"]
    BB8["Block 8\n0x483ae0\n0x483ae4"]
    BB9["Block 9\n0x483aa5\n0x483aaf"]
    BB10["Block 10\n0x483ab1\n0x483ab9"]
    BB11["Block 11\n0x483abb\n0x483abf"]
    BB12["Block 12\n0x483a86\n0x483a95"]
    BB13["Block 13\n0x483a97\n0x483a9e"]
    BB14["Block 14\n0x483aa0\n0x483aa4"]
    BB15["Block 15\n0x483a66\n0x483a70"]
    BB16["Block 16\n0x483a76\n0x483a7f"]
    BB17["Block 17\n0x483a81\n0x483a85"]
    BB18["Block 18\n0x483a42\n0x483a4c"]
    BB19["Block 19\n0x483a52\n0x483a5b"]
    BB20["Block 20\n0x483a61\n0x483a65"]
    BB21["Block 21\n0x483a1b\n0x483a29"]
    BB22["Block 22\n0x483a2f\n0x483a37"]
    BB23["Block 23\n0x483a3d\n0x483a41"]
    BB24["Block 24\n0x4839f7\n0x483a01"]
    BB25["Block 25\n0x483a07\n0x483a10"]
    BB26["Block 26\n0x483a16\n0x483a1a"]
    BB27["Block 27\n0x4839cf\n0x4839de"]
    BB28["Block 28\n0x4839e4\n0x4839ec"]
    BB29["Block 29\n0x4839f2\n0x4839f6"]
    BB30["Block 30\n0x483b00\n0x483b05"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB30
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4839a0 | 0x4839a8 | 0 | 2 |
| 1 | 0x4839aa | 0x4839ad | 1 | 0 |
| 2 | 0x4839ae | 0x4839c8 | 1 | 10 |
| 3 | 0x483ae5 | 0x483aef | 1 | 2 |
| 4 | 0x483af1 | 0x483af9 | 1 | 2 |
| 5 | 0x483afb | 0x483aff | 1 | 0 |
| 6 | 0x483ac0 | 0x483acf | 1 | 2 |
| 7 | 0x483ad1 | 0x483ade | 1 | 2 |
| 8 | 0x483ae0 | 0x483ae4 | 1 | 0 |
| 9 | 0x483aa5 | 0x483aaf | 1 | 2 |
| 10 | 0x483ab1 | 0x483ab9 | 1 | 2 |
| 11 | 0x483abb | 0x483abf | 1 | 0 |
| 12 | 0x483a86 | 0x483a95 | 1 | 2 |
| 13 | 0x483a97 | 0x483a9e | 1 | 2 |
| 14 | 0x483aa0 | 0x483aa4 | 1 | 0 |
| 15 | 0x483a66 | 0x483a70 | 1 | 2 |
| 16 | 0x483a76 | 0x483a7f | 1 | 2 |
| 17 | 0x483a81 | 0x483a85 | 1 | 0 |
| 18 | 0x483a42 | 0x483a4c | 1 | 2 |
| 19 | 0x483a52 | 0x483a5b | 1 | 2 |
| 20 | 0x483a61 | 0x483a65 | 1 | 0 |
| 21 | 0x483a1b | 0x483a29 | 1 | 2 |
| 22 | 0x483a2f | 0x483a37 | 1 | 2 |
| 23 | 0x483a3d | 0x483a41 | 1 | 0 |
| 24 | 0x4839f7 | 0x483a01 | 1 | 2 |
| 25 | 0x483a07 | 0x483a10 | 1 | 2 |
| 26 | 0x483a16 | 0x483a1a | 1 | 0 |
| 27 | 0x4839cf | 0x4839de | 1 | 2 |
| 28 | 0x4839e4 | 0x4839ec | 1 | 2 |
| 29 | 0x4839f2 | 0x4839f6 | 1 | 0 |
| 30 | 0x483b00 | 0x483b05 | 19 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004839a0["FUN_004839a0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_004839a0
    FUN_01565770_caller["FUN_01565770"]
    FUN_01565770_caller --> FUN_004839a0
    FUN_0156f420_caller["FUN_0156f420"]
    FUN_0156f420_caller --> FUN_004839a0
    FUN_0156b9f0_caller["FUN_0156b9f0"]
    FUN_0156b9f0_caller --> FUN_004839a0
    FUN_00493160_caller["FUN_00493160"]
    FUN_00493160_caller --> FUN_004839a0
    FUN_01561960_caller["FUN_01561960"]
    FUN_01561960_caller --> FUN_004839a0
    FUN_0156f000_caller["FUN_0156f000"]
    FUN_0156f000_caller --> FUN_004839a0
    FUN_0156c000_caller["FUN_0156c000"]
    FUN_0156c000_caller --> FUN_004839a0
    FUN_00493360_caller["FUN_00493360"]
    FUN_00493360_caller --> FUN_004839a0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_004839a0
    FUN_01562220_caller["FUN_01562220"]
    FUN_01562220_caller --> FUN_004839a0
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> FUN_004839a0
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004839a0 -->|"call"| FUN_004684f0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004839a0 -->|"call"| FUN_004684f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_01565770` | `—` | `0x1565770` |
| `FUN_0156f420` | `—` | `0x156f420` |
| `FUN_0156b9f0` | `—` | `0x156b9f0` |
| `FUN_00493160` | `—` | `0x493160` |
| `FUN_01561960` | `—` | `0x1561960` |
| `FUN_0156f000` | `—` | `0x156f000` |
| `FUN_0156c000` | `—` | `0x156c000` |
| `FUN_00493360` | `—` | `0x493360` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_01562220` | `—` | `0x1562220` |
| `FUN_00587000` | `—` | `0x587000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x483ac0` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x483ad1` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46beb8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4c9` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5a0` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497293` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4972bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49730c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497457` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497517` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493167` | FUN_00493160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497574` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493367` | FUN_00493360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562227` | FUN_01562220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f007` | FUN_0156f000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c00a` | FUN_0156c000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4979c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497bd8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565777` | FUN_01565770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497f0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b9f7` | FUN_0156b9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498760` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4987bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498813` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49889f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5870b9` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d09f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d0e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476e1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477384` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484b2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561967` | FUN_01561960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e4dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e68d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494035` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4940bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494249` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b390` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494372` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4943b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f427` | FUN_0156f420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494414` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b64c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494779` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494b91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494bcd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494c0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494cd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471b34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4953ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471c62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ff95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ffd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472e85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472f68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4731e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4914cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49155a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491879` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49191a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491963` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491acf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ae9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492271` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4922ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4923cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4926fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468b6f` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468baa` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468bcd` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468bf0` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c41` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c5a` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c78` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
