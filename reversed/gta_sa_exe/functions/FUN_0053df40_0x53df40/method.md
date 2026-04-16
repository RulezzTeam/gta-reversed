# Function: `FUN_0053df40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53df40` |
| **Signature** | `undefined FUN_0053df40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x53df40\n0x53df99"]
    BB1["Block 1\n0x53df9b\n0x53dfa0"]
    BB2["Block 2\n0x53dfa5\n0x53dff5"]
    BB3["Block 3\n0x53dff7\n0x53e016"]
    BB4["Block 4\n0x53e019\n0x53e025"]
    BB5["Block 5\n0x53e02b\n0x53e065"]
    BB6["Block 6\n0x53e071\n0x53e071"]
    BB7["Block 7\n0x53e067\n0x53e06f"]
    BB8["Block 8\n0x53e073\n0x53e0f4"]
    BB9["Block 9\n0x53e0f7\n0x53e11f"]
    BB10["Block 10\n0x53e121\n0x53e12b"]
    BB11["Block 11\n0x53e130\n0x53e133"]
    BB12["Block 12\n0x53e135\n0x53e153"]
    BB13["Block 13\n0x53e156\n0x53e159"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53df40 | 0x53df99 | 0 | 2 |
| 1 | 0x53df9b | 0x53dfa0 | 1 | 1 |
| 2 | 0x53dfa5 | 0x53dff5 | 2 | 2 |
| 3 | 0x53dff7 | 0x53e016 | 1 | 1 |
| 4 | 0x53e019 | 0x53e025 | 2 | 2 |
| 5 | 0x53e02b | 0x53e065 | 1 | 2 |
| 6 | 0x53e071 | 0x53e071 | 1 | 1 |
| 7 | 0x53e067 | 0x53e06f | 1 | 1 |
| 8 | 0x53e073 | 0x53e0f4 | 2 | 1 |
| 9 | 0x53e0f7 | 0x53e11f | 2 | 2 |
| 10 | 0x53e121 | 0x53e12b | 1 | 1 |
| 11 | 0x53e130 | 0x53e133 | 2 | 2 |
| 12 | 0x53e135 | 0x53e153 | 1 | 1 |
| 13 | 0x53e156 | 0x53e159 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7178f0, 8) |
| call_arg | callee: (ram, 0x713950, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5d5b10, 8) |
| call_arg | callee: (ram, 0x553a10, 8) |
| call_arg | callee: (ram, 0x6fb630, 8) |
| call_arg | callee: (ram, 0x553aa0, 8) |
| call_arg | callee: (ram, 0x59e6a0, 8) |
| call_arg | callee: (ram, 0x553220, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6ef650, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5531e0, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x707f40, 8) |
| call_arg | callee: (ram, 0x708300, 8) |
| call_arg | callee: (ram, 0x70a960, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x59e6a0, 8) |
| call_arg | callee: (ram, 0x5dbae0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053df40["FUN_0053df40"]
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_0053df40
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053df40
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    thunk_FUN_007173a0_callee["thunk_FUN_007173a0"]
    FUN_0053df40 -->|"call"| thunk_FUN_007173a0_callee
    FUN_00713950_callee["FUN_00713950"]
    FUN_0053df40 -->|"call"| FUN_00713950_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    thunk_FUN_005d8870_callee["thunk_FUN_005d8870"]
    FUN_0053df40 -->|"call"| thunk_FUN_005d8870_callee
    FUN_00553a10_callee["FUN_00553a10"]
    FUN_0053df40 -->|"call"| FUN_00553a10_callee
    FUN_006fb630_callee["FUN_006fb630"]
    FUN_0053df40 -->|"call"| FUN_006fb630_callee
    FUN_00553aa0_callee["FUN_00553aa0"]
    FUN_0053df40 -->|"call"| FUN_00553aa0_callee
    FUN_0059e6a0_callee["FUN_0059e6a0"]
    FUN_0053df40 -->|"call"| FUN_0059e6a0_callee
    FUN_00553220_callee["FUN_00553220"]
    FUN_0053df40 -->|"call"| FUN_00553220_callee
    None_callee[""]
    FUN_0053df40 --->|"indirect"| None_callee
    FUN_006ef650_callee["FUN_006ef650"]
    FUN_0053df40 -->|"call"| FUN_006ef650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53df66` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53df73` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53df80` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53df8c` | Yes | No |  |
| `thunk_FUN_007173a0` | `—` | `0x7178f0` | `0x53df9b` | No | Yes | FUN_007173a0 |
| `FUN_00713950` | `—` | `0x713950` | `0x53dfa0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53dfaf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53dfbc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53dfc8` | Yes | No |  |
| `thunk_FUN_005d8870` | `—` | `0x5d5b10` | `0x53dfce` | No | Yes | FUN_005d8870 |
| `FUN_00553a10` | `—` | `0x553a10` | `0x53dfd3` | No | No |  |
| `FUN_006fb630` | `—` | `0x6fb630` | `0x53dfd8` | No | No |  |
| `FUN_00553aa0` | `—` | `0x553aa0` | `0x53dfdd` | No | No |  |
| `FUN_0059e6a0` | `—` | `0x59e6a0` | `0x53dfe9` | No | No |  |
| `FUN_00553220` | `—` | `0x553220` | `0x53dfee` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e001` | Yes | No |  |
| `FUN_006ef650` | `—` | `0x6ef650` | `0x53e004` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e013` | Yes | No |  |
| `FUN_005531e0` | `—` | `0x5531e0` | `0x53e019` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x53e096` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x53e0ad` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x53e0b9` | No | No |  |
| `FUN_00707f40` | `—` | `0x707f40` | `0x53e0be` | No | No |  |
| `FUN_00708300` | `—` | `0x708300` | `0x53e0c3` | No | No |  |
| `FUN_0070a960` | `—` | `0x70a960` | `0x53e0c8` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x53e0d3` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x53e0e4` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x53e0ef` | No | No |  |
| `FUN_0059e6a0` | `—` | `0x59e6a0` | `0x53e0fe` | No | No |  |
| `FUN_005dbae0` | `—` | `0x5dbae0` | `0x53e103` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e112` | Yes | No |  |
| `FUN_007154b0` | `—` | `0x7154b0` | `0x53e121` | No | No |  |
| `FUN_0072af70` | `—` | `0x72af70` | `0x53e126` | No | No |  |
| `FUN_006fbaa0` | `—` | `0x6fbaa0` | `0x53e12b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e13f` | Yes | No |  |
| `FUN_006ef650` | `—` | `0x6ef650` | `0x53e142` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e150` | Yes | No |  |
| `FUN_007113b0` | `—` | `0x7113b0` | `0x53e159` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eabf` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271de` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8132c` | — | FUN_0053df40 | — | READ | Yes | Yes |
