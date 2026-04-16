# Function: `FUN_014623ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14623ec` |
| **Signature** | `undefined FUN_014623ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x14623ec\n0x1462400"]
    BB1["Block 1\n0x1462402\n0x1462406"]
    BB2["Block 2\n0x1462408\n0x146240e"]
    BB3["Block 3\n0x1462421\n0x1462446"]
    BB4["Block 4\n0x146244f\n0x1462458"]
    BB5["Block 5\n0x146246b\n0x1462475"]
    BB6["Block 6\n0x1462488\n0x1462492"]
    BB7["Block 7\n0x14624a5\n0x14624ae"]
    BB8["Block 8\n0x14624c1\n0x14624cb"]
    BB9["Block 9\n0x14624de\n0x14624e8"]
    BB10["Block 10\n0x14624fb\n0x1462504"]
    BB11["Block 11\n0x1462517\n0x146251e"]
    BB12["Block 12\n0x1462531\n0x146253f"]
    BB13["Block 13\n0x146254a\n0x1462551"]
    BB14["Block 14\n0x14625de\n0x14625ea"]
    BB15["Block 15\n0x14625fa\n0x1462604"]
    BB16["Block 16\n0x14625ec\n0x14625f8"]
    BB17["Block 17\n0x1462557\n0x146255e"]
    BB18["Block 18\n0x1462569\n0x146256d"]
    BB19["Block 19\n0x1462541\n0x14625d9"]
    BB20["Block 20\n0x146256f\n0x14625a8"]
    BB21["Block 21\n0x14625aa\n0x14625b2"]
    BB22["Block 22\n0x14625b4\n0x14625cb"]
    BB23["Block 23\n0x14625ce\n0x14625d4"]
    BB24["Block 24\n0x1462560\n0x14625d7"]
    BB25["Block 25\n0x1462520\n0x146252c"]
    BB26["Block 26\n0x1462506\n0x1462512"]
    BB27["Block 27\n0x14624ea\n0x14624f6"]
    BB28["Block 28\n0x14624cd\n0x14624d9"]
    BB29["Block 29\n0x14624b0\n0x14624bc"]
    BB30["Block 30\n0x1462494\n0x14624a0"]
    BB31["Block 31\n0x1462477\n0x1462483"]
    BB32["Block 32\n0x146245a\n0x1462466"]
    BB33["Block 33\n0x1462448\n0x146244a"]
    BB34["Block 34\n0x1462410\n0x146241c"]
    BB35["Block 35\n0x1462606\n0x1462609"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB34
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB32
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB31
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"fallthrough"| BB35
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB13
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB18
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14623ec | 0x1462400 | 0 | 2 |
| 1 | 0x1462402 | 0x1462406 | 1 | 2 |
| 2 | 0x1462408 | 0x146240e | 1 | 2 |
| 3 | 0x1462421 | 0x1462446 | 1 | 2 |
| 4 | 0x146244f | 0x1462458 | 1 | 2 |
| 5 | 0x146246b | 0x1462475 | 1 | 2 |
| 6 | 0x1462488 | 0x1462492 | 1 | 2 |
| 7 | 0x14624a5 | 0x14624ae | 1 | 2 |
| 8 | 0x14624c1 | 0x14624cb | 1 | 2 |
| 9 | 0x14624de | 0x14624e8 | 1 | 2 |
| 10 | 0x14624fb | 0x1462504 | 1 | 2 |
| 11 | 0x1462517 | 0x146251e | 1 | 2 |
| 12 | 0x1462531 | 0x146253f | 1 | 1 |
| 13 | 0x146254a | 0x1462551 | 2 | 2 |
| 14 | 0x14625de | 0x14625ea | 1 | 2 |
| 15 | 0x14625fa | 0x1462604 | 1 | 1 |
| 16 | 0x14625ec | 0x14625f8 | 1 | 1 |
| 17 | 0x1462557 | 0x146255e | 1 | 1 |
| 18 | 0x1462569 | 0x146256d | 2 | 2 |
| 19 | 0x1462541 | 0x14625d9 | 1 | 1 |
| 20 | 0x146256f | 0x14625a8 | 1 | 2 |
| 21 | 0x14625aa | 0x14625b2 | 1 | 2 |
| 22 | 0x14625b4 | 0x14625cb | 1 | 1 |
| 23 | 0x14625ce | 0x14625d4 | 2 | 1 |
| 24 | 0x1462560 | 0x14625d7 | 2 | 1 |
| 25 | 0x1462520 | 0x146252c | 1 | 1 |
| 26 | 0x1462506 | 0x1462512 | 1 | 1 |
| 27 | 0x14624ea | 0x14624f6 | 1 | 1 |
| 28 | 0x14624cd | 0x14624d9 | 1 | 1 |
| 29 | 0x14624b0 | 0x14624bc | 1 | 1 |
| 30 | 0x1462494 | 0x14624a0 | 1 | 1 |
| 31 | 0x1462477 | 0x1462483 | 1 | 1 |
| 32 | 0x146245a | 0x1462466 | 1 | 1 |
| 33 | 0x1462448 | 0x146244a | 1 | 1 |
| 34 | 0x1462410 | 0x146241c | 3 | 1 |
| 35 | 0x1462606 | 0x1462609 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_14` | local | 3 |
| `iStack_c` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 1 |
| `uStack_18` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 13 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x14622ec, 8) |
| call_arg | callee: (ram, 0x146260c, 8) |
| call_arg | callee: (ram, 0x146239c, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014623ec["FUN_014623ec"]
    FUN_01460cec_caller["FUN_01460cec"]
    FUN_01460cec_caller --> FUN_014623ec
    _memset_callee["_memset"]
    FUN_014623ec -->|"call"| _memset_callee
    FUN_014622ec_callee["FUN_014622ec"]
    FUN_014623ec -->|"call"| FUN_014622ec_callee
    FUN_0146260c_callee["FUN_0146260c"]
    FUN_014623ec -->|"call"| FUN_0146260c_callee
    FUN_0146239c_callee["FUN_0146239c"]
    FUN_014623ec -->|"call"| FUN_0146239c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460cec` | `—` | `0x1460cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1462429` | No | No |  |
| `FUN_014622ec` | `—` | `0x14622ec` | `0x1462431` | No | No |  |
| `FUN_0146260c` | `—` | `0x146260c` | `0x146257c` | No | No |  |
| `FUN_0146239c` | `—` | `0x146239c` | `0x1462597` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460d62` | FUN_01460cec | — | UNCONDITIONAL_CALL | Yes | Yes |
