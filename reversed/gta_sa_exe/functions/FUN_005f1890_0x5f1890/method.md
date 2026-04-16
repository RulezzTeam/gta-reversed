# Function: `FUN_005f1890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1890` |
| **Signature** | `undefined FUN_005f1890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1890\n0x5f18a3"]
    BB1["Block 1\n0x5f18a5\n0x5f18a5"]
    BB2["Block 2\n0x5f18a8\n0x5f18d2"]
    BB3["Block 3\n0x5f18d4\n0x5f1917"]
    BB4["Block 4\n0x5f1919\n0x5f192c"]
    BB5["Block 5\n0x5f192f\n0x5f196d"]
    BB6["Block 6\n0x5f198d\n0x5f19ea"]
    BB7["Block 7\n0x5f1a0a\n0x5f1a23"]
    BB8["Block 8\n0x5f1a29\n0x5f1af0"]
    BB9["Block 9\n0x5f1af3\n0x5f1afc"]
    BB10["Block 10\n0x5f19ec\n0x5f1a09"]
    BB11["Block 11\n0x5f196f\n0x5f198c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1890 | 0x5f18a3 | 0 | 2 |
| 1 | 0x5f18a5 | 0x5f18a5 | 1 | 1 |
| 2 | 0x5f18a8 | 0x5f18d2 | 2 | 2 |
| 3 | 0x5f18d4 | 0x5f1917 | 1 | 2 |
| 4 | 0x5f1919 | 0x5f192c | 1 | 1 |
| 5 | 0x5f192f | 0x5f196d | 3 | 2 |
| 6 | 0x5f198d | 0x5f19ea | 1 | 2 |
| 7 | 0x5f1a0a | 0x5f1a23 | 1 | 2 |
| 8 | 0x5f1a29 | 0x5f1af0 | 1 | 1 |
| 9 | 0x5f1af3 | 0x5f1afc | 2 | 0 |
| 10 | 0x5f19ec | 0x5f1a09 | 1 | 0 |
| 11 | 0x5f196f | 0x5f198c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_28` | local | 2 |
| `fStack_2c` | local | 2 |
| `fStack_30` | local | 2 |
| `fStack_34` | local | 8 |
| `fStack_38` | local | 8 |
| `fStack_3c` | local | 8 |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x410040, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40ff20, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40ff20, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40ff20, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1890["FUN_005f1890"]
    FUN_0066fd30_caller["FUN_0066fd30"]
    FUN_0066fd30_caller --> FUN_005f1890
    FUN_0066a7b0_caller["FUN_0066a7b0"]
    FUN_0066a7b0_caller --> FUN_005f1890
    FUN_00410040_callee["FUN_00410040"]
    FUN_005f1890 -->|"call"| FUN_00410040_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1890 -->|"call"| FUN_0059c910_callee
    FUN_0040ff20_callee["FUN_0040ff20"]
    FUN_005f1890 -->|"call"| FUN_0040ff20_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1890 -->|"call"| FUN_0059c910_callee
    FUN_0040ff20_callee["FUN_0040ff20"]
    FUN_005f1890 -->|"call"| FUN_0040ff20_callee
    FUN_0040ff20_callee["FUN_0040ff20"]
    FUN_005f1890 -->|"call"| FUN_0040ff20_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1890 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066fd30` | `—` | `0x66fd30` |
| `FUN_0066a7b0` | `—` | `0x66a7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00410040` | `—` | `0x410040` | `0x5f18cb` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f18f9` | No | No |  |
| `FUN_0040ff20` | `—` | `0x40ff20` | `0x5f1910` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f194f` | No | No |  |
| `FUN_0040ff20` | `—` | `0x40ff20` | `0x5f1966` | No | No |  |
| `FUN_0040ff20` | `—` | `0x40ff20` | `0x5f1a1c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f1ab3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x658554` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a835` | FUN_0066a7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66fd8c` | FUN_0066fd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
