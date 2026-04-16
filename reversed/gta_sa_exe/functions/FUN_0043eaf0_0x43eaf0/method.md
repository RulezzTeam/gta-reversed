# Function: `FUN_0043eaf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43eaf0` |
| **Signature** | `undefined FUN_0043eaf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x43eaf0\n0x43eb51"]
    BB1["Block 1\n0x43ece8\n0x43eced"]
    BB2["Block 2\n0x43eb57\n0x43eb5d"]
    BB3["Block 3\n0x43eb60\n0x43ebda"]
    BB4["Block 4\n0x43ebdc\n0x43ebf7"]
    BB5["Block 5\n0x43ecb8\n0x43ecd1"]
    BB6["Block 6\n0x43ebfd\n0x43ec05"]
    BB7["Block 7\n0x43ec0b\n0x43ec0d"]
    BB8["Block 8\n0x43ec11\n0x43ec83"]
    BB9["Block 9\n0x43ec85\n0x43eca0"]
    BB10["Block 10\n0x43ecd4\n0x43eced"]
    BB11["Block 11\n0x43eca2\n0x43ecaa"]
    BB12["Block 12\n0x43ecb0\n0x43ecb5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB8
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43eaf0 | 0x43eb51 | 0 | 2 |
| 1 | 0x43ece8 | 0x43eced | 1 | 0 |
| 2 | 0x43eb57 | 0x43eb5d | 1 | 1 |
| 3 | 0x43eb60 | 0x43ebda | 2 | 2 |
| 4 | 0x43ebdc | 0x43ebf7 | 1 | 2 |
| 5 | 0x43ecb8 | 0x43ecd1 | 1 | 0 |
| 6 | 0x43ebfd | 0x43ec05 | 2 | 2 |
| 7 | 0x43ec0b | 0x43ec0d | 1 | 1 |
| 8 | 0x43ec11 | 0x43ec83 | 2 | 2 |
| 9 | 0x43ec85 | 0x43eca0 | 1 | 2 |
| 10 | 0x43ecd4 | 0x43eced | 1 | 0 |
| 11 | 0x43eca2 | 0x43ecaa | 2 | 2 |
| 12 | 0x43ecb0 | 0x43ecb5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_4` | local | 8 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `fVar4` | local | 4 |
| `fVar5` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 7 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043eaf0["FUN_0043eaf0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043eaf0
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0043eaf0 -->|"call"| FUN_00569e20_callee
    None_callee[""]
    FUN_0043eaf0 -->|"call"| None_callee
    None_callee[""]
    FUN_0043eaf0 -->|"call"| None_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0043eaf0 -->|"call"| FUN_00569e20_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0043eaf0 -->|"call"| FUN_0056a490_callee
    None_callee[""]
    FUN_0043eaf0 -->|"call"| None_callee
    None_callee[""]
    FUN_0043eaf0 -->|"call"| None_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_0043eaf0 -->|"call"| FUN_00569e20_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0043eaf0 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569e20` | `—` | `0x569e20` | `0x43eb47` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x43eb88` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x43ebb6` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x43ebd0` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x43ebed` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x43ec39` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x43ec63` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x43ec79` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x43ec96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44094c` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
