# Function: `FUN_007d4720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4720` |
| **Signature** | `undefined FUN_007d4720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4720\n0x7d4731"]
    BB1["Block 1\n0x7d4733\n0x7d473a"]
    BB2["Block 2\n0x7d473d\n0x7d4743"]
    BB3["Block 3\n0x7d4745\n0x7d474c"]
    BB4["Block 4\n0x7d474f\n0x7d47c3"]
    BB5["Block 5\n0x7d47c5\n0x7d47d2"]
    BB6["Block 6\n0x7d47d5\n0x7d47e9"]
    BB7["Block 7\n0x7d47eb\n0x7d47f8"]
    BB8["Block 8\n0x7d47fb\n0x7d480e"]
    BB9["Block 9\n0x7d4810\n0x7d481d"]
    BB10["Block 10\n0x7d4820\n0x7d4837"]
    BB11["Block 11\n0x7d4839\n0x7d4851"]
    BB12["Block 12\n0x7d4853\n0x7d4869"]
    BB13["Block 13\n0x7d486b\n0x7d4878"]
    BB14["Block 14\n0x7d487b\n0x7d4883"]
    BB15["Block 15\n0x7d4885\n0x7d489d"]
    BB16["Block 16\n0x7d489f\n0x7d48b5"]
    BB17["Block 17\n0x7d48b7\n0x7d48c4"]
    BB18["Block 18\n0x7d48c7\n0x7d48cf"]
    BB19["Block 19\n0x7d48d1\n0x7d48e9"]
    BB20["Block 20\n0x7d48eb\n0x7d4901"]
    BB21["Block 21\n0x7d4903\n0x7d4910"]
    BB22["Block 22\n0x7d4913\n0x7d492f"]
    BB23["Block 23\n0x7d4933\n0x7d4933"]
    BB24["Block 24\n0x7d4935\n0x7d4946"]
    BB25["Block 25\n0x7d4948\n0x7d4948"]
    BB26["Block 26\n0x7d494a\n0x7d4960"]
    BB27["Block 27\n0x7d4962\n0x7d4962"]
    BB28["Block 28\n0x7d4964\n0x7d4971"]
    BB29["Block 29\n0x7d4962\n0x7d4962"]
    BB30["Block 30\n0x7d4948\n0x7d4948"]
    BB31["Block 31\n0x7d4933\n0x7d4933"]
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
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4720 | 0x7d4731 | 0 | 2 |
| 1 | 0x7d4733 | 0x7d473a | 1 | 1 |
| 2 | 0x7d473d | 0x7d4743 | 2 | 2 |
| 3 | 0x7d4745 | 0x7d474c | 1 | 1 |
| 4 | 0x7d474f | 0x7d47c3 | 2 | 2 |
| 5 | 0x7d47c5 | 0x7d47d2 | 1 | 1 |
| 6 | 0x7d47d5 | 0x7d47e9 | 2 | 2 |
| 7 | 0x7d47eb | 0x7d47f8 | 1 | 1 |
| 8 | 0x7d47fb | 0x7d480e | 2 | 2 |
| 9 | 0x7d4810 | 0x7d481d | 1 | 1 |
| 10 | 0x7d4820 | 0x7d4837 | 2 | 2 |
| 11 | 0x7d4839 | 0x7d4851 | 1 | 2 |
| 12 | 0x7d4853 | 0x7d4869 | 2 | 2 |
| 13 | 0x7d486b | 0x7d4878 | 2 | 1 |
| 14 | 0x7d487b | 0x7d4883 | 2 | 2 |
| 15 | 0x7d4885 | 0x7d489d | 1 | 2 |
| 16 | 0x7d489f | 0x7d48b5 | 2 | 2 |
| 17 | 0x7d48b7 | 0x7d48c4 | 2 | 1 |
| 18 | 0x7d48c7 | 0x7d48cf | 2 | 2 |
| 19 | 0x7d48d1 | 0x7d48e9 | 1 | 2 |
| 20 | 0x7d48eb | 0x7d4901 | 2 | 2 |
| 21 | 0x7d4903 | 0x7d4910 | 2 | 1 |
| 22 | 0x7d4913 | 0x7d492f | 2 | 1 |
| 23 | 0x7d4933 | 0x7d4933 | 2 | 2 |
| 24 | 0x7d4935 | 0x7d4946 | 1 | 1 |
| 25 | 0x7d4948 | 0x7d4948 | 2 | 2 |
| 26 | 0x7d494a | 0x7d4960 | 1 | 1 |
| 27 | 0x7d4962 | 0x7d4962 | 2 | 2 |
| 28 | 0x7d4964 | 0x7d4971 | 1 | 0 |
| 29 | 0x7d4962 | 0x7d4962 | 1 | 1 |
| 30 | 0x7d4948 | 0x7d4948 | 1 | 1 |
| 31 | 0x7d4933 | 0x7d4933 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar6` | local | 12 |
| `iVar8` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar7` | local | 9 |
| `puVar9` | local | 6 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d33d0, 8) |
| call_arg | callee: (ram, 0x7d33d0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7d2e00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7e1230, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d4720["FUN_007d4720"]
    FUN_007d4660_caller["FUN_007d4660"]
    FUN_007d4660_caller --> FUN_007d4720
    FUN_007d33d0_callee["FUN_007d33d0"]
    FUN_007d4720 -->|"call"| FUN_007d33d0_callee
    FUN_007d33d0_callee["FUN_007d33d0"]
    FUN_007d4720 -->|"call"| FUN_007d33d0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    thunk_FUN_007dec70_callee["thunk_FUN_007dec70"]
    FUN_007d4720 -->|"call"| thunk_FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d4720 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4660` | `—` | `0x7d4660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d33d0` | `—` | `0x7d33d0` | `0x7d4735` | No | No |  |
| `FUN_007d33d0` | `—` | `0x7d33d0` | `0x7d4747` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4757` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4764` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4771` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d477e` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d478b` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4798` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d47a5` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d47b2` | No | No |  |
| `thunk_FUN_007dec70` | `—` | `0x7d2e00` | `0x7d47cd` | No | Yes | FUN_007dec70 |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d47f3` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4818` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d485e` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d4873` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d48aa` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d48bf` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d48f6` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d490b` | No | No |  |
| `FUN_007e1230` | `—` | `0x7e1230` | `0x7d4917` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d46a2` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
