# Function: `FUN_00744607`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744607` |
| **Signature** | `undefined FUN_00744607(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x744607\n0x744607"]
    BB1["Block 1\n0x74460d\n0x744610"]
    BB2["Block 2\n0x744612\n0x744615"]
    BB3["Block 3\n0x744622\n0x744625"]
    BB4["Block 4\n0x744627\n0x74462a"]
    BB5["Block 5\n0x744637\n0x74463a"]
    BB6["Block 6\n0x74463c\n0x74463f"]
    BB7["Block 7\n0x74464c\n0x74464f"]
    BB8["Block 8\n0x744651\n0x744654"]
    BB9["Block 9\n0x744661\n0x744664"]
    BB10["Block 10\n0x744674\n0x744677"]
    BB11["Block 11\n0x744687\n0x74468a"]
    BB12["Block 12\n0x74469a\n0x74469d"]
    BB13["Block 13\n0x7446ad\n0x7446b0"]
    BB14["Block 14\n0x7446c0\n0x7446c3"]
    BB15["Block 15\n0x7446d3\n0x7446d6"]
    BB16["Block 16\n0x7446e6\n0x7446e9"]
    BB17["Block 17\n0x7446f9\n0x7446fc"]
    BB18["Block 18\n0x74470c\n0x74470f"]
    BB19["Block 19\n0x74471f\n0x744722"]
    BB20["Block 20\n0x744732\n0x744735"]
    BB21["Block 21\n0x744745\n0x744748"]
    BB22["Block 22\n0x744758\n0x74475b"]
    BB23["Block 23\n0x74476b\n0x744771"]
    BB24["Block 24\n0x744781\n0x744787"]
    BB25["Block 25\n0x744789\n0x744789"]
    BB26["Block 26\n0x744790\n0x744796"]
    BB27["Block 27\n0x744773\n0x744780"]
    BB28["Block 28\n0x74475d\n0x74476a"]
    BB29["Block 29\n0x74474a\n0x744757"]
    BB30["Block 30\n0x744737\n0x744744"]
    BB31["Block 31\n0x744724\n0x744731"]
    BB32["Block 32\n0x744711\n0x74471e"]
    BB33["Block 33\n0x7446fe\n0x74470b"]
    BB34["Block 34\n0x7446eb\n0x7446f8"]
    BB35["Block 35\n0x7446d8\n0x7446e5"]
    BB36["Block 36\n0x7446c5\n0x7446d2"]
    BB37["Block 37\n0x7446b2\n0x7446bf"]
    BB38["Block 38\n0x74469f\n0x7446ac"]
    BB39["Block 39\n0x74468c\n0x744699"]
    BB40["Block 40\n0x744679\n0x744686"]
    BB41["Block 41\n0x744666\n0x744673"]
    BB42["Block 42\n0x744656\n0x744660"]
    BB43["Block 43\n0x744641\n0x74464b"]
    BB44["Block 44\n0x74462c\n0x744636"]
    BB45["Block 45\n0x744617\n0x744621"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB45
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB44
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB44
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB43
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB43
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB42
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB42
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB41
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB40
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB39
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB36
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB35
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB34
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB31
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744607 | 0x744607 | 0 | 2 |
| 1 | 0x74460d | 0x744610 | 1 | 2 |
| 2 | 0x744612 | 0x744615 | 1 | 2 |
| 3 | 0x744622 | 0x744625 | 1 | 2 |
| 4 | 0x744627 | 0x74462a | 1 | 2 |
| 5 | 0x744637 | 0x74463a | 1 | 2 |
| 6 | 0x74463c | 0x74463f | 1 | 2 |
| 7 | 0x74464c | 0x74464f | 1 | 2 |
| 8 | 0x744651 | 0x744654 | 1 | 2 |
| 9 | 0x744661 | 0x744664 | 1 | 2 |
| 10 | 0x744674 | 0x744677 | 1 | 2 |
| 11 | 0x744687 | 0x74468a | 1 | 2 |
| 12 | 0x74469a | 0x74469d | 1 | 2 |
| 13 | 0x7446ad | 0x7446b0 | 1 | 2 |
| 14 | 0x7446c0 | 0x7446c3 | 1 | 2 |
| 15 | 0x7446d3 | 0x7446d6 | 1 | 2 |
| 16 | 0x7446e6 | 0x7446e9 | 1 | 2 |
| 17 | 0x7446f9 | 0x7446fc | 1 | 2 |
| 18 | 0x74470c | 0x74470f | 1 | 2 |
| 19 | 0x74471f | 0x744722 | 1 | 2 |
| 20 | 0x744732 | 0x744735 | 1 | 2 |
| 21 | 0x744745 | 0x744748 | 1 | 2 |
| 22 | 0x744758 | 0x74475b | 1 | 2 |
| 23 | 0x74476b | 0x744771 | 1 | 2 |
| 24 | 0x744781 | 0x744787 | 1 | 2 |
| 25 | 0x744789 | 0x744789 | 1 | 1 |
| 26 | 0x744790 | 0x744796 | 3 | 0 |
| 27 | 0x744773 | 0x744780 | 1 | 0 |
| 28 | 0x74475d | 0x74476a | 1 | 0 |
| 29 | 0x74474a | 0x744757 | 1 | 0 |
| 30 | 0x744737 | 0x744744 | 1 | 0 |
| 31 | 0x744724 | 0x744731 | 1 | 0 |
| 32 | 0x744711 | 0x74471e | 1 | 0 |
| 33 | 0x7446fe | 0x74470b | 1 | 0 |
| 34 | 0x7446eb | 0x7446f8 | 1 | 0 |
| 35 | 0x7446d8 | 0x7446e5 | 1 | 0 |
| 36 | 0x7446c5 | 0x7446d2 | 1 | 0 |
| 37 | 0x7446b2 | 0x7446bf | 1 | 0 |
| 38 | 0x74469f | 0x7446ac | 1 | 0 |
| 39 | 0x74468c | 0x744699 | 1 | 0 |
| 40 | 0x744679 | 0x744686 | 1 | 0 |
| 41 | 0x744666 | 0x744673 | 1 | 0 |
| 42 | 0x744656 | 0x744660 | 2 | 0 |
| 43 | 0x744641 | 0x74464b | 2 | 0 |
| 44 | 0x74462c | 0x744636 | 2 | 0 |
| 45 | 0x744617 | 0x744621 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00744607["FUN_00744607"]
    thunk_FUN_00744607_caller["thunk_FUN_00744607"]
    thunk_FUN_00744607_caller --> FUN_00744607
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00744607` | `—` | `0x407f85` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407f8b` | thunk_FUN_00744607 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x744790` | FUN_00744607 | FUN_00744607 | — | CONDITIONAL_JUMP | No | Yes |
