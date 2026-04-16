# Function: `FUN_005c4760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4760` |
| **Signature** | `undefined FUN_005c4760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4760\n0x5c4777"]
    BB1["Block 1\n0x5c4779\n0x5c477b"]
    BB2["Block 2\n0x5c477c\n0x5c4780"]
    BB3["Block 3\n0x5c4782\n0x5c4787"]
    BB4["Block 4\n0x5c4789\n0x5c478c"]
    BB5["Block 5\n0x5c478e\n0x5c47a2"]
    BB6["Block 6\n0x5c47a5\n0x5c47bc"]
    BB7["Block 7\n0x5c47c2\n0x5c47c4"]
    BB8["Block 8\n0x5c47c6\n0x5c47d3"]
    BB9["Block 9\n0x5c47d9\n0x5c47e0"]
    BB10["Block 10\n0x5c47e4\n0x5c47f0"]
    BB11["Block 11\n0x5c47fb\n0x5c47fb"]
    BB12["Block 12\n0x5c4800\n0x5c481c"]
    BB13["Block 13\n0x5c48d5\n0x5c48db"]
    BB14["Block 14\n0x5c4822\n0x5c4828"]
    BB15["Block 15\n0x5c482a\n0x5c4830"]
    BB16["Block 16\n0x5c4832\n0x5c4839"]
    BB17["Block 17\n0x5c483d\n0x5c4846"]
    BB18["Block 18\n0x5c4848\n0x5c484d"]
    BB19["Block 19\n0x5c484f\n0x5c4852"]
    BB20["Block 20\n0x5c4854\n0x5c4868"]
    BB21["Block 21\n0x5c486b\n0x5c488a"]
    BB22["Block 22\n0x5c48d5\n0x5c48db"]
    BB23["Block 23\n0x5c488c\n0x5c489d"]
    BB24["Block 24\n0x5c48d5\n0x5c48db"]
    BB25["Block 25\n0x5c489f\n0x5c48a3"]
    BB26["Block 26\n0x5c47f2\n0x5c47f3"]
    BB27["Block 27\n0x5c48a5\n0x5c48b1"]
    BB28["Block 28\n0x5c48b7\n0x5c48b9"]
    BB29["Block 29\n0x5c48bb\n0x5c48d3"]
    BB30["Block 30\n0x5c48dc\n0x5c48e2"]
    BB31["Block 31\n0x5c48d5\n0x5c48db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB31
    BB14 -->|"fallthrough"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB31
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB10
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4760 | 0x5c4777 | 0 | 2 |
| 1 | 0x5c4779 | 0x5c477b | 1 | 1 |
| 2 | 0x5c477c | 0x5c4780 | 2 | 2 |
| 3 | 0x5c4782 | 0x5c4787 | 2 | 2 |
| 4 | 0x5c4789 | 0x5c478c | 1 | 2 |
| 5 | 0x5c478e | 0x5c47a2 | 1 | 1 |
| 6 | 0x5c47a5 | 0x5c47bc | 3 | 2 |
| 7 | 0x5c47c2 | 0x5c47c4 | 1 | 2 |
| 8 | 0x5c47c6 | 0x5c47d3 | 1 | 2 |
| 9 | 0x5c47d9 | 0x5c47e0 | 2 | 1 |
| 10 | 0x5c47e4 | 0x5c47f0 | 2 | 2 |
| 11 | 0x5c47fb | 0x5c47fb | 2 | 2 |
| 12 | 0x5c4800 | 0x5c481c | 1 | 2 |
| 13 | 0x5c48d5 | 0x5c48db | 1 | 0 |
| 14 | 0x5c4822 | 0x5c4828 | 1 | 1 |
| 15 | 0x5c482a | 0x5c4830 | 1 | 2 |
| 16 | 0x5c4832 | 0x5c4839 | 1 | 1 |
| 17 | 0x5c483d | 0x5c4846 | 2 | 2 |
| 18 | 0x5c4848 | 0x5c484d | 2 | 2 |
| 19 | 0x5c484f | 0x5c4852 | 1 | 2 |
| 20 | 0x5c4854 | 0x5c4868 | 1 | 1 |
| 21 | 0x5c486b | 0x5c488a | 3 | 2 |
| 22 | 0x5c48d5 | 0x5c48db | 1 | 0 |
| 23 | 0x5c488c | 0x5c489d | 1 | 2 |
| 24 | 0x5c48d5 | 0x5c48db | 1 | 0 |
| 25 | 0x5c489f | 0x5c48a3 | 1 | 1 |
| 26 | 0x5c47f2 | 0x5c47f3 | 1 | 1 |
| 27 | 0x5c48a5 | 0x5c48b1 | 2 | 2 |
| 28 | 0x5c48b7 | 0x5c48b9 | 1 | 2 |
| 29 | 0x5c48bb | 0x5c48d3 | 1 | 2 |
| 30 | 0x5c48dc | 0x5c48e2 | 2 | 0 |
| 31 | 0x5c48d5 | 0x5c48db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 12 |
| `iVar3` | local | 8 |
| `iVar4` | local | 9 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_2 | int * |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| call_arg | callee: (ram, 0x5c4640, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c4760["FUN_005c4760"]
    None_callee[""]
    FUN_005c4760 --->|"indirect"| None_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
    None_callee[""]
    FUN_005c4760 --->|"indirect"| None_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
    FUN_005c4640_callee["FUN_005c4640"]
    FUN_005c4760 -->|"call"| FUN_005c4640_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c47a0` | Yes | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c47b2` | No | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c47c9` | No | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c4812` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4866` | Yes | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c4880` | No | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c4893` | No | No |  |
| `FUN_005c4640` | `—` | `0x5c4640` | `0x5c48c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c4a62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
