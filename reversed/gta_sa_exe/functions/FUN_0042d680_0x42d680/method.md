# Function: `FUN_0042d680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42d680` |
| **Signature** | `undefined FUN_0042d680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x42d680\n0x42d68c"]
    BB1["Block 1\n0x42d68c\n0x42d68c"]
    BB2["Block 2\n0x42d6a0\n0x42d6af"]
    BB3["Block 3\n0x42d6b5\n0x42d6b9"]
    BB4["Block 4\n0x42d6bf\n0x42d6c3"]
    BB5["Block 5\n0x42d6c9\n0x42d6e6"]
    BB6["Block 6\n0x42d6ec\n0x42d6f9"]
    BB7["Block 7\n0x42d6ff\n0x42d70c"]
    BB8["Block 8\n0x42d712\n0x42d71f"]
    BB9["Block 9\n0x42d725\n0x42d72d"]
    BB10["Block 10\n0x42d72f\n0x42d72f"]
    BB11["Block 11\n0x42d732\n0x42d73a"]
    BB12["Block 12\n0x42d73c\n0x42d73c"]
    BB13["Block 13\n0x42d73f\n0x42d750"]
    BB14["Block 14\n0x42d772\n0x42d774"]
    BB15["Block 15\n0x42d77b\n0x42d77b"]
    BB16["Block 16\n0x42d776\n0x42d779"]
    BB17["Block 17\n0x42d77e\n0x42d783"]
    BB18["Block 18\n0x42d785\n0x42d785"]
    BB19["Block 19\n0x42d788\n0x42d78b"]
    BB20["Block 20\n0x42d752\n0x42d754"]
    BB21["Block 21\n0x42d75b\n0x42d75b"]
    BB22["Block 22\n0x42d756\n0x42d759"]
    BB23["Block 23\n0x42d75e\n0x42d763"]
    BB24["Block 24\n0x42d765\n0x42d765"]
    BB25["Block 25\n0x42d768\n0x42d770"]
    BB26["Block 26\n0x42d78e\n0x42d799"]
    BB27["Block 27\n0x42d79b\n0x42d79d"]
    BB28["Block 28\n0x42d79f\n0x42d7a6"]
    BB29["Block 29\n0x42d7a8\n0x42d7af"]
    BB30["Block 30\n0x42d7b1\n0x42d7c2"]
    BB31["Block 31\n0x42d7d0\n0x42d7d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB1
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB1
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42d680 | 0x42d68c | 0 | 1 |
| 1 | 0x42d68c | 0x42d68c | 12 | 2 |
| 2 | 0x42d6a0 | 0x42d6af | 1 | 2 |
| 3 | 0x42d6b5 | 0x42d6b9 | 1 | 2 |
| 4 | 0x42d6bf | 0x42d6c3 | 1 | 2 |
| 5 | 0x42d6c9 | 0x42d6e6 | 1 | 2 |
| 6 | 0x42d6ec | 0x42d6f9 | 1 | 2 |
| 7 | 0x42d6ff | 0x42d70c | 1 | 2 |
| 8 | 0x42d712 | 0x42d71f | 1 | 2 |
| 9 | 0x42d725 | 0x42d72d | 1 | 2 |
| 10 | 0x42d72f | 0x42d72f | 1 | 1 |
| 11 | 0x42d732 | 0x42d73a | 2 | 2 |
| 12 | 0x42d73c | 0x42d73c | 1 | 1 |
| 13 | 0x42d73f | 0x42d750 | 2 | 2 |
| 14 | 0x42d772 | 0x42d774 | 1 | 2 |
| 15 | 0x42d77b | 0x42d77b | 1 | 1 |
| 16 | 0x42d776 | 0x42d779 | 1 | 1 |
| 17 | 0x42d77e | 0x42d783 | 2 | 2 |
| 18 | 0x42d785 | 0x42d785 | 1 | 1 |
| 19 | 0x42d788 | 0x42d78b | 2 | 1 |
| 20 | 0x42d752 | 0x42d754 | 1 | 2 |
| 21 | 0x42d75b | 0x42d75b | 1 | 1 |
| 22 | 0x42d756 | 0x42d759 | 1 | 1 |
| 23 | 0x42d75e | 0x42d763 | 2 | 2 |
| 24 | 0x42d765 | 0x42d765 | 1 | 1 |
| 25 | 0x42d768 | 0x42d770 | 2 | 1 |
| 26 | 0x42d78e | 0x42d799 | 2 | 2 |
| 27 | 0x42d79b | 0x42d79d | 1 | 2 |
| 28 | 0x42d79f | 0x42d7a6 | 1 | 2 |
| 29 | 0x42d7a8 | 0x42d7af | 1 | 2 |
| 30 | 0x42d7b1 | 0x42d7c2 | 2 | 1 |
| 31 | 0x42d7d0 | 0x42d7d4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar4` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 9 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x426350, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042d680["FUN_0042d680"]
    FUN_004325c0_caller["FUN_004325c0"]
    FUN_004325c0_caller --> FUN_0042d680
    FUN_00534250_callee["FUN_00534250"]
    FUN_0042d680 -->|"call"| FUN_00534250_callee
    FUN_00426350_callee["FUN_00426350"]
    FUN_0042d680 -->|"call"| FUN_00426350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004325c0` | `—` | `0x4325c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534250` | `—` | `0x534250` | `0x42d6d4` | No | No |  |
| `FUN_00426350` | `—` | `0x426350` | `0x42d7bd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x432870` | FUN_004325c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4328e7` | FUN_004325c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
