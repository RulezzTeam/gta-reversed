# Function: `FUN_007656e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7656e0` |
| **Signature** | `undefined FUN_007656e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7656e0\n0x7656e8"]
    BB1["Block 1\n0x7656ea\n0x7656ea"]
    BB2["Block 2\n0x7656ed\n0x7656f3"]
    BB3["Block 3\n0x7656f5\n0x7656f5"]
    BB4["Block 4\n0x7656f8\n0x7656fd"]
    BB5["Block 5\n0x7656ff\n0x765704"]
    BB6["Block 6\n0x765709\n0x76571b"]
    BB7["Block 7\n0x76571d\n0x765722"]
    BB8["Block 8\n0x765724\n0x765729"]
    BB9["Block 9\n0x76572b\n0x765730"]
    BB10["Block 10\n0x765732\n0x765737"]
    BB11["Block 11\n0x765739\n0x76573b"]
    BB12["Block 12\n0x76574c\n0x765750"]
    BB13["Block 13\n0x765752\n0x765758"]
    BB14["Block 14\n0x765794\n0x7657c3"]
    BB15["Block 15\n0x76575a\n0x765760"]
    BB16["Block 16\n0x765762\n0x76576d"]
    BB17["Block 17\n0x76576f\n0x765775"]
    BB18["Block 18\n0x765777\n0x76577c"]
    BB19["Block 19\n0x76577e\n0x765781"]
    BB20["Block 20\n0x765783\n0x765785"]
    BB21["Block 21\n0x765787\n0x76578e"]
    BB22["Block 22\n0x765790\n0x765796"]
    BB23["Block 23\n0x765799\n0x7657a3"]
    BB24["Block 24\n0x7657b0\n0x7657b3"]
    BB25["Block 25\n0x7657b5\n0x7657b5"]
    BB26["Block 26\n0x7657a5\n0x7657a8"]
    BB27["Block 27\n0x7657ab\n0x7657ae"]
    BB28["Block 28\n0x76573d\n0x765742"]
    BB29["Block 29\n0x765794\n0x765796"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB29
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB12
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB12
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB12
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7656e0 | 0x7656e8 | 0 | 2 |
| 1 | 0x7656ea | 0x7656ea | 1 | 1 |
| 2 | 0x7656ed | 0x7656f3 | 2 | 2 |
| 3 | 0x7656f5 | 0x7656f5 | 1 | 1 |
| 4 | 0x7656f8 | 0x7656fd | 2 | 2 |
| 5 | 0x7656ff | 0x765704 | 1 | 1 |
| 6 | 0x765709 | 0x76571b | 1 | 2 |
| 7 | 0x76571d | 0x765722 | 1 | 2 |
| 8 | 0x765724 | 0x765729 | 1 | 2 |
| 9 | 0x76572b | 0x765730 | 1 | 2 |
| 10 | 0x765732 | 0x765737 | 1 | 2 |
| 11 | 0x765739 | 0x76573b | 1 | 2 |
| 12 | 0x76574c | 0x765750 | 10 | 2 |
| 13 | 0x765752 | 0x765758 | 1 | 2 |
| 14 | 0x765794 | 0x7657c3 | 1 | 0 |
| 15 | 0x76575a | 0x765760 | 1 | 2 |
| 16 | 0x765762 | 0x76576d | 1 | 2 |
| 17 | 0x76576f | 0x765775 | 1 | 2 |
| 18 | 0x765777 | 0x76577c | 1 | 2 |
| 19 | 0x76577e | 0x765781 | 1 | 1 |
| 20 | 0x765783 | 0x765785 | 2 | 2 |
| 21 | 0x765787 | 0x76578e | 1 | 1 |
| 22 | 0x765790 | 0x765796 | 2 | 0 |
| 23 | 0x765799 | 0x7657a3 | 1 | 2 |
| 24 | 0x7657b0 | 0x7657b3 | 1 | 2 |
| 25 | 0x7657b5 | 0x7657b5 | 1 | 1 |
| 26 | 0x7657a5 | 0x7657a8 | 1 | 1 |
| 27 | 0x7657ab | 0x7657ae | 3 | 1 |
| 28 | 0x76573d | 0x765742 | 1 | 1 |
| 29 | 0x765794 | 0x765796 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 12 |
| `uVar2` | local | 3 |
| `uVar3` | local | 5 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | uint |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007656e0["FUN_007656e0"]
    FUN_00765f56_caller["FUN_00765f56"]
    FUN_00765f56_caller --> FUN_007656e0
    FUN_00765ea1_caller["FUN_00765ea1"]
    FUN_00765ea1_caller --> FUN_007656e0
    FUN_00765ff1_caller["FUN_00765ff1"]
    FUN_00765ff1_caller --> FUN_007656e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00765f56` | `—` | `0x765f56` |
| `FUN_00765ea1` | `—` | `0x765ea1` |
| `FUN_00765ff1` | `—` | `0x765ff1` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765eed` | FUN_00765ea1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765f88` | FUN_00765f56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766023` | FUN_00765ff1 | — | UNCONDITIONAL_CALL | Yes | Yes |
