# Function: `FUN_006085e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6085e0` |
| **Signature** | `undefined FUN_006085e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6085e0\n0x6085e9"]
    BB1["Block 1\n0x6085f0\n0x6085f7"]
    BB2["Block 2\n0x6085f9\n0x6085fc"]
    BB3["Block 3\n0x6085fe\n0x608600"]
    BB4["Block 4\n0x608606\n0x60860a"]
    BB5["Block 5\n0x608627\n0x608629"]
    BB6["Block 6\n0x608653\n0x608656"]
    BB7["Block 7\n0x60865c\n0x608662"]
    BB8["Block 8\n0x608680\n0x608683"]
    BB9["Block 9\n0x60869f\n0x6086b4"]
    BB10["Block 10\n0x6086bf\n0x6086c4"]
    BB11["Block 11\n0x6086c6\n0x6086cb"]
    BB12["Block 12\n0x6086cd\n0x6086cd"]
    BB13["Block 13\n0x6086d0\n0x6086d2"]
    BB14["Block 14\n0x6086d4\n0x6086d7"]
    BB15["Block 15\n0x6086d9\n0x6086dc"]
    BB16["Block 16\n0x6086f3\n0x6086f3"]
    BB17["Block 17\n0x6086de\n0x6086e8"]
    BB18["Block 18\n0x6086ea\n0x6086f1"]
    BB19["Block 19\n0x6086b6\n0x6086bd"]
    BB20["Block 20\n0x608685\n0x608690"]
    BB21["Block 21\n0x608692\n0x60869d"]
    BB22["Block 22\n0x608664\n0x60866a"]
    BB23["Block 23\n0x60866d\n0x608670"]
    BB24["Block 24\n0x608676\n0x60867e"]
    BB25["Block 25\n0x60862b\n0x60863f"]
    BB26["Block 26\n0x608645\n0x608649"]
    BB27["Block 27\n0x60864b\n0x608651"]
    BB28["Block 28\n0x60860c\n0x608622"]
    BB29["Block 29\n0x6086fa\n0x608703"]
    BB30["Block 30\n0x608709\n0x60870d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB1
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6085e0 | 0x6085e9 | 0 | 1 |
| 1 | 0x6085f0 | 0x6085f7 | 2 | 2 |
| 2 | 0x6085f9 | 0x6085fc | 1 | 2 |
| 3 | 0x6085fe | 0x608600 | 1 | 2 |
| 4 | 0x608606 | 0x60860a | 3 | 2 |
| 5 | 0x608627 | 0x608629 | 1 | 2 |
| 6 | 0x608653 | 0x608656 | 1 | 2 |
| 7 | 0x60865c | 0x608662 | 1 | 2 |
| 8 | 0x608680 | 0x608683 | 1 | 2 |
| 9 | 0x60869f | 0x6086b4 | 1 | 2 |
| 10 | 0x6086bf | 0x6086c4 | 1 | 2 |
| 11 | 0x6086c6 | 0x6086cb | 1 | 2 |
| 12 | 0x6086cd | 0x6086cd | 1 | 1 |
| 13 | 0x6086d0 | 0x6086d2 | 3 | 2 |
| 14 | 0x6086d4 | 0x6086d7 | 1 | 2 |
| 15 | 0x6086d9 | 0x6086dc | 1 | 2 |
| 16 | 0x6086f3 | 0x6086f3 | 3 | 1 |
| 17 | 0x6086de | 0x6086e8 | 1 | 2 |
| 18 | 0x6086ea | 0x6086f1 | 1 | 1 |
| 19 | 0x6086b6 | 0x6086bd | 1 | 1 |
| 20 | 0x608685 | 0x608690 | 1 | 2 |
| 21 | 0x608692 | 0x60869d | 1 | 1 |
| 22 | 0x608664 | 0x60866a | 1 | 1 |
| 23 | 0x60866d | 0x608670 | 2 | 2 |
| 24 | 0x608676 | 0x60867e | 3 | 1 |
| 25 | 0x60862b | 0x60863f | 1 | 2 |
| 26 | 0x608645 | 0x608649 | 1 | 2 |
| 27 | 0x60864b | 0x608651 | 1 | 1 |
| 28 | 0x60860c | 0x608622 | 3 | 1 |
| 29 | 0x6086fa | 0x608703 | 9 | 2 |
| 30 | 0x608709 | 0x60870d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 2 |
| `iVar3` | local | 6 |
| `iVar4` | local | 5 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab6a0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x6357c0, 8) |
| call_arg | callee: (ram, 0x608350, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f8690, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006085e0["FUN_006085e0"]
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_006085e0
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_006085e0
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_006085e0
    FUN_004ab6a0_callee["FUN_004ab6a0"]
    FUN_006085e0 -->|"call"| FUN_004ab6a0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006085e0 -->|"call"| FUN_00571a00_callee
    FUN_006357c0_callee["FUN_006357c0"]
    FUN_006085e0 -->|"call"| FUN_006357c0_callee
    FUN_00608350_callee["FUN_00608350"]
    FUN_006085e0 -->|"call"| FUN_00608350_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_006085e0 -->|"call"| FUN_005f7e80_callee
    FUN_005f8690_callee["FUN_005f8690"]
    FUN_006085e0 -->|"call"| FUN_005f8690_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_006085e0 -->|"call"| FUN_00681720_callee
    FUN_00681820_callee["FUN_00681820"]
    FUN_006085e0 -->|"call"| FUN_00681820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab6a0` | `—` | `0x4ab6a0` | `0x608638` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x60864c` | No | No |  |
| `FUN_006357c0` | `—` | `0x6357c0` | `0x608665` | No | No |  |
| `FUN_00608350` | `—` | `0x608350` | `0x608679` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x608686` | No | No |  |
| `FUN_005f8690` | `—` | `0x5f8690` | `0x608698` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x6086ad` | No | No |  |
| `FUN_00681820` | `—` | `0x681820` | `0x6086e1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6015cb` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601761` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568a9c` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
