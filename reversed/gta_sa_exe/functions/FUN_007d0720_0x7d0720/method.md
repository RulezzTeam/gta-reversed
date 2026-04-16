# Function: `FUN_007d0720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0720` |
| **Signature** | `undefined FUN_007d0720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0720\n0x7d072e"]
    BB1["Block 1\n0x7d0730\n0x7d0738"]
    BB2["Block 2\n0x7d073a\n0x7d0740"]
    BB3["Block 3\n0x7d0743\n0x7d074b"]
    BB4["Block 4\n0x7d0751\n0x7d0755"]
    BB5["Block 5\n0x7d075b\n0x7d076c"]
    BB6["Block 6\n0x7d0822\n0x7d0829"]
    BB7["Block 7\n0x7d082b\n0x7d0836"]
    BB8["Block 8\n0x7d0804\n0x7d080b"]
    BB9["Block 9\n0x7d080d\n0x7d0814"]
    BB10["Block 10\n0x7d0816\n0x7d0821"]
    BB11["Block 11\n0x7d07ea\n0x7d07f6"]
    BB12["Block 12\n0x7d07f8\n0x7d0803"]
    BB13["Block 13\n0x7d07c7\n0x7d07d4"]
    BB14["Block 14\n0x7d07d6\n0x7d07dc"]
    BB15["Block 15\n0x7d07de\n0x7d07e9"]
    BB16["Block 16\n0x7d07ae\n0x7d07b9"]
    BB17["Block 17\n0x7d07bb\n0x7d07c6"]
    BB18["Block 18\n0x7d078c\n0x7d0793"]
    BB19["Block 19\n0x7d0795\n0x7d079c"]
    BB20["Block 20\n0x7d07a2\n0x7d07ad"]
    BB21["Block 21\n0x7d0773\n0x7d077a"]
    BB22["Block 22\n0x7d0780\n0x7d078b"]
    BB23["Block 23\n0x7d0837\n0x7d08a4"]
    BB24["Block 24\n0x7d08a6\n0x7d08ae"]
    BB25["Block 25\n0x7d08b0\n0x7d08b4"]
    BB26["Block 26\n0x7d08b6\n0x7d08d1"]
    BB27["Block 27\n0x7d08d3\n0x7d08de"]
    BB28["Block 28\n0x7d08df\n0x7d08e4"]
    BB29["Block 29\n0x7d08e6\n0x7d08ec"]
    BB30["Block 30\n0x7d08ef\n0x7d0901"]
    BB31["Block 31\n0x7d0903\n0x7d0916"]
    BB32["Block 32\n0x7d0919\n0x7d091b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB21
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB16
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB23
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB23
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0720 | 0x7d072e | 0 | 2 |
| 1 | 0x7d0730 | 0x7d0738 | 1 | 2 |
| 2 | 0x7d073a | 0x7d0740 | 1 | 1 |
| 3 | 0x7d0743 | 0x7d074b | 3 | 2 |
| 4 | 0x7d0751 | 0x7d0755 | 1 | 2 |
| 5 | 0x7d075b | 0x7d076c | 1 | 8 |
| 6 | 0x7d0822 | 0x7d0829 | 1 | 2 |
| 7 | 0x7d082b | 0x7d0836 | 1 | 0 |
| 8 | 0x7d0804 | 0x7d080b | 1 | 2 |
| 9 | 0x7d080d | 0x7d0814 | 1 | 2 |
| 10 | 0x7d0816 | 0x7d0821 | 2 | 0 |
| 11 | 0x7d07ea | 0x7d07f6 | 1 | 2 |
| 12 | 0x7d07f8 | 0x7d0803 | 1 | 0 |
| 13 | 0x7d07c7 | 0x7d07d4 | 1 | 2 |
| 14 | 0x7d07d6 | 0x7d07dc | 1 | 2 |
| 15 | 0x7d07de | 0x7d07e9 | 2 | 0 |
| 16 | 0x7d07ae | 0x7d07b9 | 1 | 2 |
| 17 | 0x7d07bb | 0x7d07c6 | 1 | 0 |
| 18 | 0x7d078c | 0x7d0793 | 1 | 2 |
| 19 | 0x7d0795 | 0x7d079c | 1 | 2 |
| 20 | 0x7d07a2 | 0x7d07ad | 2 | 0 |
| 21 | 0x7d0773 | 0x7d077a | 1 | 2 |
| 22 | 0x7d0780 | 0x7d078b | 1 | 0 |
| 23 | 0x7d0837 | 0x7d08a4 | 10 | 2 |
| 24 | 0x7d08a6 | 0x7d08ae | 1 | 2 |
| 25 | 0x7d08b0 | 0x7d08b4 | 1 | 2 |
| 26 | 0x7d08b6 | 0x7d08d1 | 1 | 2 |
| 27 | 0x7d08d3 | 0x7d08de | 1 | 0 |
| 28 | 0x7d08df | 0x7d08e4 | 4 | 2 |
| 29 | 0x7d08e6 | 0x7d08ec | 1 | 1 |
| 30 | 0x7d08ef | 0x7d0901 | 2 | 2 |
| 31 | 0x7d0903 | 0x7d0916 | 1 | 1 |
| 32 | 0x7d0919 | 0x7d091b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dd610, 8) |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7decc0, 8) |
| call_arg | callee: (ram, 0x7ddad0, 8) |
| call_arg | callee: (ram, 0x7dd7b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7ded70, 8) |
| call_arg | callee: (ram, 0x7ddd10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0720["FUN_007d0720"]
    FUN_007d06c0_caller["FUN_007d06c0"]
    FUN_007d06c0_caller --> FUN_007d0720
    FUN_007dd610_callee["FUN_007dd610"]
    FUN_007d0720 -->|"call"| FUN_007dd610_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007decc0_callee["FUN_007decc0"]
    FUN_007d0720 -->|"call"| FUN_007decc0_callee
    FUN_007ddad0_callee["FUN_007ddad0"]
    FUN_007d0720 -->|"call"| FUN_007ddad0_callee
    FUN_007dd7b0_callee["FUN_007dd7b0"]
    FUN_007d0720 -->|"call"| FUN_007dd7b0_callee
    FUN_007ded70_callee["FUN_007ded70"]
    FUN_007d0720 -->|"call"| FUN_007ded70_callee
    FUN_007ddd10_callee["FUN_007ddd10"]
    FUN_007d0720 -->|"call"| FUN_007ddd10_callee
    None_callee[""]
    FUN_007d0720 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d06c0` | `—` | `0x7d06c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dd610` | `—` | `0x7dd610` | `0x7d073b` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d0781` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d07a3` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d07bc` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d07df` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d07f9` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d0817` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d082c` | No | No |  |
| `FUN_007decc0` | `—` | `0x7decc0` | `0x7d0894` | No | No |  |
| `FUN_007ddad0` | `—` | `0x7ddad0` | `0x7d08c5` | No | No |  |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` | `0x7d08d4` | No | No |  |
| `FUN_007ded70` | `—` | `0x7ded70` | `0x7d08e7` | No | No |  |
| `FUN_007ddd10` | `—` | `0x7ddd10` | `0x7d08f1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d0914` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d06ef` | FUN_007d06c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
