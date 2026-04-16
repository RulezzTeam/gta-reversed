# Function: `FUN_0078c614`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78c614` |
| **Signature** | `undefined FUN_0078c614(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x78c614\n0x78c630"]
    BB1["Block 1\n0x78c63a\n0x78c64b"]
    BB2["Block 2\n0x78c651\n0x78c65a"]
    BB3["Block 3\n0x78c660\n0x78c663"]
    BB4["Block 4\n0x78c665\n0x78c66c"]
    BB5["Block 5\n0x78c673\n0x78c684"]
    BB6["Block 6\n0x78c686\n0x78c693"]
    BB7["Block 7\n0x78c695\n0x78c6a5"]
    BB8["Block 8\n0x78c6a7\n0x78c6a7"]
    BB9["Block 9\n0x78c6aa\n0x78c6af"]
    BB10["Block 10\n0x78c6b1\n0x78c6b7"]
    BB11["Block 11\n0x78c6b9\n0x78c6bc"]
    BB12["Block 12\n0x78c6bf\n0x78c6f0"]
    BB13["Block 13\n0x78c6f6\n0x78c6fa"]
    BB14["Block 14\n0x78c7b8\n0x78c7bb"]
    BB15["Block 15\n0x78c7c1\n0x78c7c7"]
    BB16["Block 16\n0x78c7cd\n0x78c7e1"]
    BB17["Block 17\n0x78c7e7\n0x78c7f1"]
    BB18["Block 18\n0x78c7f3\n0x78c7f6"]
    BB19["Block 19\n0x78c7fb\n0x78c7fd"]
    BB20["Block 20\n0x78c7ff\n0x78c806"]
    BB21["Block 21\n0x78c808\n0x78c82b"]
    BB22["Block 22\n0x78c82d\n0x78c831"]
    BB23["Block 23\n0x78c833\n0x78c839"]
    BB24["Block 24\n0x78c83b\n0x78c83e"]
    BB25["Block 25\n0x78c840\n0x78c844"]
    BB26["Block 26\n0x78c853\n0x78c85c"]
    BB27["Block 27\n0x78c862\n0x78c866"]
    BB28["Block 28\n0x78c868\n0x78c86e"]
    BB29["Block 29\n0x78c870\n0x78c874"]
    BB30["Block 30\n0x78c876\n0x78c879"]
    BB31["Block 31\n0x78c87b\n0x78c886"]
    BB32["Block 32\n0x78c846\n0x78c851"]
    BB33["Block 33\n0x78c889\n0x78c893"]
    BB34["Block 34\n0x78c8b8\n0x78c8bd"]
    BB35["Block 35\n0x78c8bf\n0x78c8cb"]
    BB36["Block 36\n0x78c8cd\n0x78c8cd"]
    BB37["Block 37\n0x78c8d0\n0x78c8d4"]
    BB38["Block 38\n0x78c8d6\n0x78c8d9"]
    BB39["Block 39\n0x78c895\n0x78c89a"]
    BB40["Block 40\n0x78c89c\n0x78c8a8"]
    BB41["Block 41\n0x78c8aa\n0x78c8ad"]
    BB42["Block 42\n0x78c8b0\n0x78c8b4"]
    BB43["Block 43\n0x78c700\n0x78c71c"]
    BB44["Block 44\n0x78c721\n0x78c727"]
    BB45["Block 45\n0x78c729\n0x78c732"]
    BB46["Block 46\n0x78c734\n0x78c738"]
    BB47["Block 47\n0x78c73a\n0x78c73d"]
    BB48["Block 48\n0x78c73f\n0x78c745"]
    BB49["Block 49\n0x78c755\n0x78c759"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB43
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78c614 | 0x78c630 | 0 | 2 |
| 1 | 0x78c63a | 0x78c64b | 2 | 2 |
| 2 | 0x78c651 | 0x78c65a | 1 | 2 |
| 3 | 0x78c660 | 0x78c663 | 1 | 2 |
| 4 | 0x78c665 | 0x78c66c | 1 | 1 |
| 5 | 0x78c673 | 0x78c684 | 2 | 2 |
| 6 | 0x78c686 | 0x78c693 | 1 | 2 |
| 7 | 0x78c695 | 0x78c6a5 | 1 | 2 |
| 8 | 0x78c6a7 | 0x78c6a7 | 1 | 1 |
| 9 | 0x78c6aa | 0x78c6af | 2 | 2 |
| 10 | 0x78c6b1 | 0x78c6b7 | 1 | 2 |
| 11 | 0x78c6b9 | 0x78c6bc | 3 | 1 |
| 12 | 0x78c6bf | 0x78c6f0 | 3 | 2 |
| 13 | 0x78c6f6 | 0x78c6fa | 1 | 2 |
| 14 | 0x78c7b8 | 0x78c7bb | 2 | 2 |
| 15 | 0x78c7c1 | 0x78c7c7 | 1 | 2 |
| 16 | 0x78c7cd | 0x78c7e1 | 1 | 2 |
| 17 | 0x78c7e7 | 0x78c7f1 | 1 | 2 |
| 18 | 0x78c7f3 | 0x78c7f6 | 1 | 1 |
| 19 | 0x78c7fb | 0x78c7fd | 2 | 2 |
| 20 | 0x78c7ff | 0x78c806 | 1 | 2 |
| 21 | 0x78c808 | 0x78c82b | 3 | 2 |
| 22 | 0x78c82d | 0x78c831 | 1 | 2 |
| 23 | 0x78c833 | 0x78c839 | 1 | 2 |
| 24 | 0x78c83b | 0x78c83e | 1 | 2 |
| 25 | 0x78c840 | 0x78c844 | 1 | 2 |
| 26 | 0x78c853 | 0x78c85c | 4 | 2 |
| 27 | 0x78c862 | 0x78c866 | 1 | 2 |
| 28 | 0x78c868 | 0x78c86e | 1 | 2 |
| 29 | 0x78c870 | 0x78c874 | 1 | 2 |
| 30 | 0x78c876 | 0x78c879 | 1 | 2 |
| 31 | 0x78c87b | 0x78c886 | 2 | 1 |
| 32 | 0x78c846 | 0x78c851 | 2 | 1 |
| 33 | 0x78c889 | 0x78c893 | 2 | 2 |
| 34 | 0x78c8b8 | 0x78c8bd | 1 | 2 |
| 35 | 0x78c8bf | 0x78c8cb | 2 | 2 |
| 36 | 0x78c8cd | 0x78c8cd | 1 | 1 |
| 37 | 0x78c8d0 | 0x78c8d4 | 2 | 2 |
| 38 | 0x78c8d6 | 0x78c8d9 | 2 | 1 |
| 39 | 0x78c895 | 0x78c89a | 1 | 2 |
| 40 | 0x78c89c | 0x78c8a8 | 2 | 2 |
| 41 | 0x78c8aa | 0x78c8ad | 1 | 1 |
| 42 | 0x78c8b0 | 0x78c8b4 | 2 | 2 |
| 43 | 0x78c700 | 0x78c71c | 1 | 2 |
| 44 | 0x78c721 | 0x78c727 | 2 | 2 |
| 45 | 0x78c729 | 0x78c732 | 1 | 2 |
| 46 | 0x78c734 | 0x78c738 | 1 | 2 |
| 47 | 0x78c73a | 0x78c73d | 1 | 2 |
| 48 | 0x78c73f | 0x78c745 | 1 | 2 |
| 49 | 0x78c755 | 0x78c759 | 1 | 2 |
| 50 | 0x78c75b | 0x78c765 | 1 | 1 |
| 51 | 0x78c76c | 0x78c76f | 2 | 1 |
| 52 | 0x78c747 | 0x78c751 | 5 | 2 |
| 53 | 0x78c772 | 0x78c778 | 3 | 2 |
| 54 | 0x78c77e | 0x78c792 | 1 | 2 |
| 55 | 0x78c798 | 0x78c90f | 1 | 0 |
| 56 | 0x78c8db | 0x78c8db | 5 | 1 |
| 57 | 0x78c8e2 | 0x78c8eb | 10 | 2 |
| 58 | 0x78c8f1 | 0x78c8f5 | 1 | 2 |
| 59 | 0x78c8fc | 0x78c900 | 1 | 2 |
| 60 | 0x78c902 | 0x78c904 | 1 | 1 |
| 61 | 0x78c909 | 0x78c90f | 2 | 0 |
| 62 | 0x78c8f7 | 0x78c90f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 5 |
| `bVar4` | local | 7 |
| `bVar5` | local | 4 |
| `iVar14` | local | 5 |
| `iVar6` | local | 4 |
| `iVar7` | local | 2 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 3 |
| `piVar1` | local | 2 |
| `piVar12` | local | 1 |
| `piVar13` | local | 7 |
| `piVar9` | local | 6 |
| `puVar2` | local | 1 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 13 |
| `uVar11` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x7898e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078c614["FUN_0078c614"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078c614
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078c614 -->|"call"| FUN_0078937f_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_0078c614 -->|"call"| FUN_00785545_callee
    __ftol_callee["__ftol"]
    FUN_0078c614 -->|"call"| __ftol_callee
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0078c614 -->|"call"| FUN_007898e8_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0078c614 -->|"call"| FUN_007899a1_callee
    __ftol_callee["__ftol"]
    FUN_0078c614 -->|"call"| __ftol_callee
    __ftol_callee["__ftol"]
    FUN_0078c614 -->|"call"| __ftol_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078c614 -->|"call"| FUN_00789901_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78c667` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x78c68c` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x78c706` | No | No |  |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x78c75d` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78c7a6` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x78c84c` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x78c881` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78c904` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791eec` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
