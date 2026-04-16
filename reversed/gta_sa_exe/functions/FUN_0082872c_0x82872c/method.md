# Function: `FUN_0082872c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82872c` |
| **Signature** | `undefined FUN_0082872c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x82872c\n0x828748"]
    BB1["Block 1\n0x828861\n0x828868"]
    BB2["Block 2\n0x82892c\n0x828931"]
    BB3["Block 3\n0x828969\n0x828969"]
    BB4["Block 4\n0x828933\n0x828934"]
    BB5["Block 5\n0x828960\n0x828967"]
    BB6["Block 6\n0x828936\n0x828937"]
    BB7["Block 7\n0x828957\n0x82895e"]
    BB8["Block 8\n0x828939\n0x82893a"]
    BB9["Block 9\n0x82893c\n0x82893d"]
    BB10["Block 10\n0x8289b2\n0x8289bf"]
    BB11["Block 11\n0x82893f\n0x828946"]
    BB12["Block 12\n0x82886e\n0x82886e"]
    BB13["Block 13\n0x828874\n0x828879"]
    BB14["Block 14\n0x8288da\n0x8288da"]
    BB15["Block 15\n0x82887b\n0x82887e"]
    BB16["Block 16\n0x8288ca\n0x8288d8"]
    BB17["Block 17\n0x828880\n0x828883"]
    BB18["Block 18\n0x828885\n0x828886"]
    BB19["Block 19\n0x8288ae\n0x8288b5"]
    BB20["Block 20\n0x828888\n0x82888d"]
    BB21["Block 21\n0x8288a2\n0x8288a9"]
    BB22["Block 22\n0x82888f\n0x828890"]
    BB23["Block 23\n0x8289b2\n0x8289bf"]
    BB24["Block 24\n0x828896\n0x82889d"]
    BB25["Block 25\n0x8288ba\n0x8288c8"]
    BB26["Block 26\n0x828923\n0x82892a"]
    BB27["Block 27\n0x82874e\n0x82874e"]
    BB28["Block 28\n0x828855\n0x82885c"]
    BB29["Block 29\n0x8288e1\n0x8288e1"]
    BB30["Block 30\n0x828754\n0x828757"]
    BB31["Block 31\n0x8287e5\n0x8287e8"]
    BB32["Block 32\n0x8287ea\n0x8287eb"]
    BB33["Block 33\n0x828813\n0x8289bf"]
    BB34["Block 34\n0x8287ed\n0x8287ee"]
    BB35["Block 35\n0x8287f0\n0x8287f1"]
    BB36["Block 36\n0x828948\n0x828948"]
    BB37["Block 37\n0x8287f7\n0x8287f8"]
    BB38["Block 38\n0x8289b2\n0x8289bf"]
    BB39["Block 39\n0x8287fe\n0x828805"]
    BB40["Block 40\n0x828970\n0x828978"]
    BB41["Block 41\n0x82880a\n0x828811"]
    BB42["Block 42\n0x82881f\n0x82881f"]
    BB43["Block 43\n0x82875d\n0x82875d"]
    BB44["Block 44\n0x8287d2\n0x8287d2"]
    BB45["Block 45\n0x8287d9\n0x8287e0"]
    BB46["Block 46\n0x82875f\n0x828764"]
    BB47["Block 47\n0x8287c3\n0x8287cd"]
    BB48["Block 48\n0x828766\n0x828767"]
    BB49["Block 49\n0x8287b7\n0x8287be"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB40
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB40
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB40
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB11 -->|"fallthrough"| BB40
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB40
    BB22 -->|"branch false"| BB24
    BB24 -->|"fallthrough"| BB40
    BB26 -->|"fallthrough"| BB40
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB42
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82872c | 0x828748 | 0 | 2 |
| 1 | 0x828861 | 0x828868 | 1 | 2 |
| 2 | 0x82892c | 0x828931 | 1 | 2 |
| 3 | 0x828969 | 0x828969 | 1 | 1 |
| 4 | 0x828933 | 0x828934 | 1 | 2 |
| 5 | 0x828960 | 0x828967 | 1 | 1 |
| 6 | 0x828936 | 0x828937 | 1 | 2 |
| 7 | 0x828957 | 0x82895e | 1 | 1 |
| 8 | 0x828939 | 0x82893a | 1 | 2 |
| 9 | 0x82893c | 0x82893d | 1 | 2 |
| 10 | 0x8289b2 | 0x8289bf | 1 | 0 |
| 11 | 0x82893f | 0x828946 | 1 | 1 |
| 12 | 0x82886e | 0x82886e | 1 | 2 |
| 13 | 0x828874 | 0x828879 | 1 | 2 |
| 14 | 0x8288da | 0x8288da | 1 | 1 |
| 15 | 0x82887b | 0x82887e | 1 | 2 |
| 16 | 0x8288ca | 0x8288d8 | 1 | 1 |
| 17 | 0x828880 | 0x828883 | 1 | 2 |
| 18 | 0x828885 | 0x828886 | 1 | 2 |
| 19 | 0x8288ae | 0x8288b5 | 1 | 1 |
| 20 | 0x828888 | 0x82888d | 1 | 2 |
| 21 | 0x8288a2 | 0x8288a9 | 1 | 1 |
| 22 | 0x82888f | 0x828890 | 1 | 2 |
| 23 | 0x8289b2 | 0x8289bf | 1 | 0 |
| 24 | 0x828896 | 0x82889d | 1 | 1 |
| 25 | 0x8288ba | 0x8288c8 | 1 | 1 |
| 26 | 0x828923 | 0x82892a | 1 | 1 |
| 27 | 0x82874e | 0x82874e | 1 | 2 |
| 28 | 0x828855 | 0x82885c | 1 | 1 |
| 29 | 0x8288e1 | 0x8288e1 | 2 | 1 |
| 30 | 0x828754 | 0x828757 | 1 | 2 |
| 31 | 0x8287e5 | 0x8287e8 | 1 | 2 |
| 32 | 0x8287ea | 0x8287eb | 1 | 2 |
| 33 | 0x828813 | 0x8289bf | 1 | 0 |
| 34 | 0x8287ed | 0x8287ee | 1 | 2 |
| 35 | 0x8287f0 | 0x8287f1 | 1 | 2 |
| 36 | 0x828948 | 0x828948 | 2 | 1 |
| 37 | 0x8287f7 | 0x8287f8 | 1 | 2 |
| 38 | 0x8289b2 | 0x8289bf | 1 | 0 |
| 39 | 0x8287fe | 0x828805 | 1 | 1 |
| 40 | 0x828970 | 0x828978 | 8 | 1 |
| 41 | 0x82880a | 0x828811 | 1 | 1 |
| 42 | 0x82881f | 0x82881f | 1 | 1 |
| 43 | 0x82875d | 0x82875d | 1 | 2 |
| 44 | 0x8287d2 | 0x8287d2 | 1 | 1 |
| 45 | 0x8287d9 | 0x8287e0 | 2 | 1 |
| 46 | 0x82875f | 0x828764 | 1 | 2 |
| 47 | 0x8287c3 | 0x8287cd | 1 | 1 |
| 48 | 0x828766 | 0x828767 | 1 | 2 |
| 49 | 0x8287b7 | 0x8287be | 1 | 1 |
| 50 | 0x828769 | 0x82876c | 1 | 2 |
| 51 | 0x8287a8 | 0x8287b2 | 1 | 1 |
| 52 | 0x82876e | 0x82876f | 1 | 2 |
| 53 | 0x82879c | 0x8287a3 | 1 | 1 |
| 54 | 0x82897a | 0x8289a0 | 5 | 2 |
| 55 | 0x8289a2 | 0x8289a7 | 1 | 1 |
| 56 | 0x828771 | 0x828774 | 1 | 2 |
| 57 | 0x828776 | 0x828777 | 1 | 2 |
| 58 | 0x8289b2 | 0x8289bf | 1 | 0 |
| 59 | 0x82877d | 0x828784 | 1 | 1 |
| 60 | 0x828826 | 0x828850 | 2 | 1 |
| 61 | 0x828789 | 0x828797 | 1 | 1 |
| 62 | 0x8288e8 | 0x82890d | 7 | 2 |
| 63 | 0x828913 | 0x82891e | 1 | 1 |
| 64 | 0x8289ad | 0x8289bf | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `ppuStack_24` | local | 30 |
| `puVar2` | local | 2 |
| `uStack_10` | local | 9 |
| `uStack_18` | local | 8 |
| `uStack_20` | local | 8 |
| `uStack_28` | local | 19 |
| `uStack_8` | local | 6 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x10000166, 4) |
| call_arg | callee: (unique, 0x1000016e, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x1000015a, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082872c["FUN_0082872c"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> FUN_0082872c
    FUN_00829b99_caller["FUN_00829b99"]
    FUN_00829b99_caller --> FUN_0082872c
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> FUN_0082872c
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> FUN_0082872c
    FUN_008322ee_caller["FUN_008322ee"]
    FUN_008322ee_caller --> FUN_0082872c
    None_callee[""]
    FUN_0082872c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0082872c --->|"indirect"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082872c -->|"call"| FUN_0082b181_callee
    None_callee[""]
    FUN_0082872c --->|"indirect"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_0082872c -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_00829b99` | `—` | `0x829b99` |
| `FUN_008219f0` | `—` | `0x8219f0` |
| `FUN_00823820` | `—` | `0x823820` |
| `FUN_008322ee` | `—` | `0x8322ee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000166, 4)` | `—` | `(unique, 0x10000166, 4)` | `0x828849` | Yes | No |  |
| `(unique, 0x1000016e, 4)` | `—` | `(unique, 0x1000016e, 4)` | `0x828904` | Yes | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x828913` | No | No |  |
| `(unique, 0x1000015a, 4)` | `—` | `(unique, 0x1000015a, 4)` | `0x828997` | Yes | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8289a2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821aa5` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8238d5` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82a3c4` | FUN_00829b99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82342b` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8324d4` | FUN_008322ee | — | UNCONDITIONAL_CALL | Yes | Yes |
