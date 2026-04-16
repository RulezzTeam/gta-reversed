# Function: `FUN_007b15ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b15ce` |
| **Signature** | `undefined FUN_007b15ce(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7b15ce\n0x7b15ed"]
    BB1["Block 1\n0x7b15ef\n0x7b18ab"]
    BB2["Block 2\n0x7b15f7\n0x7b1621"]
    BB3["Block 3\n0x7b162e\n0x7b163c"]
    BB4["Block 4\n0x7b18a4\n0x7b18ab"]
    BB5["Block 5\n0x7b1642\n0x7b1649"]
    BB6["Block 6\n0x7b1623\n0x7b162c"]
    BB7["Block 7\n0x7b164c\n0x7b165a"]
    BB8["Block 8\n0x7b165c\n0x7b1667"]
    BB9["Block 9\n0x7b166c\n0x7b1680"]
    BB10["Block 10\n0x7b18a4\n0x7b18ab"]
    BB11["Block 11\n0x7b1686\n0x7b168f"]
    BB12["Block 12\n0x7b1691\n0x7b1695"]
    BB13["Block 13\n0x7b1697\n0x7b169e"]
    BB14["Block 14\n0x7b16a0\n0x7b16a0"]
    BB15["Block 15\n0x7b16aa\n0x7b16b1"]
    BB16["Block 16\n0x7b16b5\n0x7b16c8"]
    BB17["Block 17\n0x7b16ca\n0x7b16e6"]
    BB18["Block 18\n0x7b18a9\n0x7b18ab"]
    BB19["Block 19\n0x7b16e8\n0x7b18ab"]
    BB20["Block 20\n0x7b170b\n0x7b170e"]
    BB21["Block 21\n0x7b1714\n0x7b1732"]
    BB22["Block 22\n0x7b18a9\n0x7b18ab"]
    BB23["Block 23\n0x7b1738\n0x7b1744"]
    BB24["Block 24\n0x7b174a\n0x7b1752"]
    BB25["Block 25\n0x7b1754\n0x7b1754"]
    BB26["Block 26\n0x7b1757\n0x7b1760"]
    BB27["Block 27\n0x7b1762\n0x7b176b"]
    BB28["Block 28\n0x7b176d\n0x7b1771"]
    BB29["Block 29\n0x7b1773\n0x7b1777"]
    BB30["Block 30\n0x7b1779\n0x7b1789"]
    BB31["Block 31\n0x7b178b\n0x7b1791"]
    BB32["Block 32\n0x7b1793\n0x7b1799"]
    BB33["Block 33\n0x7b179b\n0x7b17a4"]
    BB34["Block 34\n0x7b17a6\n0x7b17af"]
    BB35["Block 35\n0x7b17b1\n0x7b17ba"]
    BB36["Block 36\n0x7b17bc\n0x7b17c0"]
    BB37["Block 37\n0x7b17c2\n0x7b17c6"]
    BB38["Block 38\n0x7b17c8\n0x7b17d4"]
    BB39["Block 39\n0x7b17d6\n0x7b17dc"]
    BB40["Block 40\n0x7b18a4\n0x7b18ab"]
    BB41["Block 41\n0x7b17e9\n0x7b17ef"]
    BB42["Block 42\n0x7b17f5\n0x7b17f7"]
    BB43["Block 43\n0x7b17fa\n0x7b182a"]
    BB44["Block 44\n0x7b189d\n0x7b18ab"]
    BB45["Block 45\n0x7b182c\n0x7b188a"]
    BB46["Block 46\n0x7b1890\n0x7b18ab"]
    BB47["Block 47\n0x7b18a4\n0x7b18ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB47
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB47
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB47
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB47
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB34
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b15ce | 0x7b15ed | 0 | 2 |
| 1 | 0x7b15ef | 0x7b18ab | 1 | 0 |
| 2 | 0x7b15f7 | 0x7b1621 | 1 | 2 |
| 3 | 0x7b162e | 0x7b163c | 1 | 2 |
| 4 | 0x7b18a4 | 0x7b18ab | 1 | 0 |
| 5 | 0x7b1642 | 0x7b1649 | 1 | 1 |
| 6 | 0x7b1623 | 0x7b162c | 1 | 1 |
| 7 | 0x7b164c | 0x7b165a | 2 | 2 |
| 8 | 0x7b165c | 0x7b1667 | 1 | 1 |
| 9 | 0x7b166c | 0x7b1680 | 2 | 2 |
| 10 | 0x7b18a4 | 0x7b18ab | 1 | 0 |
| 11 | 0x7b1686 | 0x7b168f | 1 | 2 |
| 12 | 0x7b1691 | 0x7b1695 | 1 | 2 |
| 13 | 0x7b1697 | 0x7b169e | 1 | 2 |
| 14 | 0x7b16a0 | 0x7b16a0 | 1 | 1 |
| 15 | 0x7b16aa | 0x7b16b1 | 4 | 2 |
| 16 | 0x7b16b5 | 0x7b16c8 | 2 | 2 |
| 17 | 0x7b16ca | 0x7b16e6 | 1 | 2 |
| 18 | 0x7b18a9 | 0x7b18ab | 1 | 0 |
| 19 | 0x7b16e8 | 0x7b18ab | 1 | 0 |
| 20 | 0x7b170b | 0x7b170e | 1 | 2 |
| 21 | 0x7b1714 | 0x7b1732 | 1 | 2 |
| 22 | 0x7b18a9 | 0x7b18ab | 1 | 0 |
| 23 | 0x7b1738 | 0x7b1744 | 1 | 2 |
| 24 | 0x7b174a | 0x7b1752 | 1 | 2 |
| 25 | 0x7b1754 | 0x7b1754 | 1 | 1 |
| 26 | 0x7b1757 | 0x7b1760 | 2 | 2 |
| 27 | 0x7b1762 | 0x7b176b | 1 | 2 |
| 28 | 0x7b176d | 0x7b1771 | 1 | 2 |
| 29 | 0x7b1773 | 0x7b1777 | 1 | 2 |
| 30 | 0x7b1779 | 0x7b1789 | 2 | 2 |
| 31 | 0x7b178b | 0x7b1791 | 5 | 2 |
| 32 | 0x7b1793 | 0x7b1799 | 1 | 2 |
| 33 | 0x7b179b | 0x7b17a4 | 1 | 1 |
| 34 | 0x7b17a6 | 0x7b17af | 2 | 2 |
| 35 | 0x7b17b1 | 0x7b17ba | 1 | 2 |
| 36 | 0x7b17bc | 0x7b17c0 | 1 | 2 |
| 37 | 0x7b17c2 | 0x7b17c6 | 1 | 2 |
| 38 | 0x7b17c8 | 0x7b17d4 | 2 | 2 |
| 39 | 0x7b17d6 | 0x7b17dc | 5 | 2 |
| 40 | 0x7b18a4 | 0x7b18ab | 1 | 0 |
| 41 | 0x7b17e9 | 0x7b17ef | 2 | 2 |
| 42 | 0x7b17f5 | 0x7b17f7 | 1 | 1 |
| 43 | 0x7b17fa | 0x7b182a | 2 | 2 |
| 44 | 0x7b189d | 0x7b18ab | 1 | 0 |
| 45 | 0x7b182c | 0x7b188a | 1 | 2 |
| 46 | 0x7b1890 | 0x7b18ab | 2 | 0 |
| 47 | 0x7b18a4 | 0x7b18ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_24` | local | 8 |
| `iVar3` | local | 5 |
| `iVar4` | local | 4 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 19 |
| `piVar2` | local | 5 |
| `piVar7` | local | 10 |
| `puVar1` | local | 1 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7b0d9c, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| call_arg | callee: (ram, 0x7af123, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b15ce["FUN_007b15ce"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b15ce
    FUN_007b0d9c_callee["FUN_007b0d9c"]
    FUN_007b15ce -->|"call"| FUN_007b0d9c_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007b15ce -->|"call"| FUN_00789a10_callee
    FUN_007af123_callee["FUN_007af123"]
    FUN_007b15ce -->|"call"| FUN_007af123_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007b15ce -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` | `0x7b16d8` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7b16fc` | No | No |  |
| `FUN_007af123` | `—` | `0x7af123` | `0x7b172b` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7b181b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5bb2` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
