# Function: `FUN_00553910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553910` |
| **Signature** | `undefined FUN_00553910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x553910\n0x55391c"]
    BB1["Block 1\n0x553920\n0x553934"]
    BB2["Block 2\n0x553936\n0x55393f"]
    BB3["Block 3\n0x553941\n0x553955"]
    BB4["Block 4\n0x553957\n0x553960"]
    BB5["Block 5\n0x553962\n0x553976"]
    BB6["Block 6\n0x553978\n0x553981"]
    BB7["Block 7\n0x553983\n0x553997"]
    BB8["Block 8\n0x5539af\n0x5539af"]
    BB9["Block 9\n0x5539b1\n0x5539b4"]
    BB10["Block 10\n0x5539b6\n0x5539bf"]
    BB11["Block 11\n0x5539c2\n0x5539cb"]
    BB12["Block 12\n0x5539cd\n0x5539d9"]
    BB13["Block 13\n0x5539e0\n0x5539e3"]
    BB14["Block 14\n0x5539e5\n0x5539ee"]
    BB15["Block 15\n0x5539f1\n0x5539fa"]
    BB16["Block 16\n0x5539fc\n0x553a04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB8
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553910 | 0x55391c | 0 | 2 |
| 1 | 0x553920 | 0x553934 | 2 | 2 |
| 2 | 0x553936 | 0x55393f | 2 | 2 |
| 3 | 0x553941 | 0x553955 | 2 | 2 |
| 4 | 0x553957 | 0x553960 | 2 | 2 |
| 5 | 0x553962 | 0x553976 | 2 | 2 |
| 6 | 0x553978 | 0x553981 | 2 | 2 |
| 7 | 0x553983 | 0x553997 | 2 | 2 |
| 8 | 0x5539af | 0x5539af | 3 | 2 |
| 9 | 0x5539b1 | 0x5539b4 | 1 | 2 |
| 10 | 0x5539b6 | 0x5539bf | 1 | 1 |
| 11 | 0x5539c2 | 0x5539cb | 2 | 1 |
| 12 | 0x5539cd | 0x5539d9 | 1 | 2 |
| 13 | 0x5539e0 | 0x5539e3 | 2 | 2 |
| 14 | 0x5539e5 | 0x5539ee | 1 | 1 |
| 15 | 0x5539f1 | 0x5539fa | 2 | 2 |
| 16 | 0x5539fc | 0x553a04 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `piVar1` | local | 4 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6c4750, 8) |
| call_arg | callee: (ram, 0x707fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553910["FUN_00553910"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00553910
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553910 --->|"indirect"| None_callee
    FUN_006c4750_callee["FUN_006c4750"]
    FUN_00553910 -->|"call"| FUN_006c4750_callee
    FUN_00707fa0_callee["FUN_00707fa0"]
    FUN_00553910 -->|"call"| FUN_00707fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553929` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55394a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55396b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55398c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5539bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5539ee` | Yes | No |  |
| `FUN_006c4750` | `—` | `0x6c4750` | `0x5539fc` | No | No |  |
| `FUN_00707fa0` | `—` | `0x707fa0` | `0x553a04` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e9fe` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb76840` | — | FUN_00553910 | — | READ | Yes | Yes |
